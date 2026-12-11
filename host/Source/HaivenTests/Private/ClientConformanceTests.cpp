#include "Misc/AutomationTest.h"

#if WITH_DEV_AUTOMATION_TESTS
#include "Dom/JsonObject.h"
#include "Engine/GameInstance.h"
#include "HaivenClient.h"
#include "HaivenErrorConvert.h"
#include "HaivenSessionCore.h"
#include "HaivenSubsystem.h"
#include "Vocabulary/Guidance.h"
#include "Misc/FileHelper.h"
#include "Misc/Paths.h"
#include "Serialization/JsonReader.h"
#include "Serialization/JsonSerializer.h"

#include <optional>
#include <string>
#include <utility>
#include <vector>

/**
 * Drives a `rest` step through UHaivenSubsystem's own REST response handler,
 * CompleteHttpRequest, which is what the HTTP completion of every Request calls.
 * No socket is opened: an authenticated request made with the subsystem's
 * current credential is answered with the scripted status, and with the error
 * envelope `{code, message}` when the step names a code (plus `reason` when it
 * names one). An `unreachable` step completes with status 0 and no response.
 *
 * A `configure` step goes through the subsystem's TryConfigure, and an
 * `expect_guidance` step reads the FHaivenError the plugin handed over: a REST
 * result's Failure, a session error converted with HaivenErrors::FromCpp (the
 * conversion OnRealtimeClosedWithError broadcasts), or TryConfigure's refusal.
 * An `sdk` step reads TryConfigure's refusal or the REST result's Failure.
 */
struct FHaivenClientConformanceRest
{
	/** True when the subsystem has nothing in flight: no HTTP request and no socket. */
	static bool IsIdle(const UHaivenSubsystem& Subsystem)
	{
		return Subsystem.HttpRequests.Num() == 0 && !Subsystem.RealtimeSocket.IsValid() && !Subsystem.ActiveRequest.IsValid();
	}

	/**
	 * Answers one request made with Credential. On success returns empty and sets
	 * bCleared to whether the subsystem cleared the credential; otherwise returns
	 * what went wrong.
	 */
	static FString Answer(
		UHaivenSubsystem& Subsystem,
		const FString& Credential,
		int32 Status,
		const FString& Code,
		const FString& Reason,
		bool& bCleared,
		FHaivenHttpResult& OutDelivered)
	{
		FString Current;
		if (!Subsystem.GetAccessToken(Current) || Current != Credential)
		{
			Subsystem.SetAccessToken(Credential, FDateTime::UtcNow() + FTimespan::FromHours(1));
		}
		bool bDelivered = false;
		const FGuid Handle = FGuid::NewGuid();
		UHaivenSubsystem::FPendingHttp Pending;
		Pending.bAuthenticated = true;
		Pending.CredentialGeneration = Subsystem.CredentialGeneration;
		Pending.Completion = FHaivenHttpComplete::CreateLambda(
			[&bDelivered, &OutDelivered](const FHaivenHttpResult& Delivered)
			{
				bDelivered = true;
				OutDelivered = Delivered;
			});
		Subsystem.HttpRequests.Add(Handle, MoveTemp(Pending));
		FHaivenHttpResult Result;
		Result.StatusCode = Status;
		Result.bSucceeded = Status >= 200 && Status < 300;
		if (Status == 0)
		{
			// Unreachable: the transport failed before any response, as the
			// subsystem's HTTP completion reports it.
			Result.Error = TEXT("Haiven HTTP request completed without a response.");
		}
		else if (!Result.bSucceeded)
		{
			Result.Error = FString::Printf(TEXT("Haiven HTTP request failed with status %d."), Status);
		}
		if (Status != 0 && !Code.IsEmpty())
		{
			Result.Body = Reason.IsEmpty()
				? FString::Printf(TEXT("{\"code\":\"%s\",\"message\":\"scripted\"}"), *Code)
				: FString::Printf(TEXT("{\"code\":\"%s\",\"message\":\"scripted\",\"reason\":\"%s\"}"), *Code, *Reason);
		}
		Subsystem.CompleteHttpRequest(Handle, Subsystem.CredentialGeneration, Result);
		if (!bDelivered) return TEXT("the response never reached the caller");
		FString After;
		bCleared = !Subsystem.GetAccessToken(After);
		if (!bCleared && After != Credential) return TEXT("the credential changed to ") + After;
		return FString();
	}
};

namespace
{
	std::string ToUtf8(const FString& Value)
	{
		const FTCHARToUTF8 Converted(*Value);
		return std::string(Converted.Get(), Converted.Length());
	}

	FString FromUtf8(const std::string& Value)
	{
		return FString(UTF8_TO_TCHAR(Value.c_str()));
	}

	FString StateName(Haiven::ESessionState State)
	{
		switch (State)
		{
		case Haiven::ESessionState::Pending:
		case Haiven::ESessionState::Authenticating:
			return TEXT("pending");
		case Haiven::ESessionState::Ready:
			return TEXT("authenticated");
		case Haiven::ESessionState::Expired:
			return TEXT("expired");
		case Haiven::ESessionState::Closed:
			return TEXT("closed");
		}
		return TEXT("unknown");
	}

	/** The corpus name of a credential action. */
	FString ActionName(Haiven::ECredentialAction Action)
	{
		switch (Action)
		{
		case Haiven::ECredentialAction::Clear:
			return TEXT("clear");
		case Haiven::ECredentialAction::RetryFreshSocket:
			return TEXT("retryFreshSocket");
		case Haiven::ECredentialAction::Retain:
			return TEXT("retain");
		}
		return TEXT("unknown");
	}

	FString SerializeObject(const TSharedPtr<FJsonObject>& Object)
	{
		FString Text;
		const TSharedRef<TJsonWriter<>> Writer = TJsonWriterFactory<>::Create(&Text);
		FJsonSerializer::Serialize(Object.ToSharedRef(), Writer);
		return Text;
	}

	TSharedPtr<FJsonValue> Resolve(
		const TSharedPtr<FJsonValue>& Value,
		const TMap<FString, FString>& Bound,
		FString& Error)
	{
		if (!Value.IsValid())
		{
			Error = TEXT("encountered an invalid JSON value");
			return nullptr;
		}
		if (Value->Type == EJson::Object)
		{
			const TSharedPtr<FJsonObject> Object = Value->AsObject();
			if (Object->Values.Num() == 1 && Object->HasField(TEXT("ref")))
			{
				FString Alias;
				if (!Object->TryGetStringField(TEXT("ref"), Alias))
				{
					Error = TEXT("a ref is not a string");
					return nullptr;
				}
				const FString* RequestId = Bound.Find(Alias);
				if (RequestId == nullptr)
				{
					Error = FString::Printf(TEXT("a ref names nothing bound: %s"), *Alias);
					return nullptr;
				}
				return MakeShared<FJsonValueString>(*RequestId);
			}

			const TSharedPtr<FJsonObject> Copy = MakeShared<FJsonObject>();
			for (const auto& Member : Object->Values)
			{
				TSharedPtr<FJsonValue> Resolved = Resolve(Member.Value, Bound, Error);
				if (!Resolved.IsValid()) return nullptr;
				Copy->SetField(Member.Key, MoveTemp(Resolved));
			}
			return MakeShared<FJsonValueObject>(Copy);
		}
		if (Value->Type == EJson::Array)
		{
			TArray<TSharedPtr<FJsonValue>> Items;
			for (const TSharedPtr<FJsonValue>& Item : Value->AsArray())
			{
				TSharedPtr<FJsonValue> Resolved = Resolve(Item, Bound, Error);
				if (!Resolved.IsValid()) return nullptr;
				Items.Add(MoveTemp(Resolved));
			}
			return MakeShared<FJsonValueArray>(MoveTemp(Items));
		}
		return Value;
	}

	/**
	 * The token the runner gives the session for a credential a scenario names:
	 * `original`, the one its first socket starts with, or `handedOff`, the one a
	 * new handoff returns. Null for any other name.
	 */
	const char* CredentialToken(const FString& Name)
	{
		if (Name == TEXT("original")) return "scripted-token";
		if (Name == TEXT("handedOff")) return "handed-off-token";
		return nullptr;
	}

	class FScriptedSocket final : public Haiven::IWebSocketTransport
	{
	public:
		void Connect(const std::string&, Haiven::FWebSocketEvents InEvents) override
		{
			Events = std::move(InEvents);
		}

		void Send(const std::string& Text) override
		{
			Sent.push_back(Text);
		}

		void Close(int, const std::string&) override
		{
		}

		Haiven::FWebSocketEvents Events;
		std::vector<std::string> Sent;
	};

	/** What an `expect_guidance` step asserts of the error it found, never its wording. */
	FString CheckGuidance(const FHaivenError& Error, const TSharedPtr<FJsonObject>& Step)
	{
		FString Code;
		FString Id;
		Step->TryGetStringField(TEXT("code"), Code);
		Step->TryGetStringField(TEXT("id"), Id);
		if (Error.Code != Code) return TEXT("the error's code changed to ") + Error.Code;
		const FHaivenGuidance& Guidance = Error.Guidance;
		if (Guidance.Id != Id) return TEXT("guidance ") + Guidance.Id;
		FString Action;
		if (Step->TryGetStringField(TEXT("action"), Action))
		{
			const UEnum* Actions = StaticEnum<EHaivenGuidanceAction>();
			const FString Expected = Action.Replace(TEXT("-"), TEXT(""));
			const FString Actual = Actions->GetNameStringByValue(static_cast<int64>(Guidance.Action));
			if (!Actual.Equals(Expected, ESearchCase::IgnoreCase)) return TEXT("guidance action ") + Actual;
		}
		bool bRecognised = false;
		if (Step->TryGetBoolField(TEXT("recognised"), bRecognised) && Error.bRecognised != bRecognised)
			return Error.bRecognised ? TEXT("the code reports itself recognised") : TEXT("the code reports itself unrecognised");
		if (Guidance.NextStep.TrimStartAndEnd().IsEmpty()) return TEXT("an empty next step");
		if (!Guidance.DocsUrl.StartsWith(TEXT("https://"))) return TEXT("docs URL ") + Guidance.DocsUrl + TEXT(" is not absolute https");
		const haiven::wire::guidance_data::Record* Record = haiven::wire::guidance_data::FindRecord(ToUtf8(Guidance.Id));
		if (Record == nullptr) return TEXT("guidance ") + Guidance.Id + TEXT(" is not in the registry");
		const FString Path = FromUtf8(std::string(Record->docs));
		if (!Guidance.DocsUrl.EndsWith(Path, ESearchCase::CaseSensitive))
			return TEXT("docs URL ") + Guidance.DocsUrl + TEXT(" does not end in ") + Path;
		for (const TCHAR* Name : {TEXT("original"), TEXT("handedOff")})
		{
			const FString Token = FromUtf8(CredentialToken(Name));
			if (Guidance.NextStep.Contains(Token)) return TEXT("the next step carries a credential");
			if (Guidance.DocsUrl.Contains(Token)) return TEXT("the docs URL carries a credential");
		}
		return FString();
	}

	FString RunScenario(const TSharedPtr<FJsonObject>& Scenario)
	{
		FScriptedSocket Socket;
		int Counter = 0;
		std::string Token = CredentialToken(TEXT("original"));
		Haiven::FClientOptions Options;
		Options.RealtimeUrl = "wss://scripted.invalid/v0";
		Haiven::FRealtimeClient Client(
			Socket,
			Options,
			[&Token] { return Token; },
			[&Counter] { return "rq-" + std::to_string(++Counter); });
		std::string Unparsed;
		Client.OnMalformedFrame = [&Unparsed](const std::string& Text) { Unparsed = Text; };
		std::vector<Haiven::FServerFrame> Delivered;
		// What the sessions asked of the credential owner, in order.
		std::vector<Haiven::ECredentialAction> Asked;
		std::size_t Answered = 0;
		// The subsystem whose REST response handler a `rest` step drives, made at
		// the first one.
		UHaivenSubsystem* Rest = nullptr;
		// Every error the sessions handed over, as the plugin converts it, and the
		// latest REST failure and configuration refusal, for `expect_guidance`.
		TArray<TPair<haiven::wire::Surface, FHaivenError>> Errors;
		TOptional<FHaivenError> RestFailure;
		TOptional<FHaivenError> Refused;
		// Each connection is a new session over the same scripted socket, which
		// keeps one record of everything written.
		const auto Connect = [&Client, &Delivered, &Asked, &Errors](std::string& OutError)
		{
			if (!Client.Connect(OutError)) return false;
			Haiven::FSessionCore& Session = Client.Session();
			Session.OnFrame = [&Delivered](const Haiven::FServerFrame& Frame, const std::string&)
			{
				Delivered.push_back(Frame);
			};
			Session.OnCredentialActionRequired = [&Asked](Haiven::ECredentialAction Action) { Asked.push_back(Action); };
			Session.OnError = [&Errors](const Haiven::FError& Error)
			{
				Errors.Emplace(Error.Surface, HaivenErrors::FromCpp(Error, FString()));
			};
			return true;
		};
		std::string ConnectError;
		if (!Connect(ConnectError)) return TEXT("connect: ") + FromUtf8(ConnectError);
		const std::vector<std::string>& Written = Socket.Sent;

		TMap<FString, FString> Bound;
		std::size_t Read = 0;
		std::size_t Seen = 0;
		const TArray<TSharedPtr<FJsonValue>>* Steps = nullptr;
		if (!Scenario->TryGetArrayField(TEXT("steps"), Steps) || Steps == nullptr)
			return TEXT("no steps");

		for (int32 Index = 0; Index < Steps->Num(); ++Index)
		{
			const TSharedPtr<FJsonObject> Step = (*Steps)[Index]->AsObject();
			if (!Step.IsValid()) return FString::Printf(TEXT("step %d is not an object"), Index + 1);
			FString Verb;
			Step->TryGetStringField(TEXT("do"), Verb);
			const FString At = FString::Printf(TEXT("step %d (%s)"), Index + 1, *Verb);

			if (Verb == TEXT("open"))
			{
				if (!Socket.Events.OnOpen) return At + TEXT(": socket has no open callback");
				Socket.Events.OnOpen();
			}
			else if (Verb == TEXT("call"))
			{
				FString Type;
				Step->TryGetStringField(TEXT("type"), Type);
				std::optional<std::string> Payload;
				if (Step->HasField(TEXT("payload")))
				{
					const TSharedPtr<FJsonObject> Body = Step->GetObjectField(TEXT("payload"));
					Payload = ToUtf8(SerializeObject(Body));
				}
				Client.Session().Send(ToUtf8(Type), Payload);
			}
			else if (Verb == TEXT("serve"))
			{
				const TSharedPtr<FJsonValue>* Frame = Step->Values.Find(TEXT("frame"));
				if (Frame == nullptr) return At + TEXT(": no frame");
				FString ResolveError;
				const TSharedPtr<FJsonValue> Resolved = Resolve(*Frame, Bound, ResolveError);
				if (!Resolved.IsValid()) return At + TEXT(": ") + ResolveError;
				if (Resolved->Type != EJson::Object) return At + TEXT(": frame is not an object");
				Unparsed.clear();
				Socket.Events.OnText(ToUtf8(SerializeObject(Resolved->AsObject())));
				if (!Unparsed.empty()) return At + TEXT(": the frame does not parse");
			}
			else if (Verb == TEXT("expectSent"))
			{
				FString ExpectedType;
				Step->TryGetStringField(TEXT("type"), ExpectedType);
				if (Read >= Written.size()) return At + TEXT(": expected a ") + ExpectedType + TEXT(" and nothing was written");
				TSharedPtr<FJsonObject> Frame;
				const FString WrittenText = FromUtf8(Written[Read++]);
				const TSharedRef<TJsonReader<>> Reader = TJsonReaderFactory<>::Create(WrittenText);
				if (!FJsonSerializer::Deserialize(Reader, Frame) || !Frame.IsValid())
					return At + TEXT(": wrote text that is not a JSON object");
				FString Type;
				FString RequestId;
				Frame->TryGetStringField(TEXT("type"), Type);
				Frame->TryGetStringField(TEXT("requestId"), RequestId);
				if (Type != ExpectedType) return At + TEXT(": wrote ") + Type;
				FString Alias;
				if (Step->TryGetStringField(TEXT("bind"), Alias)) Bound.Add(Alias, RequestId);
				if (Step->TryGetStringField(TEXT("same"), Alias))
				{
					const FString* ExpectedRequestId = Bound.Find(Alias);
					if (ExpectedRequestId == nullptr || *ExpectedRequestId != RequestId)
						return At + TEXT(": wrote ") + RequestId + TEXT(", not ") + Alias;
				}
				FString CredentialName;
				if (Step->TryGetStringField(TEXT("credential"), CredentialName))
				{
					const char* ExpectedToken = CredentialToken(CredentialName);
					if (ExpectedToken == nullptr) return At + TEXT(": unknown credential ") + CredentialName;
					FString Offered = TEXT("(none)");
					if (!Frame->TryGetStringField(TEXT("payload"), Offered) && Frame->HasField(TEXT("payload")))
						Offered = TEXT("(not a string)");
					if (Offered != FromUtf8(ExpectedToken))
						return At + TEXT(": offered ") + Offered + TEXT(", not the ") + CredentialName + TEXT(" credential");
				}
			}
			else if (Verb == TEXT("expectQuiet"))
			{
				if (Read < Written.size()) return At + TEXT(": also wrote ") + FromUtf8(Written[Read]);
			}
			else if (Verb == TEXT("expectState"))
			{
				FString ExpectedState;
				Step->TryGetStringField(TEXT("state"), ExpectedState);
				const FString State = StateName(Client.Session().GetState());
				if (State != ExpectedState) return At + TEXT(": is ") + State;
			}
			else if (Verb == TEXT("expectDelivered"))
			{
				FString ExpectedType;
				Step->TryGetStringField(TEXT("type"), ExpectedType);
				std::size_t Found = Seen;
				while (Found < Delivered.size() && FromUtf8(Delivered[Found].Type) != ExpectedType) ++Found;
				if (Found == Delivered.size()) return At + TEXT(": no ") + ExpectedType + TEXT(" was handed to the caller");
				const Haiven::FServerFrame& Frame = Delivered[Found];
				Seen = Found + 1;
				FString ExpectedError;
				if (Step->TryGetStringField(TEXT("error"), ExpectedError)
					&& FromUtf8(Frame.Error.value_or("(none)")) != ExpectedError)
				{
					return At + TEXT(": error ") + FromUtf8(Frame.Error.value_or("(none)"));
				}
			}
			else if (Verb == TEXT("close"))
			{
				int32 Code = 0;
				if (!Step->TryGetNumberField(TEXT("code"), Code)) return At + TEXT(": no code");
				FString Reason;
				Step->TryGetStringField(TEXT("reason"), Reason);
				if (!Socket.Events.OnClosed) return At + TEXT(": socket has no close callback");
				Socket.Events.OnClosed(Code, ToUtf8(Reason));
			}
			else if (Verb == TEXT("reconnect"))
			{
				FString Credential;
				Step->TryGetStringField(TEXT("credential"), Credential);
				if (Credential == TEXT("handedOff")) Token = CredentialToken(TEXT("handedOff"));
				else if (Credential != TEXT("kept")) return At + TEXT(": unknown credential ") + Credential;
				Client.Close();
				std::string Error;
				if (!Connect(Error)) return At + TEXT(": ") + FromUtf8(Error);
			}
			else if (Verb == TEXT("rest"))
			{
				// `unreachable: true` stands in for a status: no response arrives.
				bool bUnreachable = false;
				Step->TryGetBoolField(TEXT("unreachable"), bUnreachable);
				int32 Status = 0;
				if (!bUnreachable && !Step->TryGetNumberField(TEXT("status"), Status)) return At + TEXT(": no status");
				FString Code;
				Step->TryGetStringField(TEXT("code"), Code);
				FString Reason;
				Step->TryGetStringField(TEXT("reason"), Reason);
				if (Rest == nullptr) Rest = NewObject<UHaivenSubsystem>(NewObject<UGameInstance>());
				bool bCleared = false;
				FHaivenHttpResult RestResult;
				const FString Failure = FHaivenClientConformanceRest::Answer(*Rest, FromUtf8(Token), Status, Code, Reason, bCleared, RestResult);
				if (!Failure.IsEmpty()) return At + TEXT(": ") + Failure;
				if (bCleared) Asked.push_back(Haiven::ECredentialAction::Clear);
				if (!RestResult.bSucceeded)
				{
					if (RestResult.StatusCode != Status) return At + TEXT(": failed with another status");
					RestFailure = RestResult.Failure;
				}
			}
			else if (Verb == TEXT("configure"))
			{
				const TSharedPtr<FJsonObject>* Values = nullptr;
				if (!Step->TryGetObjectField(TEXT("config"), Values) || Values == nullptr) return At + TEXT(": no config");
				FHaivenClientOptions Configuration;
				(*Values)->TryGetStringField(TEXT("environment"), Configuration.Environment);
				(*Values)->TryGetStringField(TEXT("integration_id"), Configuration.IntegrationId);
				(*Values)->TryGetStringField(TEXT("redirect_uri"), Configuration.RedirectUrl);
				(*Values)->TryGetStringField(TEXT("api_base_url"), Configuration.BaseUrl);
				// A fresh subsystem, so nothing configured earlier can satisfy the step.
				UHaivenSubsystem* Configured = NewObject<UHaivenSubsystem>(NewObject<UGameInstance>());
				FHaivenError Error;
				const bool bConfigured = Configured->TryConfigure(Configuration, Error);
				if (!FHaivenClientConformanceRest::IsIdle(*Configured))
					return At + TEXT(": configuring made a network request");
				FString ExpectedError;
				if (Step->TryGetStringField(TEXT("error"), ExpectedError))
				{
					if (bConfigured) return At + TEXT(": configuration was not refused");
					if (Error.Code != ExpectedError) return At + TEXT(": refused with ") + Error.Code;
					Refused = Error;
				}
				else
				{
					if (!bConfigured) return At + TEXT(": refused with ") + Error.Code;
					FHaivenResolvedConfig Resolved;
					if (!Configured->GetResolvedConfig(Resolved)) return At + TEXT(": no resolved configuration");
					const TSharedPtr<FJsonObject>* Urls = nullptr;
					if (Step->TryGetObjectField(TEXT("urls"), Urls) && Urls != nullptr)
					{
						const auto Matches = [&Urls](const TCHAR* Name, const FString& Derived)
						{
							FString Expected;
							(*Urls)->TryGetStringField(Name, Expected);
							return Derived == Expected;
						};
						if (!Matches(TEXT("rest"), Resolved.RestUrl)) return At + TEXT(": derived rest ") + Resolved.RestUrl;
						if (!Matches(TEXT("realtime"), Resolved.RealtimeUrl)) return At + TEXT(": derived realtime ") + Resolved.RealtimeUrl;
						if (!Matches(TEXT("sign_in"), Resolved.SignInUrl)) return At + TEXT(": derived sign_in ") + Resolved.SignInUrl;
						if (!Matches(TEXT("exchange"), Resolved.ExchangeUrl)) return At + TEXT(": derived exchange ") + Resolved.ExchangeUrl;
					}
				}
			}
			else if (Verb == TEXT("expect_guidance"))
			{
				FString Surface;
				FString Code;
				Step->TryGetStringField(TEXT("surface"), Surface);
				Step->TryGetStringField(TEXT("code"), Code);
				const FHaivenError* Found = nullptr;
				if (Surface == TEXT("rest") || Surface == TEXT("http-status"))
				{
					if (RestFailure.IsSet() && RestFailure->Code == Code) Found = &RestFailure.GetValue();
					if (Found != nullptr && Surface == TEXT("http-status") && FString::FromInt(Found->Status) != Code)
						return At + TEXT(": the REST failure is not keyed by its status");
				}
				else if (Surface == TEXT("sdk"))
				{
					// A construction refusal, or a REST request that failed on the SDK's
					// side, such as transport_unreachable.
					if (Refused.IsSet() && Refused->Code == Code) Found = &Refused.GetValue();
					else if (RestFailure.IsSet() && RestFailure->Code == Code) Found = &RestFailure.GetValue();
				}
				else
				{
					const haiven::wire::Surface Wanted =
						Surface == TEXT("ws") ? haiven::wire::Surface::Ws : haiven::wire::Surface::WsClose;
					if (Surface != TEXT("ws") && Surface != TEXT("ws-close")) return At + TEXT(": unknown surface ") + Surface;
					for (int32 Latest = Errors.Num() - 1; Latest >= 0 && Found == nullptr; --Latest)
					{
						if (Errors[Latest].Key == Wanted && Errors[Latest].Value.Code == Code) Found = &Errors[Latest].Value;
					}
				}
				if (Found == nullptr) return At + TEXT(": no ") + Surface + TEXT(" error ") + Code + TEXT(" was handed to the caller");
				const FString Failure = CheckGuidance(*Found, Step);
				if (!Failure.IsEmpty()) return At + TEXT(": ") + Failure;
			}
			else if (Verb == TEXT("expectCredential"))
			{
				FString Expected;
				Step->TryGetStringField(TEXT("action"), Expected);
				if (Expected == TEXT("retain"))
				{
					if (Answered < Asked.size()) return At + TEXT(": asked to ") + ActionName(Asked[Answered]);
				}
				else
				{
					if (Answered >= Asked.size()) return At + TEXT(": asked nothing");
					const FString Action = ActionName(Asked[Answered++]);
					if (Action != Expected) return At + TEXT(": asked to ") + Action;
				}
			}
			else
			{
				return At + TEXT(": unknown step");
			}
		}
		return FString();
	}
}

IMPLEMENT_SIMPLE_AUTOMATION_TEST(
	FHaivenClientConformance,
	"Haiven.Conformance.Client",
	EAutomationTestFlags::EditorContext | EAutomationTestFlags::EngineFilter)

bool FHaivenClientConformance::RunTest(const FString& Parameters)
{
	bool bPassed = true;
	const FString SuitePath = FPaths::Combine(
		FPaths::ProjectContentDir(), TEXT("HaivenTestFixtures"), TEXT("gaming-client-v0.json"));
	FString SuiteText;
	if (!FFileHelper::LoadFileToString(SuiteText, *SuitePath))
	{
		AddError(TEXT("Could not load the staged gaming-client/v0 suite: ") + SuitePath);
		return false;
	}

	TSharedPtr<FJsonObject> Suite;
	const TSharedRef<TJsonReader<>> Reader = TJsonReaderFactory<>::Create(SuiteText);
	if (!FJsonSerializer::Deserialize(Reader, Suite) || !Suite.IsValid())
	{
		AddError(TEXT("The staged gaming-client/v0 suite is not a JSON object."));
		return false;
	}

	FString Lifecycle;
	Suite->TryGetStringField(TEXT("lifecycle"), Lifecycle);
	const TSet<FString> Claimed = {
		TEXT("unreal-automation"),
		TEXT("gaming/unreal"),
		Lifecycle,
	};
	const TArray<TSharedPtr<FJsonValue>>* Scenarios = nullptr;
	if (!Suite->TryGetArrayField(TEXT("scenarios"), Scenarios) || Scenarios == nullptr)
	{
		AddError(TEXT("The staged gaming-client/v0 suite has no scenarios."));
		return false;
	}

	int32 Ran = 0;
	for (const TSharedPtr<FJsonValue>& ScenarioValue : *Scenarios)
	{
		const TSharedPtr<FJsonObject> Scenario = ScenarioValue->AsObject();
		if (!Scenario.IsValid())
		{
			AddError(TEXT("A gaming-client/v0 scenario is not an object."));
			bPassed = false;
			continue;
		}
		FString Id;
		Scenario->TryGetStringField(TEXT("id"), Id);
		bool bWaived = false;
		if (Scenario->HasTypedField<EJson::Object>(TEXT("waivers")))
		{
			const TSharedPtr<FJsonObject> Waivers = Scenario->GetObjectField(TEXT("waivers"));
			for (const FString& Claim : Claimed)
			{
				if (!Waivers->HasField(Claim)) continue;
				FString Reason;
				if (!Waivers->TryGetStringField(Claim, Reason))
				{
					AddError(FString::Printf(TEXT("%s: waiver %s is not a string"), *Id, *Claim));
					bPassed = false;
					bWaived = true;
					break;
				}
				AddInfo(FString::Printf(TEXT("waived %s: %s"), *Id, *Reason));
				bWaived = true;
			}
		}
		if (bWaived) continue;

		++Ran;
		const FString Failure = RunScenario(Scenario);
		if (!Failure.IsEmpty())
		{
			AddError(Id + TEXT(": ") + Failure);
			bPassed = false;
		}
	}

	if (Ran == 0)
	{
		AddError(TEXT("The gaming-client/v0 suite has no scenario this runner can run."));
		return false;
	}
	AddInfo(FString::Printf(TEXT("Ran %d gaming-client/v0 scenarios inside Unreal Automation."), Ran));
	return bPassed;
}
#endif

#include "Misc/AutomationTest.h"

#if WITH_DEV_AUTOMATION_TESTS
#include "Engine/GameInstance.h"
#include "ErrorRaisedTestSink.h"
#include "Framework/Docking/TabManager.h"
#include "HaivenFrames.h"
#include "HaivenHealth.h"
#include "HaivenSubsystem.h"
#include "Misc/OutputDeviceRedirector.h"
#include "Modules/ModuleManager.h"

#include <string>
#include <vector>

namespace
{
	class FHaivenLogCapture final : public FOutputDevice
	{
	public:
		virtual void Serialize(const TCHAR* Message, ELogVerbosity::Type, const FName& Category) override
		{
			if (Category == FName(TEXT("LogHaiven"))) Messages.Emplace(Message);
		}

		bool Contains(const FString& Text) const
		{
			return Messages.ContainsByPredicate(
				[&Text](const FString& Message) { return Message.Contains(Text); });
		}

	private:
		TArray<FString> Messages;
	};
}

// The subsystem's diagnostics: the Get Health snapshot a game's
// status UI polls, the failures it records with their area, and the LogHaiven
// warnings those failures emit. The URL-redaction check opens a socket only
// long enough to capture the lifecycle log, then disconnects without a payload.
IMPLEMENT_SIMPLE_AUTOMATION_TEST(
	FHaivenDiagnosticsHealth,
	"Haiven.Diagnostics.Health",
	EAutomationTestFlags::EditorContext | EAutomationTestFlags::EngineFilter)

bool FHaivenDiagnosticsHealth::RunTest(const FString& Parameters)
{
	UFunction* GetHealth = UHaivenSubsystem::StaticClass()->FindFunctionByName(TEXT("GetHealth"));
	if (!TestNotNull(TEXT("Get Health is reflected"), GetHealth)) return false;
	TestTrue(TEXT("Get Health is a pure Blueprint node"), GetHealth->HasAnyFunctionFlags(FUNC_BlueprintPure));

	UHaivenSubsystem* Subsystem = NewObject<UHaivenSubsystem>(NewObject<UGameInstance>());

	FHaivenHealth Health = Subsystem->GetHealth();
	TestEqual(TEXT("starts disconnected"), Health.RealtimeState, EHaivenRealtimeState::Disconnected);
	TestFalse(TEXT("starts without a token"), Health.bHasAccessToken);
	TestFalse(TEXT("starts without a token expiry"), Health.bHasAccessTokenExpiry);
	TestFalse(TEXT("starts without a login"), Health.bLoginInProgress);
	TestEqual(TEXT("starts without an error"), Health.LastErrorArea, EHaivenHealthArea::None);
	TestFalse(TEXT("starts without a close"), Health.bHasLastClose);
	TestEqual(TEXT("starts with no ready sessions"), Health.RealtimeReadyCount, 0);

	FHaivenGameLoginOptions ConflictingIds;
	ConflictingIds.EntryUrl = TEXT("https://haiven.gg/connect/game");
	ConflictingIds.ExchangeUrl = TEXT("https://haiven.gg/v0/auth/handoff/exchange");
	ConflictingIds.RedirectUrl = TEXT("mygame://callback");
	ConflictingIds.IntegrationId = TEXT("legacy-id");
	ConflictingIds.EnvironmentId = TEXT("other-id");
	AddExpectedMessage(TEXT("config_missing_integration_id"), ELogVerbosity::Warning, EAutomationExpectedMessageFlags::Contains, 1);
	FString AuthorizationUrl, LoginError;
	TestFalse(TEXT("conflicting handoff ids refuse login"), Subsystem->BeginGameLogin(ConflictingIds, AuthorizationUrl, LoginError));
	Health = Subsystem->GetHealth();
	TestEqual(TEXT("conflicting ids record a login failure"), Health.LastErrorArea, EHaivenHealthArea::Login);
	TestTrue(TEXT("the login error identifies the mismatch"), Health.LastError.Contains(TEXT("must match")));

	const FDateTime ExpiredAt = FDateTime::UtcNow() - FTimespan::FromMinutes(1);
	Subsystem->SetAccessToken(TEXT("expired"), ExpiredAt);
	TestFalse(TEXT("an expired token is not reported as available"), Subsystem->GetHealth().bHasAccessToken);
	Health = Subsystem->GetHealth();
	TestTrue(TEXT("an expired credential still reports its expiry"), Health.bHasAccessTokenExpiry);
	TestEqual(TEXT("the expired credential expiry is exact"), Health.AccessTokenExpiresAtUtc, ExpiredAt);
	const FDateTime LiveUntil = FDateTime::UtcNow() + FTimespan::FromHours(1);
	Subsystem->SetAccessToken(TEXT("live"), LiveUntil);
	Health = Subsystem->GetHealth();
	TestTrue(TEXT("an unexpired token is reported as available"), Health.bHasAccessToken);
	TestEqual(TEXT("the live credential expiry is exact"), Health.AccessTokenExpiresAtUtc, LiveUntil);

	for (int32 Index = 0; Index < 34; ++Index)
	{
		FString Type = TEXT("ping");
		if (Index == 0) Type = TEXT("auth");
		else if (Index == 1) Type = TEXT("pong");
		else if (Index == 2) Type = TEXT("auth.success");
		else if (Index == 33) Type = TEXT("chat.message");
		Subsystem->RecordRealtimeFrame(
			Index % 2 == 0 ? EHaivenRealtimeFrameDirection::Sent : EHaivenRealtimeFrameDirection::Received,
			Type);
	}
	Health = Subsystem->GetHealth();
	TestEqual(TEXT("recent frame metadata is bounded"), Health.RecentRealtimeFrames.Num(), 32);
	TestEqual(TEXT("the oldest retained frame type"), Health.RecentRealtimeFrames[0].Type, FString(TEXT("auth.success")));
	TestEqual(TEXT("a known frame type is retained"), Health.RecentRealtimeFrames.Last().Type, FString(TEXT("chat.message")));
	TestEqual(
		TEXT("frame direction is retained"),
		Health.RecentRealtimeFrames.Last().Direction,
		EHaivenRealtimeFrameDirection::Received);
	TestTrue(TEXT("frame metadata is timestamped"), Health.RecentRealtimeFrames.Last().SeenAtUtc > FDateTime());

	const FString SensitiveType = TEXT("Bearer diagnostic-secret private chat text");
	Subsystem->RecordRealtimeFrame(EHaivenRealtimeFrameDirection::Received, SensitiveType);
	Health = Subsystem->GetHealth();
	TestEqual(TEXT("a sensitive unknown type becomes an opaque marker"), Health.RecentRealtimeFrames.Last().Type, FString(TEXT("<unrecognized>")));
	TestFalse(TEXT("a sensitive unknown type is not retained"), Health.RecentRealtimeFrames.Last().Type.Contains(TEXT("diagnostic-secret")));

	FString OversizedType = FString::ChrN(64 * 1024, TCHAR('x'));
	OversizedType += SensitiveType;
	Subsystem->RecordRealtimeFrame(EHaivenRealtimeFrameDirection::Sent, OversizedType);
	Health = Subsystem->GetHealth();
	TestEqual(TEXT("an oversized unknown type becomes an opaque marker"), Health.RecentRealtimeFrames.Last().Type, FString(TEXT("<unrecognized>")));
	TestEqual(TEXT("adversarial types preserve the entry bound"), Health.RecentRealtimeFrames.Num(), 32);
	TestFalse(TEXT("an oversized sensitive type is not retained"), Health.RecentRealtimeFrames.Last().Type.Contains(TEXT("diagnostic-secret")));

	FHaivenClientOptions Options;
	Options.RealtimeUrl = TEXT("ws://example.com/ws");
	Subsystem->Configure(Options);
	AddExpectedMessage(TEXT("secure realtime URL"), ELogVerbosity::Warning, EAutomationExpectedMessageFlags::Contains, 1);
	bool bConnected = true;
	Subsystem->ConnectRealtime(FHaivenConnectComplete::CreateLambda(
		[&bConnected](bool bSucceeded, const FString&) { bConnected = bSucceeded; }));
	TestFalse(TEXT("an insecure realtime URL is refused"), bConnected);
	Health = Subsystem->GetHealth();
	TestEqual(TEXT("the refusal is a realtime failure"), Health.LastErrorArea, EHaivenHealthArea::Realtime);
	TestTrue(TEXT("the refusal says why"), Health.LastError.Contains(TEXT("secure realtime URL")));
	TestTrue(TEXT("the refusal is timestamped"), Health.LastErrorAtUtc > FDateTime());
	TestEqual(TEXT("still disconnected"), Health.RealtimeState, EHaivenRealtimeState::Disconnected);
	TestEqual(TEXT("a refused connect is not a drop"), Health.RealtimeDropCount, 0);

	const FString UrlSecret = TEXT("diagnostic-secret");
	Options.RealtimeUrl = TEXT("wss://gateway.example/ws?api_key=") + UrlSecret;
	Subsystem->Configure(Options);
	FHaivenLogCapture LogCapture;
	GLog->AddOutputDevice(&LogCapture);
	Subsystem->ConnectRealtime();
	GLog->RemoveOutputDevice(&LogCapture);
	Subsystem->DisconnectRealtime();
	TestFalse(TEXT("realtime lifecycle logs omit URL credentials"), LogCapture.Contains(UrlSecret));

	AddExpectedMessage(TEXT("absolute base URL"), ELogVerbosity::Warning, EAutomationExpectedMessageFlags::Contains, 1);
	FHaivenHttpResult HttpResult;
	Subsystem->Request(TEXT("GET"), TEXT("/v1/me"), FString(), FHaivenHttpComplete::CreateLambda(
		[&HttpResult](const FHaivenHttpResult& Result) { HttpResult = Result; }));
	TestFalse(TEXT("a request without a base URL fails"), HttpResult.bSucceeded);
	Health = Subsystem->GetHealth();
	TestEqual(TEXT("the latest failure is HTTP"), Health.LastErrorArea, EHaivenHealthArea::Http);
	TestEqual(TEXT("no request is left pending"), Health.PendingHttpRequests, 0);
	TestFalse(TEXT("the snapshot never carries the token"), Health.LastError.Contains(TEXT("live")));

	AddExpectedMessage(TEXT("not connected"), ELogVerbosity::Warning, EAutomationExpectedMessageFlags::Contains, 1);
	UHaivenSubsystem* DisconnectedSubsystem = NewObject<UHaivenSubsystem>(NewObject<UGameInstance>());
	FHaivenRealtimeReply DisconnectedReply;
	DisconnectedSubsystem->SendRealtimeRequest(TEXT("presence.set"), TEXT("{}"), FHaivenRealtimeComplete::CreateLambda(
		[&DisconnectedReply](const FHaivenRealtimeReply& Result) { DisconnectedReply = Result; }));
	TestFalse(TEXT("a disconnected realtime send fails"), DisconnectedReply.bSucceeded);
	const FHaivenHealth DisconnectedHealth = DisconnectedSubsystem->GetHealth();
	TestEqual(TEXT("a disconnected send records a realtime failure"), DisconnectedHealth.LastErrorArea, EHaivenHealthArea::Realtime);
	TestEqual(TEXT("the disconnected send is explained"), DisconnectedHealth.LastError, DisconnectedReply.Error);
	TestTrue(TEXT("the disconnected send is timestamped"), DisconnectedHealth.LastErrorAtUtc > FDateTime());

	const FString ReplyError = TEXT("gateway refused the realtime request");
	AddExpectedMessage(ReplyError, ELogVerbosity::Warning, EAutomationExpectedMessageFlags::Contains, 1);
	FHaivenRealtimeReply FailedReply;
	Subsystem->RealtimeRequests.Add(TEXT("request-1"), FHaivenRealtimeComplete::CreateLambda(
		[&FailedReply](const FHaivenRealtimeReply& Result) { FailedReply = Result; }));
	Haiven::FServerFrame Frame;
	Frame.Type = "presence.set";
	Frame.RequestId = "request-1";
	Frame.Success = false;
	Frame.Error = "gateway refused the realtime request";
	Subsystem->HandleRealtimeReply(Frame, R"({"type":"presence.set","requestId":"request-1","success":false})");
	TestFalse(TEXT("an unsuccessful correlated reply fails"), FailedReply.bSucceeded);
	Health = Subsystem->GetHealth();
	TestEqual(TEXT("the correlated reply is a realtime failure"), Health.LastErrorArea, EHaivenHealthArea::Realtime);
	TestEqual(TEXT("the correlated reply replaces the previous HTTP error"), Health.LastError, ReplyError);
	TestEqual(TEXT("the correlated request is no longer pending"), Health.PendingRealtimeRequests, 0);

	TArray<FHaivenOutgoingChatMessage> Outbox;
	for (const EHaivenOutgoingChatState State : {
			 EHaivenOutgoingChatState::Sending, EHaivenOutgoingChatState::Sending,
			 EHaivenOutgoingChatState::Unconfirmed, EHaivenOutgoingChatState::Accepted,
			 EHaivenOutgoingChatState::Held, EHaivenOutgoingChatState::Removed,
			 EHaivenOutgoingChatState::Refused})
	{
		FHaivenOutgoingChatMessage& Message = Outbox.AddDefaulted_GetRef();
		Message.State = State;
	}
	FHaivenHealth Tally;
	Tally.TallyChatOutbox(Outbox);
	TestEqual(TEXT("sending"), Tally.ChatSending, 2);
	TestEqual(TEXT("unconfirmed"), Tally.ChatUnconfirmed, 1);
	TestEqual(TEXT("accepted"), Tally.ChatAccepted, 1);
	TestEqual(TEXT("held"), Tally.ChatHeld, 1);
	TestEqual(TEXT("removed"), Tally.ChatRemoved, 1);
	TestEqual(TEXT("refused"), Tally.ChatRefused, 1);
	return true;
}

// The editor module is part of the shipped plugin rather than the host. This
// catches descriptor/module regressions and proves its Window-menu tab spawner
// is registered on both exact engine heads.
IMPLEMENT_SIMPLE_AUTOMATION_TEST(
	FHaivenDiagnosticsEditorPanel,
	"Haiven.Diagnostics.EditorPanel",
	EAutomationTestFlags::EditorContext | EAutomationTestFlags::EngineFilter)

bool FHaivenDiagnosticsEditorPanel::RunTest(const FString& Parameters)
{
	IModuleInterface* EditorModule = FModuleManager::Get().LoadModule(TEXT("HaivenEditor"));
	TestNotNull(TEXT("the Haiven editor module loads"), EditorModule);
	TestTrue(
		TEXT("the Haiven Diagnostics tab is registered"),
		FGlobalTabmanager::Get()->HasTabSpawner(FName(TEXT("Haiven.Diagnostics"))));
	return true;
}

// A REST call the subsystem refuses before sending still hands the caller an
// error with guidance (SDK-GUIDE-1): an unusable base URL with its SDK code, and
// a missing access token, which no SDK code names yet, with unknown-code's.
IMPLEMENT_SIMPLE_AUTOMATION_TEST(
	FHaivenDiagnosticsRequestGuidance,
	"Haiven.Diagnostics.RequestGuidance",
	EAutomationTestFlags::EditorContext | EAutomationTestFlags::EngineFilter)

bool FHaivenDiagnosticsRequestGuidance::RunTest(const FString& Parameters)
{
	UHaivenSubsystem* Subsystem = NewObject<UHaivenSubsystem>(NewObject<UGameInstance>());
	const auto Call = [Subsystem](bool bAuthenticated)
	{
		FHaivenHttpResult Delivered;
		const FHaivenHttpComplete Completion = FHaivenHttpComplete::CreateLambda(
			[&Delivered](const FHaivenHttpResult& Result) { Delivered = Result; });
		if (bAuthenticated) Subsystem->Request(TEXT("GET"), TEXT("/v0/me"), FString(), Completion);
		else Subsystem->RequestPublic(TEXT("GET"), TEXT("/v0/health"), FString(), Completion);
		return Delivered;
	};
	const auto HasGuidance = [this](const TCHAR* What, const FHaivenError& Failure)
	{
		TestFalse(FString::Printf(TEXT("%s: a next step"), What), Failure.Guidance.NextStep.TrimStartAndEnd().IsEmpty());
		TestTrue(FString::Printf(TEXT("%s: an https docs URL"), What), Failure.Guidance.DocsUrl.StartsWith(TEXT("https://")));
	};

	AddExpectedMessage(TEXT("absolute base URL"), ELogVerbosity::Warning, EAutomationExpectedMessageFlags::Contains, 1);
	FHaivenHttpResult Result = Call(false);
	TestFalse(TEXT("a request with no base URL fails"), Result.bSucceeded);
	TestEqual(TEXT("its code is config_invalid_base_url"), Result.Failure.Code, FString(TEXT("config_invalid_base_url")));
	TestEqual(TEXT("its guidance is the base URL's"), Result.Failure.Guidance.Id, FString(TEXT("config.base-url-invalid")));
	HasGuidance(TEXT("no base URL"), Result.Failure);

	FHaivenClientOptions Options;
	Options.BaseUrl = TEXT("https://api.example.test/v0");
	Subsystem->Configure(Options);
	AddExpectedMessage(TEXT("No unexpired Haiven access token"), ELogVerbosity::Warning, EAutomationExpectedMessageFlags::Contains, 1);
	Result = Call(true);
	TestFalse(TEXT("an authenticated request with no token fails"), Result.bSucceeded);
	TestTrue(TEXT("no SDK code names a missing token, so the code stays empty"), Result.Failure.Code.IsEmpty());
	TestFalse(TEXT("and it is not recognised"), Result.Failure.bRecognised);
	TestEqual(TEXT("it gets the unknown-code guidance"), Result.Failure.Guidance.Id, FString(TEXT("unknown-code")));
	HasGuidance(TEXT("no token"), Result.Failure);
	TestEqual(TEXT("nothing is left pending"), Subsystem->GetHealth().PendingHttpRequests, 0);
	return true;
}

void UHaivenErrorRaisedTestSink::HandleError(const FHaivenError& Error)
{
	Errors.Add(Error);
}

// A realtime frame's error reaches the game once, with its guidance, through
// the subsystem's own session wiring and its real send paths: a refused reply
// to a request sent with a completion on that request's Failure; a notice, an
// event, a refused chat send or a refused request sent without a completion on
// OnRealtimeFailedWithError; and auth.failure through its own handler. Never twice.
IMPLEMENT_SIMPLE_AUTOMATION_TEST(
	FHaivenDiagnosticsRealtimeNoticeGuidance,
	"Haiven.Diagnostics.RealtimeNoticeGuidance",
	EAutomationTestFlags::EditorContext | EAutomationTestFlags::EngineFilter)

bool FHaivenDiagnosticsRealtimeNoticeGuidance::RunTest(const FString& Parameters)
{
	UHaivenSubsystem* Subsystem = NewObject<UHaivenSubsystem>(NewObject<UGameInstance>());
	Subsystem->SetAccessToken(TEXT("player-a"), FDateTime::UtcNow() + FTimespan::FromHours(1));
	// The chat attaches to the session when it is bound, as on a real connect.
	Subsystem->ResetChat();
	std::vector<Haiven::FClientFrame> Written;
	int32 RequestIds = 0;
	Subsystem->RealtimeSession = MakeUnique<Haiven::FSessionCore>(
		[&Written](const Haiven::FClientFrame& Frame) { Written.push_back(Frame); },
		[] { return std::string("player-a"); },
		[&RequestIds] { return "notice-" + std::to_string(++RequestIds); });
	++Subsystem->RealtimeGeneration;
	Subsystem->BindRealtimeSession();
	UHaivenErrorRaisedTestSink* Sink = NewObject<UHaivenErrorRaisedTestSink>(Subsystem->GetOuter());
	Subsystem->OnRealtimeFailedWithError.AddDynamic(Sink, &UHaivenErrorRaisedTestSink::HandleError);
	Haiven::FSessionCore* const Session = Subsystem->RealtimeSession.Get();

	const auto Serve = [this, Session](const std::string& Json)
	{
		Haiven::FServerFrame Frame;
		if (!TestTrue(TEXT("the served frame parses"), Haiven::ParseServerFrame(Json, Frame))) return;
		Session->Receive(Frame, Json);
	};
	const auto HasGuidance = [this](const TCHAR* What, const FHaivenError& Error)
	{
		TestFalse(FString::Printf(TEXT("%s: a next step"), What), Error.Guidance.NextStep.TrimStartAndEnd().IsEmpty());
		TestTrue(FString::Printf(TEXT("%s: an https docs URL"), What), Error.Guidance.DocsUrl.StartsWith(TEXT("https://")));
	};

	Session->Opened();
	Serve(R"({"type":"auth.success","requestId":"","success":true})");
	TestEqual(TEXT("the session is ready"), Subsystem->GetRealtimeState(), EHaivenRealtimeState::Ready);

	// auth.expired with expired_token: no reply or auth.failure handler owns it.
	Serve(R"({"type":"auth.expired","requestId":"","success":false,"error":"expired_token"})");
	if (TestEqual(TEXT("the expiry notice reaches the game once"), Sink->Errors.Num(), 1))
	{
		const FHaivenError& Expired = Sink->Errors[0];
		TestEqual(TEXT("its code is unchanged"), Expired.Code, FString(TEXT("expired_token")));
		TestTrue(TEXT("its code is recognised"), Expired.bRecognised);
		TestEqual(TEXT("its guidance is credential.expired"), Expired.Guidance.Id, FString(TEXT("credential.expired")));
		HasGuidance(TEXT("expiry notice"), Expired);
	}
	TestEqual(TEXT("a recoverable expiry is not recorded as a failure"),
		Subsystem->GetHealth().LastErrorArea, EHaivenHealthArea::None);
	TestTrue(TEXT("the session still re-authenticates on the same socket"),
		!Written.empty() && Written.back().Type == Haiven::AuthType);
	Serve(R"({"type":"auth.success","requestId":"","success":true})");

	// A refused reply to a request sent with a completion: its Failure carries
	// the error, and nothing else does.
	AddExpectedMessage(TEXT("invalid_payload"), ELogVerbosity::Warning, EAutomationExpectedMessageFlags::Contains, 1);
	FHaivenRealtimeReply Reply;
	const FString RequestId = Subsystem->SendRealtimeRequest(TEXT("presence.set"), TEXT("{}"),
		FHaivenRealtimeComplete::CreateLambda([&Reply](const FHaivenRealtimeReply& Result) { Reply = Result; }));
	TestFalse(TEXT("the request is sent"), RequestId.IsEmpty());
	Serve(R"({"type":"presence.set","requestId":")" + std::string(TCHAR_TO_UTF8(*RequestId))
		+ R"(","success":false,"error":"invalid_payload"})");
	TestEqual(TEXT("the refused reply carries its code"), Reply.Failure.Code, FString(TEXT("invalid_payload")));
	TestEqual(TEXT("and its guidance"), Reply.Failure.Guidance.Id, FString(TEXT("realtime.payload-invalid")));
	TestEqual(TEXT("a refused reply with a completion is not raised again"), Sink->Errors.Num(), 1);

	// A refused chat send: the chat core sends it, so no completion carries it.
	// The outbox entry keeps the bare code; the guidance reaches the game once.
	AddExpectedMessage(TEXT("not_channel_member"), ELogVerbosity::Warning, EAutomationExpectedMessageFlags::Contains, 1);
	FHaivenOutgoingChatMessage Sent;
	FString SendError;
	TestTrue(TEXT("a chat message is sent"),
		Subsystem->SendChatMessage(TEXT("ch-1"), TEXT("hello"), false, FString(), Sent, SendError));
	if (TestTrue(TEXT("the chat send was written"), !Written.empty() && Written.back().Type == "chat.send"))
	{
		Serve(R"({"type":"chat.send","requestId":")" + Written.back().RequestId
			+ R"(","success":false,"error":"not_channel_member"})");
	}
	if (TestEqual(TEXT("a refused chat send reaches the game once"), Sink->Errors.Num(), 2))
	{
		TestEqual(TEXT("its code is unchanged"), Sink->Errors[1].Code, FString(TEXT("not_channel_member")));
		TestTrue(TEXT("its code is recognised"), Sink->Errors[1].bRecognised);
		TestEqual(TEXT("its guidance"), Sink->Errors[1].Guidance.Id, FString(TEXT("realtime.not-channel-member")));
		HasGuidance(TEXT("chat refusal"), Sink->Errors[1]);
	}
	const TArray<FHaivenOutgoingChatMessage> Outbox = Subsystem->GetChatOutbox();
	TestTrue(TEXT("the outbox marks the send refused"),
		Outbox.Num() == 1 && Outbox[0].State == EHaivenOutgoingChatState::Refused);

	// A refused request sent without a completion has no other carrier either.
	AddExpectedMessage(TEXT("forbidden"), ELogVerbosity::Warning, EAutomationExpectedMessageFlags::Contains, 1);
	const FString Unawaited = Subsystem->SendRealtimeRequest(TEXT("presence.set"), TEXT("{}"), FHaivenRealtimeComplete());
	Serve(R"({"type":"presence.set","requestId":")" + std::string(TCHAR_TO_UTF8(*Unawaited))
		+ R"(","success":false,"error":"forbidden"})");
	if (TestEqual(TEXT("a refused request with no completion reaches the game"), Sink->Errors.Num(), 3))
	{
		TestEqual(TEXT("its guidance"), Sink->Errors[2].Guidance.Id, FString(TEXT("permission.forbidden")));
	}

	// An event that carries an error has no other carrier either.
	AddExpectedMessage(TEXT("rate_limited"), ELogVerbosity::Warning, EAutomationExpectedMessageFlags::Contains, 2);
	Serve(R"({"type":"presence.update","error":"rate_limited"})");
	if (TestEqual(TEXT("an event's error reaches the game"), Sink->Errors.Num(), 4))
	{
		TestEqual(TEXT("its code is unchanged"), Sink->Errors[3].Code, FString(TEXT("rate_limited")));
		TestEqual(TEXT("its guidance"), Sink->Errors[3].Guidance.Id, FString(TEXT("request.rate-limited")));
		HasGuidance(TEXT("event"), Sink->Errors[3]);
	}
	TestEqual(TEXT("an event's error is recorded"), Subsystem->GetHealth().LastErrorArea, EHaivenHealthArea::Realtime);

	// auth.failure is raised by its own handler, once.
	Serve(R"({"type":"auth.failure","requestId":"","success":false,"error":"rate_limited"})");
	if (TestEqual(TEXT("auth.failure reaches the game once"), Sink->Errors.Num(), 5))
	{
		TestEqual(TEXT("its code is unchanged"), Sink->Errors[4].Code, FString(TEXT("rate_limited")));
	}

	Subsystem->DisconnectRealtime();
	Subsystem->ReleaseRetiredRealtimeSessions();
	return true;
}
// A request the game cancels is never sent again: a frame still queued for the
// handshake is dropped, and one already written is not resent by a correlated
// auth.expired or a truncated loss report.
IMPLEMENT_SIMPLE_AUTOMATION_TEST(
	FHaivenDiagnosticsCancelledRealtimeRequest,
	"Haiven.Diagnostics.CancelledRealtimeRequest",
	EAutomationTestFlags::EditorContext | EAutomationTestFlags::EngineFilter)

bool FHaivenDiagnosticsCancelledRealtimeRequest::RunTest(const FString& Parameters)
{
	UHaivenSubsystem* Subsystem = NewObject<UHaivenSubsystem>(NewObject<UGameInstance>());
	Subsystem->SetAccessToken(TEXT("player-a"), FDateTime::UtcNow() + FTimespan::FromHours(1));
	Subsystem->ResetChat();
	std::vector<Haiven::FClientFrame> Written;
	int32 RequestIds = 0;
	Subsystem->RealtimeSession = MakeUnique<Haiven::FSessionCore>(
		[&Written](const Haiven::FClientFrame& Frame) { Written.push_back(Frame); },
		[] { return std::string("player-a"); },
		[&RequestIds] { return "cancel-" + std::to_string(++RequestIds); });
	++Subsystem->RealtimeGeneration;
	Subsystem->BindRealtimeSession();
	Haiven::FSessionCore* const Session = Subsystem->RealtimeSession.Get();

	const auto Serve = [this, Session](const std::string& Json)
	{
		Haiven::FServerFrame Frame;
		if (!TestTrue(TEXT("the served frame parses"), Haiven::ParseServerFrame(Json, Frame))) return;
		Session->Receive(Frame, Json);
	};
	const auto WritesOf = [&Written](const FString& RequestId)
	{
		const std::string Wanted(TCHAR_TO_UTF8(*RequestId));
		int32 Count = 0;
		for (const Haiven::FClientFrame& Frame : Written)
		{
			if (Frame.RequestId == Wanted) ++Count;
		}
		return Count;
	};
	const auto Ignore = FHaivenRealtimeComplete::CreateLambda([](const FHaivenRealtimeReply&) {});

	// Queued before the handshake, then cancelled: never written.
	const FString Queued = Subsystem->SendRealtimeRequest(TEXT("notifications.list"), FString(), Ignore);
	TestFalse(TEXT("the queued request has an id"), Queued.IsEmpty());
	Subsystem->CancelRealtimeRequest(Queued);
	Session->Opened();
	Serve(R"({"type":"auth.success","requestId":"","success":true})");
	TestEqual(TEXT("a request cancelled before the handshake is never written"), WritesOf(Queued), 0);

	// Written, cancelled, then refused by a lapse: the re-auth does not resend it.
	const FString Refused = Subsystem->SendRealtimeRequest(TEXT("notifications.list"), FString(), Ignore);
	TestEqual(TEXT("a request on a ready session is written"), WritesOf(Refused), 1);
	Subsystem->CancelRealtimeRequest(Refused);
	Serve(R"({"type":"auth.expired","requestId":")" + std::string(TCHAR_TO_UTF8(*Refused))
		+ R"(","success":false,"error":"expired_token"})");
	Serve(R"({"type":"auth.success","requestId":")" + Written.back().RequestId + R"(","success":true})");
	TestEqual(TEXT("a cancelled request is not resent after a correlated expiry"), WritesOf(Refused), 1);

	// Written and cancelled, then a truncated loss report: only the request still
	// waiting is resent.
	const FString Dropped = Subsystem->SendRealtimeRequest(TEXT("notifications.list"), FString(), Ignore);
	const FString Kept = Subsystem->SendRealtimeRequest(TEXT("notifications.list"), FString(), Ignore);
	Subsystem->CancelRealtimeRequest(Dropped);
	Serve(R"({"type":"auth.expired.dropped","requestId":"","success":true,"payload":{"requestIds":[],"truncated":true}})");
	TestEqual(TEXT("a cancelled request is not resent after a truncated report"), WritesOf(Dropped), 1);
	TestEqual(TEXT("the request still waiting is resent"), WritesOf(Kept), 2);

	Subsystem->DisconnectRealtime();
	Subsystem->ReleaseRetiredRealtimeSessions();
	return true;
}

#endif

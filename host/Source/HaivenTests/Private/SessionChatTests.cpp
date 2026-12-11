#include "Misc/AutomationTest.h"

#if WITH_DEV_AUTOMATION_TESTS
#include "Engine/GameInstance.h"
#include "HaivenChat.h"
#include "HaivenFrames.h"
#include "HaivenSessionChat.h"
#include "HaivenSubsystem.h"
#include "SessionChatTestSink.h"

#include <string>
#include <vector>

// Session chat in the plugin. The filter's rules are sdks/cpp/test/chat_test.cpp's
// (FSessionChatChannelFilter); this proves the engine half: FHaivenChat's
// chat.channel.active mark and typing on a session, and UHaivenSessionChat over an
// initialized subsystem, which broadcasts only its admission channel's events in
// Blueprint form and sends on that channel.
IMPLEMENT_SIMPLE_AUTOMATION_TEST(
	FHaivenSessionChatBridge,
	"Haiven.Chat.SessionChat",
	EAutomationTestFlags::EditorContext | EAutomationTestFlags::EngineFilter)

namespace HaivenSessionChatTestsDetail
{
	struct FWire
	{
		std::vector<Haiven::FClientFrame> Written;
		int Next = 0;
		Haiven::FSessionCore Session;

		FWire()
			: Session(
				  [this](const Haiven::FClientFrame& Frame) { Written.push_back(Frame); },
				  [] { return std::string("token"); },
				  [this] { return "s-" + std::to_string(++Next); })
		{
		}

		void Authenticate()
		{
			Session.Opened();
			Haiven::FServerFrame Frame;
			const std::string Json = R"({"type":"auth.success","requestId":"","success":true})";
			if (Haiven::ParseServerFrame(Json, Frame)) Session.Receive(Frame, Json);
		}

		std::vector<std::string> Payloads(const std::string& Type) const
		{
			std::vector<std::string> Out;
			for (const Haiven::FClientFrame& Frame : Written)
				if (Frame.Type == Type) Out.push_back(Frame.PayloadJson.value_or(""));
			return Out;
		}
	};

	/** An event frame's text, as the subsystem's OnRealtimeEvent carries it. */
	FString Event(const FString& Type, const FString& Channel, const FString& Id)
	{
		const FString Payload = Type == TEXT("chat.typing")
			? FString::Printf(TEXT(R"({"channelId":"%s","userId":"%s","isTyping":true})"), *Channel, *Id)
			: FString::Printf(TEXT(R"({"id":"%s","channelId":"%s","content":"%s"})"), *Id, *Channel, *Channel);
		return FString::Printf(TEXT(R"({"type":"%s","payload":%s})"), *Type, *Payload);
	}
}

bool FHaivenSessionChatBridge::RunTest(const FString& Parameters)
{
	using namespace HaivenSessionChatTestsDetail;

	FHaivenChat Chat([] { return std::string("cm-1"); });
	FString Error;
	TestFalse(TEXT("an empty channel cannot be marked open"), Chat.SetActiveChannel(FString(), Error));
	TestTrue(TEXT("a channel is marked open before any session"), Chat.SetActiveChannel(TEXT("session-chat"), Error));
	TestEqual(TEXT("and kept"), Chat.GetActiveChannelId(), FString(TEXT("session-chat")));
	FWire Wire;
	Chat.Attach(Wire.Session);
	Wire.Authenticate();
	TestTrue(TEXT("attaching writes the mark"), Wire.Payloads("chat.channel.active") == std::vector<std::string>{"\"session-chat\""});
	Chat.SendTyping(TEXT("session-chat"));
	TestTrue(TEXT("typing reports isTyping true"),
		Wire.Payloads("chat.typing") == std::vector<std::string>{R"({"channelId":"session-chat","isTyping":true})"});
	Chat.ClearActiveChannel(TEXT("session-chat"));
	TestTrue(TEXT("clearing the open channel forgets the mark"), Chat.GetActiveChannelId().IsEmpty());

	UGameInstance* GameInstance = NewObject<UGameInstance>();
	GameInstance->Init();
	UHaivenSubsystem* Subsystem = GameInstance->GetSubsystem<UHaivenSubsystem>();
	if (!TestNotNull(TEXT("a game instance initializes the Haiven subsystem"), Subsystem)) return false;

	TestNull(TEXT("no subsystem, no session chat"), UHaivenSessionChat::CreateSessionChat(nullptr, TEXT("session-chat"), Error));
	TestNull(TEXT("an admission without a channel id is refused"), UHaivenSessionChat::CreateSessionChat(Subsystem, FString(), Error));
	TestFalse(TEXT("and says why"), Error.IsEmpty());
	TestTrue(TEXT("and marks nothing open"), Subsystem->GetChat()->GetActiveChannelId().IsEmpty());

	UHaivenSessionChat* SessionChat = UHaivenSessionChat::CreateSessionChat(Subsystem, TEXT("session-chat"), Error);
	if (!TestNotNull(TEXT("a session chat is created from the admission's channel"), SessionChat)) return false;
	TestEqual(TEXT("it keeps the channel"), SessionChat->GetChannelId(), FString(TEXT("session-chat")));
	TestEqual(TEXT("it marks the channel open"), Subsystem->GetChat()->GetActiveChannelId(), FString(TEXT("session-chat")));

	UHaivenSessionChatTestSink* Sink = NewObject<UHaivenSessionChatTestSink>();
	SessionChat->OnMessage.AddDynamic(Sink, &UHaivenSessionChatTestSink::HandleMessage);
	SessionChat->OnMessageUpdated.AddDynamic(Sink, &UHaivenSessionChatTestSink::HandleUpdated);
	SessionChat->OnMessageDeleted.AddDynamic(Sink, &UHaivenSessionChatTestSink::HandleDeleted);
	SessionChat->OnTyping.AddDynamic(Sink, &UHaivenSessionChatTestSink::HandleTyping);

	int32 Routed = 0;
	for (const TCHAR* Channel : {TEXT("other"), TEXT("session-chat")})
	{
		for (const TCHAR* Type : {TEXT("chat.message"), TEXT("chat.message.updated"), TEXT("chat.message.deleted"), TEXT("chat.typing")})
		{
			Routed += SessionChat->Route(Type, Event(Type, Channel, FString(TEXT("m-")) + Channel)) ? 1 : 0;
		}
	}
	Routed += SessionChat->Route(TEXT("presence.updated"), TEXT(R"({"type":"presence.updated","payload":{"channelId":"session-chat"}})")) ? 1 : 0;
	Routed += SessionChat->Route(TEXT("chat.message"), TEXT(R"({"type":"chat.message","payload":{"channelId":7}})")) ? 1 : 0;
	TestEqual(TEXT("only the admission channel's four chat events are broadcast"), Routed, 4);
	TestTrue(TEXT("each reaches its Blueprint event decoded"),
		Sink->Messages == TArray<FString>{TEXT("session-chat")} && Sink->Updated == TArray<FString>{TEXT("m-session-chat")}
		&& Sink->Deleted == TArray<FString>{TEXT("m-session-chat")} && Sink->TypingUsers == TArray<FString>{TEXT("m-session-chat")});
	Subsystem->OnRealtimeEvent.Broadcast(TEXT("chat.message"), Event(TEXT("chat.message"), TEXT("session-chat"), TEXT("m-live")));
	TestEqual(TEXT("the subsystem's realtime events reach it"), Sink->Messages.Num(), 2);

	for (const TCHAR* Name : {TEXT("OnMessage"), TEXT("OnMessageUpdated"), TEXT("OnMessageDeleted"), TEXT("OnTyping")})
	{
		TestNotNull(FString::Printf(TEXT("%s is assignable"), Name), UHaivenSessionChat::StaticClass()->FindPropertyByName(Name));
	}
	for (const TCHAR* Name : {TEXT("CreateSessionChat"), TEXT("SendChatMessage"), TEXT("SendChatTyping"), TEXT("Dispose")})
	{
		const UFunction* Function = UHaivenSessionChat::StaticClass()->FindFunctionByName(Name);
		TestTrue(FString::Printf(TEXT("%s is a Blueprint function"), Name), Function != nullptr && Function->HasAnyFunctionFlags(FUNC_BlueprintCallable));
	}

	FHaivenOutgoingChatMessage Message;
	TestTrue(TEXT("a send goes through the subsystem's chat"),
		SessionChat->SendChatMessage(TEXT("hello session"), true, TEXT("m-session-chat"), Message, Error));
	TestTrue(TEXT("on the admission's channel, with its parent"), Message.ChannelId == TEXT("session-chat")
		&& Message.bHasParentMessageId && Message.ParentMessageId == TEXT("m-session-chat"));
	TestTrue(TEXT("typing without a session is dropped, not an error"), SessionChat->SendChatTyping(Error));

	SessionChat->Dispose();
	SessionChat->Dispose();
	TestTrue(TEXT("dispose stops marking the channel open"), SessionChat->IsDisposed() && Subsystem->GetChat()->GetActiveChannelId().IsEmpty());
	TestFalse(TEXT("a disposed session chat broadcasts nothing"),
		SessionChat->Route(TEXT("chat.message"), Event(TEXT("chat.message"), TEXT("session-chat"), TEXT("m-late"))));
	TestFalse(TEXT("and refuses sends"), SessionChat->SendChatMessage(TEXT("after"), false, FString(), Message, Error));
	TestFalse(TEXT("and typing"), SessionChat->SendChatTyping(Error));

	return true;
}
#endif

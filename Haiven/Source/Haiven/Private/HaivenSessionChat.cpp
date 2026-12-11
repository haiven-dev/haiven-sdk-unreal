#include "HaivenSessionChat.h"

#include "Blueprint/HaivenBlueprintConvert.h"
#include "HaivenSessionChatCore.h"
#include "HaivenSubsystem.h"

#include <string>

// Named rather than anonymous: a unity build joins this file with the plugin's
// others, and an anonymous helper of the same name there would collide.
namespace HaivenSessionChatDetail
{
	std::string ToUtf8(const FString& Value)
	{
		FTCHARToUTF8 Converted(*Value);
		return std::string(Converted.Get(), Converted.Length());
	}
}

UHaivenSessionChat* UHaivenSessionChat::CreateSessionChat(UHaivenSubsystem* Subsystem, const FString& ChannelId, FString& Error)
{
	if (!Subsystem || !Subsystem->GetChat())
	{
		Error = TEXT("An initialized Haiven subsystem is required.");
		return nullptr;
	}
	if (ChannelId.IsEmpty())
	{
		Error = TEXT("The session chatChannelId is required.");
		return nullptr;
	}
	if (!Subsystem->GetChat()->SetActiveChannel(ChannelId, Error)) return nullptr;
	UHaivenSessionChat* SessionChat = NewObject<UHaivenSessionChat>(Subsystem);
	SessionChat->Subsystem = Subsystem;
	SessionChat->ChannelId = ChannelId;
	Subsystem->OnRealtimeEvent.AddDynamic(SessionChat, &UHaivenSessionChat::HandleRealtimeEvent);
	return SessionChat;
}

bool UHaivenSessionChat::SendChatMessage(
	const FString& Content,
	bool bHasParentMessageId,
	const FString& ParentMessageId,
	FHaivenOutgoingChatMessage& Message,
	FString& Error)
{
	if (bDisposed)
	{
		Error = TEXT("The session chat is disposed.");
		return false;
	}
	if (!Subsystem.IsValid())
	{
		Error = TEXT("The Haiven subsystem is gone.");
		return false;
	}
	return Subsystem->SendChatMessage(ChannelId, Content, bHasParentMessageId, ParentMessageId, Message, Error);
}

bool UHaivenSessionChat::SendChatTyping(FString& Error)
{
	if (bDisposed)
	{
		Error = TEXT("The session chat is disposed.");
		return false;
	}
	FHaivenChat* const Chat = Subsystem.IsValid() ? Subsystem->GetChat() : nullptr;
	if (!Chat)
	{
		Error = TEXT("The Haiven subsystem is gone.");
		return false;
	}
	Chat->SendTyping(ChannelId);
	return true;
}

void UHaivenSessionChat::Dispose()
{
	if (bDisposed) return;
	bDisposed = true;
	if (!Subsystem.IsValid()) return;
	Subsystem->OnRealtimeEvent.RemoveDynamic(this, &UHaivenSessionChat::HandleRealtimeEvent);
	if (FHaivenChat* const Chat = Subsystem->GetChat()) Chat->ClearActiveChannel(ChannelId);
}

bool UHaivenSessionChat::Route(const FString& Type, const FString& Json)
{
	if (bDisposed) return false;
	const std::string Text = HaivenSessionChatDetail::ToUtf8(Json);
	if (Type == TEXT("chat.typing"))
	{
		Haiven::Contracts::V0::ChatTyping Typing;
		if (!Haiven::FSessionChatChannelFilter::ReadPayload(Text, Typing) || Typing.ChannelId != HaivenSessionChatDetail::ToUtf8(ChannelId)) return false;
		OnTyping.Broadcast(Haiven::Blueprint::FromCpp(Typing));
		return true;
	}
	FHaivenChatMessageReceived* Event = nullptr;
	if (Type == TEXT("chat.message")) Event = &OnMessage;
	else if (Type == TEXT("chat.message.updated")) Event = &OnMessageUpdated;
	else if (Type == TEXT("chat.message.deleted")) Event = &OnMessageDeleted;
	if (Event == nullptr) return false;
	Haiven::Contracts::V0::ChatMessage Message;
	if (!Haiven::FSessionChatChannelFilter::ReadPayload(Text, Message) || Message.ChannelId != HaivenSessionChatDetail::ToUtf8(ChannelId)) return false;
	Event->Broadcast(Haiven::Blueprint::FromCpp(Message));
	return true;
}

void UHaivenSessionChat::BeginDestroy()
{
	Dispose();
	Super::BeginDestroy();
}

void UHaivenSessionChat::HandleRealtimeEvent(const FString& Type, const FString& Json)
{
	Route(Type, Json);
}

#pragma once

#include "CoreMinimal.h"
#include "Blueprint/HaivenBlueprintRealtime.h"
#include "HaivenChat.h"
#include "UObject/Object.h"
#include "HaivenSessionChat.generated.h"

class UHaivenSubsystem;

/**
 * A session-scoped view of the subsystem's chat: the Unreal counterpart of the
 * .NET core's SessionChatChannelFilter, over the C++ SDK's
 * Haiven::FSessionChatChannelFilter rules.
 *
 * A P2P session has an automatic global chat by default. The game service
 * returns its id as chatChannelId in the create and
 * join replies, and host and guests get the same id. The host defines further
 * global chats by posting {"kind":"global","key":"..."} to
 * .../sessions/{session_id}/chats. The 201 body and the roster's globalChats
 * carry the key. session.chat.declared carries kind and the current members,
 * and key when the chat is global. Players can also declare member chats that only the listed
 * members read (the same route with memberUserIds, session.chat.declared, the
 * roster's memberChats). This object takes the chatChannelId of any of these.
 * It sends on its channel and broadcasts only that
 * channel's chat.message, chat.message.updated, chat.message.deleted and
 * chat.typing events; every other channel's are dropped. It marks the channel
 * open with chat.channel.active, because the server delivers chat.typing only
 * to the users who have the channel open.
 *
 * It listens to the subsystem's OnRealtimeEvent, and sends through the
 * subsystem's chat on its realtime session, which is the socket the create or
 * join went through. The subsystem holds it only weakly, so keep a reference
 * to it (a UPROPERTY or a Blueprint variable) for as long as the session lasts.
 * Use it on the game thread.
 */
UCLASS(BlueprintType)
class HAIVEN_API UHaivenSessionChat : public UObject
{
	GENERATED_BODY()

public:
	/**
	 * Creates the session chat for ChannelId, the chatChannelId of the session's
	 * automatic chat, a game-defined global chat, or a member chat, and marks
	 * that channel open. Returns null, with
	 * Error set, when there is no subsystem or ChannelId is empty, which is what
	 * a reply from a game service without session chat gives.
	 */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Chat")
	static UHaivenSessionChat* CreateSessionChat(UHaivenSubsystem* Subsystem, const FString& ChannelId, FString& Error);

	/** The channel returned by the session admission. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Chat")
	FString GetChannelId() const { return ChannelId; }

	/** Whether Dispose ran. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Chat")
	bool IsDisposed() const { return bDisposed; }

	/**
	 * Sends a message to this session's channel through the subsystem's chat,
	 * like Send Chat Message. Fails, sending nothing, after Dispose or without
	 * the subsystem.
	 */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Chat", meta = (AdvancedDisplay = "bHasParentMessageId,ParentMessageId"))
	bool SendChatMessage(
		const FString& Content,
		bool bHasParentMessageId,
		const FString& ParentMessageId,
		FHaivenOutgoingChatMessage& Message,
		FString& Error);

	/**
	 * Sends typing state to this session's channel. Typing is best effort and is
	 * never resent. Fails after Dispose or without the subsystem.
	 */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Chat")
	bool SendChatTyping(FString& Error);

	/**
	 * Stops broadcasting events and stops marking the channel open on later
	 * sessions. A new session means a new admission and a new session chat.
	 */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Chat")
	void Dispose();

	/** chat.message on this session's channel. */
	UPROPERTY(BlueprintAssignable, Category = "Haiven|Chat")
	FHaivenChatMessageReceived OnMessage;

	/** chat.message.updated on this session's channel. */
	UPROPERTY(BlueprintAssignable, Category = "Haiven|Chat")
	FHaivenChatMessageReceived OnMessageUpdated;

	/** chat.message.deleted on this session's channel. */
	UPROPERTY(BlueprintAssignable, Category = "Haiven|Chat")
	FHaivenChatMessageReceived OnMessageDeleted;

	/** chat.typing on this session's channel. */
	UPROPERTY(BlueprintAssignable, Category = "Haiven|Chat")
	FHaivenChatTypingReceived OnTyping;

	/**
	 * Routes one realtime event (the subsystem's OnRealtimeEvent does this).
	 * Returns true when it was one of this channel's chat events and was
	 * broadcast; every other event, a payload that does not match its contract,
	 * and every event after Dispose are dropped.
	 */
	bool Route(const FString& Type, const FString& Json);

	virtual void BeginDestroy() override;

private:
	UFUNCTION()
	void HandleRealtimeEvent(const FString& Type, const FString& Json);

	TWeakObjectPtr<UHaivenSubsystem> Subsystem;
	FString ChannelId;
	bool bDisposed = false;
};

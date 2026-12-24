// Generated from the published Haiven contract schemas. Do not edit by hand.
//
// One async node per WebSocket request, typed by the contract types' Blueprint
// mirrors, and UHaivenRealtimeEvents, one typed Blueprint event per server
// event. Both run over UHaivenSubsystem's realtime session: the nodes through
// SendRealtimeRequest, the events from OnRealtimeEvent.

#pragma once

#include "CoreMinimal.h"
#include "Blueprint/HaivenBlueprintTypes.h"
#include "HaivenClientTypes.h"
#include "Kismet/BlueprintAsyncActionBase.h"
#include "Subsystems/GameInstanceSubsystem.h"
#include "HaivenBlueprintRealtime.generated.h"

class UHaivenSubsystem;

DECLARE_DYNAMIC_MULTICAST_DELEGATE_ThreeParams(FHaivenRealtimeRequestFailed, const FHaivenRealtimeReply&, Reply, const FString&, ErrorCode, EHaivenWsErrorCode, Code);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FHaivenRealtimeRequestReplied, const FHaivenRealtimeReply&, Reply);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FHaivenRealtimeRequestSent, const FString&, RequestId);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRealtimeEventInvalid, const FString&, Type, const FString&, Error);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenChatMessageSubmissionReplied, const FHaivenRealtimeReply&, Reply, const FHaivenChatMessageSubmission&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenNotificationReplied, const FHaivenRealtimeReply&, Reply, const FHaivenNotification&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenNotificationListReplied, const FHaivenRealtimeReply&, Reply, const TArray<FHaivenNotificationListItem>&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenP2pIceServersReplyReplied, const FHaivenRealtimeReply&, Reply, const FHaivenP2pIceServersReply&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenSessionResumeReplyReplied, const FHaivenRealtimeReply&, Reply, const FHaivenSessionResumeReply&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FHaivenAccountIdentityLinkFailedReceived, const FHaivenAccountIdentityLinkFailed&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FHaivenAccountIdentityLinkedReceived, const FHaivenAccountIdentityLinked&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FHaivenAgegateUpdatedReceived, const FHaivenAgegateUpdated&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FHaivenChatChannelReceived, const FHaivenChatChannel&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FHaivenChatChannelRemovedReceived, const FHaivenChatChannelRemoved&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FHaivenChatCommunityDeletedReceived, const FHaivenChatCommunityDeleted&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FHaivenChatCommunityMemberReceived, const FHaivenChatCommunityMember&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FHaivenChatCommunityUpdateReceived, const FHaivenChatCommunityUpdate&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FHaivenChatDmReceived, const FHaivenChatDm&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FHaivenChatMessageReceived, const FHaivenChatMessage&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FHaivenChatMessageModeratedReceived, const FHaivenChatMessageModerated&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FHaivenChatMessageReactionReceived, const FHaivenChatMessageReaction&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FHaivenChatTypingReceived, const FHaivenChatTyping&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FHaivenEntitlementsUpdatedReceived, const FHaivenEntitlementsUpdated&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FHaivenFriendRemovedReceived, const FHaivenFriendRemoved&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FHaivenFriendRelationshipReceived, const FHaivenFriendRelationship&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FHaivenFriendRequestReceived, const FHaivenFriendRequest&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FHaivenMotdReceived, const FHaivenMotd&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FHaivenNotificationDeleteReceived, const FHaivenNotificationDelete&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FHaivenNotificationReceived, const FHaivenNotification&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FHaivenP2pSignalAckEventReceived, const FHaivenP2pSignalAckEvent&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FHaivenP2pSignalReceivedReceived, const FHaivenP2pSignalReceived&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FHaivenPresenceReceived, const FHaivenPresence&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FHaivenSessionChatDeclaredReceived, const FHaivenSessionChatDeclared&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FHaivenSessionClosedReceived, const FHaivenSessionClosed&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FHaivenSessionMemberJoinedReceived, const FHaivenSessionMemberJoined&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FHaivenSessionMemberLeftReceived, const FHaivenSessionMemberLeft&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FHaivenSessionUpdatedReceived, const FHaivenSessionUpdated&, Payload);

/** The Blueprint node that sends chat.channel.active. */
UCLASS()
class HAIVEN_API UHaivenChatChannelActiveAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/**
	 * Sends chat.channel.active, which the server does not answer: Sent fires once it is queued. Failed carries the reply's error code.
	 *
	 * Schema: chat-active-channel/v0
	 *
	 * Error codes (open: an unlisted code is still possible): age_assurance_unavailable, age_verification_required, child_lite_access_available, forbidden, internal_error, invalid_payload, jurisdiction_prohibited, not_channel_member, own_age_verification_required, parental_consent_required, player_opt_in_required.
	 */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|Realtime")
	static UHaivenChatChannelActiveAsyncAction* RealtimeChatChannelActive(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& Payload);

	virtual void Activate() override;

	UPROPERTY(BlueprintAssignable)
	FHaivenRealtimeRequestSent Sent;

	UPROPERTY(BlueprintAssignable)
	FHaivenRealtimeRequestFailed Failed;

private:
	void Finish(const FHaivenRealtimeReply& Reply);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString PayloadJson;
	FString RequestId;
};

/** The Blueprint node that sends chat.edit. */
UCLASS()
class HAIVEN_API UHaivenChatEditAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/**
	 * Sends chat.edit and completes with its V0.ChatMessageSubmission reply. Failed carries the reply's error code.
	 *
	 * Schema: chat-edit-request/v0
	 *
	 * Error codes (open: an unlisted code is still possible): age_assurance_unavailable, age_verification_required, child_lite_access_available, emoji_not_owned, forbidden, internal_error, invalid_emoji, invalid_payload, jurisdiction_prohibited, message_not_found, own_age_verification_required, parental_consent_required, player_opt_in_required.
	 */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|Realtime")
	static UHaivenChatEditAsyncAction* RealtimeChatEdit(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FHaivenChatEditRequest& Payload);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|Realtime")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenChatMessageSubmissionReplied Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenRealtimeRequestFailed Failed;

private:
	void Finish(const FHaivenRealtimeReply& Reply);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString PayloadJson;
	FString RequestId;
};

/** The Blueprint node that sends chat.send. */
UCLASS()
class HAIVEN_API UHaivenChatSendAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/**
	 * Sends chat.send and completes with its V0.ChatMessageSubmission reply. Failed carries the reply's error code.
	 *
	 * Schema: chat-send-request/v0
	 *
	 * Error codes (open: an unlisted code is still possible): age_assurance_unavailable, age_verification_required, child_lite_access_available, client_message_id_conflict, client_message_id_invalid, content_required, content_too_long, emoji_not_owned, forbidden, internal_error, invalid_channel_id, invalid_emoji, invalid_parent_message_id, invalid_payload, jurisdiction_prohibited, not_channel_member, own_age_verification_required, parental_consent_required, player_opt_in_required.
	 */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|Realtime")
	static UHaivenChatSendAsyncAction* RealtimeChatSend(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FHaivenChatSendRequest& Payload);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|Realtime")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenChatMessageSubmissionReplied Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenRealtimeRequestFailed Failed;

private:
	void Finish(const FHaivenRealtimeReply& Reply);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString PayloadJson;
	FString RequestId;
};

/** The Blueprint node that sends chat.typing. */
UCLASS()
class HAIVEN_API UHaivenChatTypingAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/**
	 * Sends chat.typing, which the server does not answer: Sent fires once it is queued. Failed carries the reply's error code.
	 *
	 * Schema: chat-typing/v0
	 *
	 * Error codes (open: an unlisted code is still possible): age_assurance_unavailable, age_verification_required, child_lite_access_available, forbidden, internal_error, invalid_payload, jurisdiction_prohibited, not_channel_member, own_age_verification_required, parental_consent_required, player_opt_in_required.
	 */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|Realtime")
	static UHaivenChatTypingAsyncAction* RealtimeChatTyping(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FHaivenChatTyping& Payload);

	virtual void Activate() override;

	UPROPERTY(BlueprintAssignable)
	FHaivenRealtimeRequestSent Sent;

	UPROPERTY(BlueprintAssignable)
	FHaivenRealtimeRequestFailed Failed;

private:
	void Finish(const FHaivenRealtimeReply& Reply);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString PayloadJson;
	FString RequestId;
};

/** The Blueprint node that sends notifications.get. */
UCLASS()
class HAIVEN_API UHaivenNotificationsGetAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/**
	 * Sends notifications.get and completes with its V0.Notification reply. Failed carries the reply's error code.
	 *
	 * Schema: notification-get-request/v0
	 *
	 * Error codes (open: an unlisted code is still possible): db_failed, internal_error, invalid_payload.
	 */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|Realtime")
	static UHaivenNotificationsGetAsyncAction* RealtimeNotificationsGet(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FHaivenNotificationGetRequest& Payload);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|Realtime")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenNotificationReplied Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenRealtimeRequestFailed Failed;

private:
	void Finish(const FHaivenRealtimeReply& Reply);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString PayloadJson;
	FString RequestId;
};

/** The Blueprint node that sends notifications.list. */
UCLASS()
class HAIVEN_API UHaivenNotificationsListAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/**
	 * Sends notifications.list and completes with its V0.NotificationList reply. Failed carries the reply's error code.
	 *
	 * Error codes (open: an unlisted code is still possible): db_failed, internal_error, invalid_payload.
	 */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|Realtime")
	static UHaivenNotificationsListAsyncAction* RealtimeNotificationsList(UObject* WorldContextObject, UHaivenSubsystem* Subsystem);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|Realtime")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenNotificationListReplied Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenRealtimeRequestFailed Failed;

private:
	void Finish(const FHaivenRealtimeReply& Reply);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString PayloadJson;
	FString RequestId;
};

/** The Blueprint node that sends notifications.list.unread. */
UCLASS()
class HAIVEN_API UHaivenNotificationsListUnreadAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/**
	 * Sends notifications.list.unread and completes with its V0.NotificationList reply. Failed carries the reply's error code.
	 *
	 * Error codes (open: an unlisted code is still possible): db_failed, internal_error, invalid_payload.
	 */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|Realtime")
	static UHaivenNotificationsListUnreadAsyncAction* RealtimeNotificationsListUnread(UObject* WorldContextObject, UHaivenSubsystem* Subsystem);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|Realtime")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenNotificationListReplied Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenRealtimeRequestFailed Failed;

private:
	void Finish(const FHaivenRealtimeReply& Reply);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString PayloadJson;
	FString RequestId;
};

/** The Blueprint node that sends notifications.read. */
UCLASS()
class HAIVEN_API UHaivenNotificationsReadAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/**
	 * Sends notifications.read and completes when the server answers it. Failed carries the reply's error code.
	 *
	 * Schema: notification-read-request/v0
	 *
	 * Error codes (open: an unlisted code is still possible): db_failed, internal_error, invalid_payload.
	 */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|Realtime")
	static UHaivenNotificationsReadAsyncAction* RealtimeNotificationsRead(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FHaivenNotificationReadRequest& Payload);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|Realtime")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRealtimeRequestReplied Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenRealtimeRequestFailed Failed;

private:
	void Finish(const FHaivenRealtimeReply& Reply);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString PayloadJson;
	FString RequestId;
};

/** The Blueprint node that sends notifications.update. */
UCLASS()
class HAIVEN_API UHaivenNotificationsUpdateAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/**
	 * Sends notifications.update and completes with its V0.Notification reply. Failed carries the reply's error code.
	 *
	 * Schema: notification-update-request/v0
	 *
	 * Error codes (open: an unlisted code is still possible): db_failed, internal_error, invalid_payload.
	 */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|Realtime")
	static UHaivenNotificationsUpdateAsyncAction* RealtimeNotificationsUpdate(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FHaivenNotificationUpdateRequest& Payload);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|Realtime")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenNotificationReplied Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenRealtimeRequestFailed Failed;

private:
	void Finish(const FHaivenRealtimeReply& Reply);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString PayloadJson;
	FString RequestId;
};

/** The Blueprint node that sends p2p.ice.servers. */
UCLASS()
class HAIVEN_API UHaivenP2pIceServersAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/**
	 * Sends p2p.ice.servers and completes with its V0.P2pIceServersReply reply. Failed carries the reply's error code.
	 *
	 * Error codes (open: an unlisted code is still possible): internal_error, rate_limited, relay_unavailable, session_not_found.
	 */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|Realtime")
	static UHaivenP2pIceServersAsyncAction* RealtimeP2pIceServers(UObject* WorldContextObject, UHaivenSubsystem* Subsystem);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|Realtime")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenP2pIceServersReplyReplied Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenRealtimeRequestFailed Failed;

private:
	void Finish(const FHaivenRealtimeReply& Reply);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString PayloadJson;
	FString RequestId;
};

/** The Blueprint node that sends p2p.signal. */
UCLASS()
class HAIVEN_API UHaivenP2pSignalAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/**
	 * Sends p2p.signal and completes when the server answers it. Failed carries the reply's error code.
	 *
	 * Schema: p2p-signal/v0
	 *
	 * Error codes (open: an unlisted code is still possible): internal_error, invalid_payload, peer_not_in_session, rate_limited, session_not_found.
	 */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|Realtime")
	static UHaivenP2pSignalAsyncAction* RealtimeP2pSignal(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FHaivenP2pSignal& Payload);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|Realtime")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRealtimeRequestReplied Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenRealtimeRequestFailed Failed;

private:
	void Finish(const FHaivenRealtimeReply& Reply);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString PayloadJson;
	FString RequestId;
};

/** The Blueprint node that sends p2p.signal.ack. */
UCLASS()
class HAIVEN_API UHaivenP2pSignalAckAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/**
	 * Sends p2p.signal.ack and completes when the server answers it. Failed carries the reply's error code.
	 *
	 * Schema: p2p-signal-ack/v0
	 *
	 * Error codes (open: an unlisted code is still possible): internal_error, invalid_payload, peer_not_in_session, rate_limited, session_not_found.
	 */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|Realtime")
	static UHaivenP2pSignalAckAsyncAction* RealtimeP2pSignalAck(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FHaivenP2pSignalAck& Payload);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|Realtime")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRealtimeRequestReplied Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenRealtimeRequestFailed Failed;

private:
	void Finish(const FHaivenRealtimeReply& Reply);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString PayloadJson;
	FString RequestId;
};

/** The Blueprint node that sends session.peer.connected. */
UCLASS()
class HAIVEN_API UHaivenSessionPeerConnectedAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/**
	 * Sends session.peer.connected and completes when the server answers it. Failed carries the reply's error code.
	 *
	 * Schema: session-peer-connected/v0
	 *
	 * Error codes (open: an unlisted code is still possible): internal_error, invalid_payload, rate_limited, session_not_found.
	 */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|Realtime")
	static UHaivenSessionPeerConnectedAsyncAction* RealtimeSessionPeerConnected(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FHaivenSessionPeerConnected& Payload);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|Realtime")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRealtimeRequestReplied Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenRealtimeRequestFailed Failed;

private:
	void Finish(const FHaivenRealtimeReply& Reply);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString PayloadJson;
	FString RequestId;
};

/** The Blueprint node that sends session.resume. */
UCLASS()
class HAIVEN_API UHaivenSessionResumeAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/**
	 * Sends session.resume and completes with its V0.SessionResumeReply reply. Failed carries the reply's error code.
	 *
	 * Schema: session-resume-request/v0
	 *
	 * Error codes (open: an unlisted code is still possible): internal_error, invalid_payload, rate_limited, session_not_found.
	 */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|Realtime")
	static UHaivenSessionResumeAsyncAction* RealtimeSessionResume(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FHaivenSessionResumeRequest& Payload);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|Realtime")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenSessionResumeReplyReplied Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenRealtimeRequestFailed Failed;

private:
	void Finish(const FHaivenRealtimeReply& Reply);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString PayloadJson;
	FString RequestId;
};

/** The Blueprint node that sends ping. */
UCLASS()
class HAIVEN_API UHaivenTransportPingAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/**
	 * Sends ping and completes when the server answers it. Failed carries the reply's error code.
	 *
	 * Error codes (open: an unlisted code is still possible): rate_limited.
	 */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|Realtime")
	static UHaivenTransportPingAsyncAction* RealtimeTransportPing(UObject* WorldContextObject, UHaivenSubsystem* Subsystem);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|Realtime")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRealtimeRequestReplied Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenRealtimeRequestFailed Failed;

private:
	void Finish(const FHaivenRealtimeReply& Reply);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString PayloadJson;
	FString RequestId;
};

/** What UHaivenRealtimeEvents::Route did with one event frame. */
enum class EHaivenRealtimeEventRoute : uint8
{
	/** Its typed event was broadcast. */
	Routed,
	/** Its type is known but its payload did not match the contract: OnInvalidEvent. */
	Invalid,
	/** Its type is one this build predates: OnUnrecognizedEvent. */
	Unrecognized,
};

/** One typed Blueprint event per server event, routed from the realtime session. */
UCLASS()
class HAIVEN_API UHaivenRealtimeEvents : public UGameInstanceSubsystem
{
	GENERATED_BODY()

public:
	virtual void Initialize(FSubsystemCollectionBase& Collection) override;
	virtual void Deinitialize() override;

	/** Parses one event frame and broadcasts its typed event. */
	EHaivenRealtimeEventRoute Route(const FString& Type, const FString& Json);

	/**
	 * account.identity.link.failed, with its V0.AccountIdentityLinkFailed payload.
	 *
	 * Schema: account-identity-link-failed/v0
	 */
	UPROPERTY(BlueprintAssignable, Category = "Haiven|Realtime|Events")
	FHaivenAccountIdentityLinkFailedReceived OnAccountIdentityLinkFailed;

	/**
	 * account.identity.linked, with its V0.AccountIdentityLinked payload.
	 *
	 * Schema: account-identity-linked/v0
	 */
	UPROPERTY(BlueprintAssignable, Category = "Haiven|Realtime|Events")
	FHaivenAccountIdentityLinkedReceived OnAccountIdentityLinked;

	/**
	 * agegate.updated, with its V0.AgegateUpdated payload.
	 *
	 * Schema: agegate-updated/v0
	 */
	UPROPERTY(BlueprintAssignable, Category = "Haiven|Realtime|Events")
	FHaivenAgegateUpdatedReceived OnAgegateUpdated;

	/**
	 * chat.channel, with its V0.ChatChannel payload.
	 *
	 * Schema: chat-channel/v0
	 */
	UPROPERTY(BlueprintAssignable, Category = "Haiven|Realtime|Events")
	FHaivenChatChannelReceived OnChatChannel;

	/**
	 * chat.channel.deleted, with its V0.ChatChannel payload.
	 *
	 * Schema: chat-channel/v0
	 */
	UPROPERTY(BlueprintAssignable, Category = "Haiven|Realtime|Events")
	FHaivenChatChannelReceived OnChatChannelDeleted;

	/**
	 * chat.channel.removed, with its V0.ChatChannelRemoved payload.
	 *
	 * Schema: chat-channel-removed/v0
	 */
	UPROPERTY(BlueprintAssignable, Category = "Haiven|Realtime|Events")
	FHaivenChatChannelRemovedReceived OnChatChannelRemoved;

	/**
	 * chat.channel.updated, with its V0.ChatChannel payload.
	 *
	 * Schema: chat-channel/v0
	 */
	UPROPERTY(BlueprintAssignable, Category = "Haiven|Realtime|Events")
	FHaivenChatChannelReceived OnChatChannelUpdated;

	/**
	 * chat.community.deleted, with its V0.ChatCommunityDeleted payload.
	 *
	 * Schema: chat-community-deleted/v0
	 */
	UPROPERTY(BlueprintAssignable, Category = "Haiven|Realtime|Events")
	FHaivenChatCommunityDeletedReceived OnChatCommunityDeleted;

	/**
	 * chat.community.member.joined, with its V0.ChatCommunityMember payload.
	 *
	 * Schema: chat-community-member/v0
	 */
	UPROPERTY(BlueprintAssignable, Category = "Haiven|Realtime|Events")
	FHaivenChatCommunityMemberReceived OnChatCommunityMemberJoined;

	/**
	 * chat.community.member.left, with its V0.ChatCommunityMember payload.
	 *
	 * Schema: chat-community-member/v0
	 */
	UPROPERTY(BlueprintAssignable, Category = "Haiven|Realtime|Events")
	FHaivenChatCommunityMemberReceived OnChatCommunityMemberLeft;

	/**
	 * chat.community.updated, with its V0.ChatCommunityUpdate payload.
	 *
	 * Schema: chat-community-update/v0
	 */
	UPROPERTY(BlueprintAssignable, Category = "Haiven|Realtime|Events")
	FHaivenChatCommunityUpdateReceived OnChatCommunityUpdated;

	/**
	 * chat.dm.left, with its V0.ChatDm payload.
	 *
	 * Schema: chat-dm/v0
	 */
	UPROPERTY(BlueprintAssignable, Category = "Haiven|Realtime|Events")
	FHaivenChatDmReceived OnChatDmLeft;

	/**
	 * chat.dm.new, with its V0.ChatDm payload.
	 *
	 * Schema: chat-dm/v0
	 */
	UPROPERTY(BlueprintAssignable, Category = "Haiven|Realtime|Events")
	FHaivenChatDmReceived OnChatDmNew;

	/**
	 * chat.message, with its V0.ChatMessage payload.
	 *
	 * Schema: chat-message/v0
	 */
	UPROPERTY(BlueprintAssignable, Category = "Haiven|Realtime|Events")
	FHaivenChatMessageReceived OnChatMessage;

	/**
	 * chat.message.deleted, with its V0.ChatMessage payload.
	 *
	 * Schema: chat-message/v0
	 */
	UPROPERTY(BlueprintAssignable, Category = "Haiven|Realtime|Events")
	FHaivenChatMessageReceived OnChatMessageDeleted;

	/**
	 * chat.message.moderated, with its V0.ChatMessageModerated payload.
	 *
	 * Schema: chat-message-moderated/v0
	 */
	UPROPERTY(BlueprintAssignable, Category = "Haiven|Realtime|Events")
	FHaivenChatMessageModeratedReceived OnChatMessageModerated;

	/**
	 * chat.message.reaction, with its V0.ChatMessageReaction payload.
	 *
	 * Schema: chat-message-reaction/v0
	 */
	UPROPERTY(BlueprintAssignable, Category = "Haiven|Realtime|Events")
	FHaivenChatMessageReactionReceived OnChatMessageReaction;

	/**
	 * chat.message.updated, with its V0.ChatMessage payload.
	 *
	 * Schema: chat-message/v0
	 */
	UPROPERTY(BlueprintAssignable, Category = "Haiven|Realtime|Events")
	FHaivenChatMessageReceived OnChatMessageUpdated;

	/**
	 * chat.typing, with its V0.ChatTyping payload.
	 *
	 * Schema: chat-typing/v0
	 */
	UPROPERTY(BlueprintAssignable, Category = "Haiven|Realtime|Events")
	FHaivenChatTypingReceived OnChatTyping;

	/**
	 * entitlements.updated, with its V0.EntitlementsUpdated payload.
	 *
	 * Schema: entitlements-updated/v0
	 */
	UPROPERTY(BlueprintAssignable, Category = "Haiven|Realtime|Events")
	FHaivenEntitlementsUpdatedReceived OnEntitlementsUpdated;

	/**
	 * friends.removed, with its V0.FriendRemoved payload.
	 *
	 * Schema: friend-removed/v0
	 */
	UPROPERTY(BlueprintAssignable, Category = "Haiven|Realtime|Events")
	FHaivenFriendRemovedReceived OnFriendsRemoved;

	/**
	 * friends.request.accepted, with its V0.FriendRelationship payload.
	 *
	 * Schema: friend-relationship/v0
	 */
	UPROPERTY(BlueprintAssignable, Category = "Haiven|Realtime|Events")
	FHaivenFriendRelationshipReceived OnFriendsRequestAccepted;

	/**
	 * friends.request.new, with its V0.FriendRequest payload.
	 *
	 * Schema: friend-request/v0
	 */
	UPROPERTY(BlueprintAssignable, Category = "Haiven|Realtime|Events")
	FHaivenFriendRequestReceived OnFriendsRequestNew;

	/**
	 * motd, with its V0.Motd payload.
	 *
	 * Schema: motd/v0
	 */
	UPROPERTY(BlueprintAssignable, Category = "Haiven|Realtime|Events")
	FHaivenMotdReceived OnMotd;

	/**
	 * notifications.delete, with its V0.NotificationDelete payload.
	 *
	 * Schema: notification-delete/v0
	 */
	UPROPERTY(BlueprintAssignable, Category = "Haiven|Realtime|Events")
	FHaivenNotificationDeleteReceived OnNotificationsDelete;

	/**
	 * notifications.new, with its V0.Notification payload.
	 *
	 * Schema: notification/v0
	 */
	UPROPERTY(BlueprintAssignable, Category = "Haiven|Realtime|Events")
	FHaivenNotificationReceived OnNotificationsNew;

	/**
	 * p2p.signal.ack, with its V0.P2pSignalAckEvent payload.
	 *
	 * Schema: p2p-signal-ack-event/v0
	 */
	UPROPERTY(BlueprintAssignable, Category = "Haiven|Realtime|Events")
	FHaivenP2pSignalAckEventReceived OnP2pSignalAck;

	/**
	 * p2p.signal.received, with its V0.P2pSignalReceived payload.
	 *
	 * Schema: p2p-signal-received/v0
	 */
	UPROPERTY(BlueprintAssignable, Category = "Haiven|Realtime|Events")
	FHaivenP2pSignalReceivedReceived OnP2pSignalReceived;

	/**
	 * presence.updated, with its V0.Presence payload.
	 *
	 * Schema: presence/v0
	 */
	UPROPERTY(BlueprintAssignable, Category = "Haiven|Realtime|Events")
	FHaivenPresenceReceived OnPresenceUpdated;

	/**
	 * session.chat.declared, with its V0.SessionChatDeclared payload.
	 *
	 * Schema: session-chat-declared/v0
	 */
	UPROPERTY(BlueprintAssignable, Category = "Haiven|Realtime|Events")
	FHaivenSessionChatDeclaredReceived OnSessionChatDeclared;

	/**
	 * session.closed, with its V0.SessionClosed payload.
	 *
	 * Schema: session-closed/v0
	 */
	UPROPERTY(BlueprintAssignable, Category = "Haiven|Realtime|Events")
	FHaivenSessionClosedReceived OnSessionClosed;

	/**
	 * session.member.joined, with its V0.SessionMemberJoined payload.
	 *
	 * Schema: session-member-joined/v0
	 */
	UPROPERTY(BlueprintAssignable, Category = "Haiven|Realtime|Events")
	FHaivenSessionMemberJoinedReceived OnSessionMemberJoined;

	/**
	 * session.member.left, with its V0.SessionMemberLeft payload.
	 *
	 * Schema: session-member-left/v0
	 */
	UPROPERTY(BlueprintAssignable, Category = "Haiven|Realtime|Events")
	FHaivenSessionMemberLeftReceived OnSessionMemberLeft;

	/**
	 * session.updated, with its V0.SessionUpdated payload.
	 *
	 * Schema: session-updated/v0
	 */
	UPROPERTY(BlueprintAssignable, Category = "Haiven|Realtime|Events")
	FHaivenSessionUpdatedReceived OnSessionUpdated;

	/** A known event whose payload did not match its contract, with the reason. */
	UPROPERTY(BlueprintAssignable, Category = "Haiven|Realtime|Events")
	FHaivenRealtimeEventInvalid OnInvalidEvent;

	/** An event whose type this build predates, with its frame: never dropped. */
	UPROPERTY(BlueprintAssignable, Category = "Haiven|Realtime|Events")
	FHaivenRealtimeFrameReceived OnUnrecognizedEvent;

private:
	UFUNCTION()
	void HandleEvent(const FString& Type, const FString& Json);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Source;
};

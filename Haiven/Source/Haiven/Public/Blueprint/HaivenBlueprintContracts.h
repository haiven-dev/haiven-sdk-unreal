// Generated from the published Haiven contract schemas. Do not edit by hand.
//
// Blueprint nodes that parse and write every contract type, and map each open
// vocabulary to and from its enum. Parsing is the C++ SDK's codec
// (Contracts/HaivenContractsJson.h), so Blueprint and C++ read a payload the
// same way.

#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "Blueprint/HaivenBlueprintTypes.h"
#include "HaivenBlueprintContracts.generated.h"

/** Blueprint nodes that parse and write every contract type and map each open vocabulary. */
UCLASS()
class HAIVEN_API UHaivenBlueprintContracts : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:
	/** Parses AccountIdentityLinkFailed JSON, such as a realtime reply's payload. False, with Error
	 * naming the field, when the JSON does not match the contract. */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Contracts")
	static bool ParseAccountIdentityLinkFailed(const FString& Json, FHaivenAccountIdentityLinkFailed& Value, FString& Error);

	/** Writes AccountIdentityLinkFailed as JSON, such as a request body or payload. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Contracts")
	static FString AccountIdentityLinkFailedToJson(const FHaivenAccountIdentityLinkFailed& Value);

	/** Parses AccountIdentityLinked JSON, such as a realtime reply's payload. False, with Error
	 * naming the field, when the JSON does not match the contract. */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Contracts")
	static bool ParseAccountIdentityLinked(const FString& Json, FHaivenAccountIdentityLinked& Value, FString& Error);

	/** Writes AccountIdentityLinked as JSON, such as a request body or payload. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Contracts")
	static FString AccountIdentityLinkedToJson(const FHaivenAccountIdentityLinked& Value);

	/** Parses AgegateUpdated JSON, such as a realtime reply's payload. False, with Error
	 * naming the field, when the JSON does not match the contract. */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Contracts")
	static bool ParseAgegateUpdated(const FString& Json, FHaivenAgegateUpdated& Value, FString& Error);

	/** Writes AgegateUpdated as JSON, such as a request body or payload. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Contracts")
	static FString AgegateUpdatedToJson(const FHaivenAgegateUpdated& Value);

	/** Parses ChatChannelRemoved JSON, such as a realtime reply's payload. False, with Error
	 * naming the field, when the JSON does not match the contract. */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Contracts")
	static bool ParseChatChannelRemoved(const FString& Json, FHaivenChatChannelRemoved& Value, FString& Error);

	/** Writes ChatChannelRemoved as JSON, such as a request body or payload. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Contracts")
	static FString ChatChannelRemovedToJson(const FHaivenChatChannelRemoved& Value);

	/** Parses ChatChannel JSON, such as a realtime reply's payload. False, with Error
	 * naming the field, when the JSON does not match the contract. */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Contracts")
	static bool ParseChatChannel(const FString& Json, FHaivenChatChannel& Value, FString& Error);

	/** Writes ChatChannel as JSON, such as a request body or payload. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Contracts")
	static FString ChatChannelToJson(const FHaivenChatChannel& Value);

	/** Parses ChatCommunityDeleted JSON, such as a realtime reply's payload. False, with Error
	 * naming the field, when the JSON does not match the contract. */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Contracts")
	static bool ParseChatCommunityDeleted(const FString& Json, FHaivenChatCommunityDeleted& Value, FString& Error);

	/** Writes ChatCommunityDeleted as JSON, such as a request body or payload. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Contracts")
	static FString ChatCommunityDeletedToJson(const FHaivenChatCommunityDeleted& Value);

	/** Parses ChatCommunityMember JSON, such as a realtime reply's payload. False, with Error
	 * naming the field, when the JSON does not match the contract. */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Contracts")
	static bool ParseChatCommunityMember(const FString& Json, FHaivenChatCommunityMember& Value, FString& Error);

	/** Writes ChatCommunityMember as JSON, such as a request body or payload. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Contracts")
	static FString ChatCommunityMemberToJson(const FHaivenChatCommunityMember& Value);

	/** Parses ChatCommunityUpdate JSON, such as a realtime reply's payload. False, with Error
	 * naming the field, when the JSON does not match the contract. */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Contracts")
	static bool ParseChatCommunityUpdate(const FString& Json, FHaivenChatCommunityUpdate& Value, FString& Error);

	/** Writes ChatCommunityUpdate as JSON, such as a request body or payload. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Contracts")
	static FString ChatCommunityUpdateToJson(const FHaivenChatCommunityUpdate& Value);

	/** Parses ChatDm JSON, such as a realtime reply's payload. False, with Error
	 * naming the field, when the JSON does not match the contract. */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Contracts")
	static bool ParseChatDm(const FString& Json, FHaivenChatDm& Value, FString& Error);

	/** Writes ChatDm as JSON, such as a request body or payload. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Contracts")
	static FString ChatDmToJson(const FHaivenChatDm& Value);

	/** Parses ChatEditRequest JSON, such as a realtime reply's payload. False, with Error
	 * naming the field, when the JSON does not match the contract. */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Contracts")
	static bool ParseChatEditRequest(const FString& Json, FHaivenChatEditRequest& Value, FString& Error);

	/** Writes ChatEditRequest as JSON, such as a request body or payload. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Contracts")
	static FString ChatEditRequestToJson(const FHaivenChatEditRequest& Value);

	/** Parses ChatMessageModerated JSON, such as a realtime reply's payload. False, with Error
	 * naming the field, when the JSON does not match the contract. */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Contracts")
	static bool ParseChatMessageModerated(const FString& Json, FHaivenChatMessageModerated& Value, FString& Error);

	/** Writes ChatMessageModerated as JSON, such as a request body or payload. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Contracts")
	static FString ChatMessageModeratedToJson(const FHaivenChatMessageModerated& Value);

	/** Parses ChatMessageReaction JSON, such as a realtime reply's payload. False, with Error
	 * naming the field, when the JSON does not match the contract. */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Contracts")
	static bool ParseChatMessageReaction(const FString& Json, FHaivenChatMessageReaction& Value, FString& Error);

	/** Writes ChatMessageReaction as JSON, such as a request body or payload. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Contracts")
	static FString ChatMessageReactionToJson(const FHaivenChatMessageReaction& Value);

	/** Parses ChatMessageSubmission JSON, such as a realtime reply's payload. False, with Error
	 * naming the field, when the JSON does not match the contract. */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Contracts")
	static bool ParseChatMessageSubmission(const FString& Json, FHaivenChatMessageSubmission& Value, FString& Error);

	/** Writes ChatMessageSubmission as JSON, such as a request body or payload. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Contracts")
	static FString ChatMessageSubmissionToJson(const FHaivenChatMessageSubmission& Value);

	/** Parses ChatMessage JSON, such as a realtime reply's payload. False, with Error
	 * naming the field, when the JSON does not match the contract. */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Contracts")
	static bool ParseChatMessage(const FString& Json, FHaivenChatMessage& Value, FString& Error);

	/** Writes ChatMessage as JSON, such as a request body or payload. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Contracts")
	static FString ChatMessageToJson(const FHaivenChatMessage& Value);

	/** Parses ChatSendRequest JSON, such as a realtime reply's payload. False, with Error
	 * naming the field, when the JSON does not match the contract. */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Contracts")
	static bool ParseChatSendRequest(const FString& Json, FHaivenChatSendRequest& Value, FString& Error);

	/** Writes ChatSendRequest as JSON, such as a request body or payload. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Contracts")
	static FString ChatSendRequestToJson(const FHaivenChatSendRequest& Value);

	/** Parses ChatTyping JSON, such as a realtime reply's payload. False, with Error
	 * naming the field, when the JSON does not match the contract. */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Contracts")
	static bool ParseChatTyping(const FString& Json, FHaivenChatTyping& Value, FString& Error);

	/** Writes ChatTyping as JSON, such as a request body or payload. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Contracts")
	static FString ChatTypingToJson(const FHaivenChatTyping& Value);

	/** Parses ContentSafetyInput JSON, such as a realtime reply's payload. False, with Error
	 * naming the field, when the JSON does not match the contract. */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Contracts")
	static bool ParseContentSafetyInput(const FString& Json, FHaivenContentSafetyInput& Value, FString& Error);

	/** Writes ContentSafetyInput as JSON, such as a request body or payload. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Contracts")
	static FString ContentSafetyInputToJson(const FHaivenContentSafetyInput& Value);

	/** Parses DepotBuild JSON, such as a realtime reply's payload. False, with Error
	 * naming the field, when the JSON does not match the contract. */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Contracts")
	static bool ParseDepotBuild(const FString& Json, FHaivenDepotBuild& Value, FString& Error);

	/** Writes DepotBuild as JSON, such as a request body or payload. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Contracts")
	static FString DepotBuildToJson(const FHaivenDepotBuild& Value);

	/** Parses EntitlementsUpdated JSON, such as a realtime reply's payload. False, with Error
	 * naming the field, when the JSON does not match the contract. */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Contracts")
	static bool ParseEntitlementsUpdated(const FString& Json, FHaivenEntitlementsUpdated& Value, FString& Error);

	/** Writes EntitlementsUpdated as JSON, such as a request body or payload. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Contracts")
	static FString EntitlementsUpdatedToJson(const FHaivenEntitlementsUpdated& Value);

	/** Parses ErrorGuidance JSON, such as a realtime reply's payload. False, with Error
	 * naming the field, when the JSON does not match the contract. */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Contracts")
	static bool ParseErrorGuidance(const FString& Json, FHaivenErrorGuidance& Value, FString& Error);

	/** Writes ErrorGuidance as JSON, such as a request body or payload. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Contracts")
	static FString ErrorGuidanceToJson(const FHaivenErrorGuidance& Value);

	/** Parses FriendRelationship JSON, such as a realtime reply's payload. False, with Error
	 * naming the field, when the JSON does not match the contract. */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Contracts")
	static bool ParseFriendRelationship(const FString& Json, FHaivenFriendRelationship& Value, FString& Error);

	/** Writes FriendRelationship as JSON, such as a request body or payload. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Contracts")
	static FString FriendRelationshipToJson(const FHaivenFriendRelationship& Value);

	/** Parses FriendRemoved JSON, such as a realtime reply's payload. False, with Error
	 * naming the field, when the JSON does not match the contract. */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Contracts")
	static bool ParseFriendRemoved(const FString& Json, FHaivenFriendRemoved& Value, FString& Error);

	/** Writes FriendRemoved as JSON, such as a request body or payload. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Contracts")
	static FString FriendRemovedToJson(const FHaivenFriendRemoved& Value);

	/** Parses FriendRequest JSON, such as a realtime reply's payload. False, with Error
	 * naming the field, when the JSON does not match the contract. */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Contracts")
	static bool ParseFriendRequest(const FString& Json, FHaivenFriendRequest& Value, FString& Error);

	/** Writes FriendRequest as JSON, such as a request body or payload. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Contracts")
	static FString FriendRequestToJson(const FHaivenFriendRequest& Value);

	/** Parses LocalSafetyAssessment JSON, such as a realtime reply's payload. False, with Error
	 * naming the field, when the JSON does not match the contract. */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Contracts")
	static bool ParseLocalSafetyAssessment(const FString& Json, FHaivenLocalSafetyAssessment& Value, FString& Error);

	/** Writes LocalSafetyAssessment as JSON, such as a request body or payload. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Contracts")
	static FString LocalSafetyAssessmentToJson(const FHaivenLocalSafetyAssessment& Value);

	/** Parses Motd JSON, such as a realtime reply's payload. False, with Error
	 * naming the field, when the JSON does not match the contract. */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Contracts")
	static bool ParseMotd(const FString& Json, FHaivenMotd& Value, FString& Error);

	/** Writes Motd as JSON, such as a request body or payload. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Contracts")
	static FString MotdToJson(const FHaivenMotd& Value);

	/** Parses NotificationDelete JSON, such as a realtime reply's payload. False, with Error
	 * naming the field, when the JSON does not match the contract. */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Contracts")
	static bool ParseNotificationDelete(const FString& Json, FHaivenNotificationDelete& Value, FString& Error);

	/** Writes NotificationDelete as JSON, such as a request body or payload. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Contracts")
	static FString NotificationDeleteToJson(const FHaivenNotificationDelete& Value);

	/** Parses NotificationGetRequest JSON, such as a realtime reply's payload. False, with Error
	 * naming the field, when the JSON does not match the contract. */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Contracts")
	static bool ParseNotificationGetRequest(const FString& Json, FHaivenNotificationGetRequest& Value, FString& Error);

	/** Writes NotificationGetRequest as JSON, such as a request body or payload. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Contracts")
	static FString NotificationGetRequestToJson(const FHaivenNotificationGetRequest& Value);

	/** Parses NotificationList JSON, such as a realtime reply's payload. False, with Error
	 * naming the field, when the JSON does not match the contract. */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Contracts")
	static bool ParseNotificationList(const FString& Json, TArray<FHaivenNotificationListItem>& Value, FString& Error);

	/** Writes NotificationList as JSON, such as a request body or payload. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Contracts")
	static FString NotificationListToJson(const TArray<FHaivenNotificationListItem>& Value);

	/** Parses NotificationReadRequest JSON, such as a realtime reply's payload. False, with Error
	 * naming the field, when the JSON does not match the contract. */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Contracts")
	static bool ParseNotificationReadRequest(const FString& Json, FHaivenNotificationReadRequest& Value, FString& Error);

	/** Writes NotificationReadRequest as JSON, such as a request body or payload. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Contracts")
	static FString NotificationReadRequestToJson(const FHaivenNotificationReadRequest& Value);

	/** Parses NotificationUpdateRequest JSON, such as a realtime reply's payload. False, with Error
	 * naming the field, when the JSON does not match the contract. */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Contracts")
	static bool ParseNotificationUpdateRequest(const FString& Json, FHaivenNotificationUpdateRequest& Value, FString& Error);

	/** Writes NotificationUpdateRequest as JSON, such as a request body or payload. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Contracts")
	static FString NotificationUpdateRequestToJson(const FHaivenNotificationUpdateRequest& Value);

	/** Parses Notification JSON, such as a realtime reply's payload. False, with Error
	 * naming the field, when the JSON does not match the contract. */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Contracts")
	static bool ParseNotification(const FString& Json, FHaivenNotification& Value, FString& Error);

	/** Writes Notification as JSON, such as a request body or payload. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Contracts")
	static FString NotificationToJson(const FHaivenNotification& Value);

	/** Parses OfflineEntitlementsSnapshot JSON, such as a realtime reply's payload. False, with Error
	 * naming the field, when the JSON does not match the contract. */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Contracts")
	static bool ParseOfflineEntitlementsSnapshot(const FString& Json, FHaivenOfflineEntitlementsSnapshot& Value, FString& Error);

	/** Writes OfflineEntitlementsSnapshot as JSON. Returns empty if no wire ID is available
	 * and the snapshot has no valid environment ID. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Contracts")
	static FString OfflineEntitlementsSnapshotToJson(const FHaivenOfflineEntitlementsSnapshot& Value);

	/** Parses OfflineInventorySnapshot JSON, such as a realtime reply's payload. False, with Error
	 * naming the field, when the JSON does not match the contract. */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Contracts")
	static bool ParseOfflineInventorySnapshot(const FString& Json, FHaivenOfflineInventorySnapshot& Value, FString& Error);

	/** Writes OfflineInventorySnapshot as JSON. Returns empty if no wire ID is available
	 * and the snapshot has no valid environment ID. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Contracts")
	static FString OfflineInventorySnapshotToJson(const FHaivenOfflineInventorySnapshot& Value);

	/** Parses OfflineKeySet JSON, such as a realtime reply's payload. False, with Error
	 * naming the field, when the JSON does not match the contract. */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Contracts")
	static bool ParseOfflineKeySet(const FString& Json, FHaivenOfflineKeySet& Value, FString& Error);

	/** Writes OfflineKeySet as JSON, such as a request body or payload. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Contracts")
	static FString OfflineKeySetToJson(const FHaivenOfflineKeySet& Value);

	/** Parses P2pIceServersReply JSON, such as a realtime reply's payload. False, with Error
	 * naming the field, when the JSON does not match the contract. */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Contracts")
	static bool ParseP2pIceServersReply(const FString& Json, FHaivenP2pIceServersReply& Value, FString& Error);

	/** Writes P2pIceServersReply as JSON, such as a request body or payload. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Contracts")
	static FString P2pIceServersReplyToJson(const FHaivenP2pIceServersReply& Value);

	/** Parses P2pSignalAckEvent JSON, such as a realtime reply's payload. False, with Error
	 * naming the field, when the JSON does not match the contract. */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Contracts")
	static bool ParseP2pSignalAckEvent(const FString& Json, FHaivenP2pSignalAckEvent& Value, FString& Error);

	/** Writes P2pSignalAckEvent as JSON, such as a request body or payload. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Contracts")
	static FString P2pSignalAckEventToJson(const FHaivenP2pSignalAckEvent& Value);

	/** Parses P2pSignalAck JSON, such as a realtime reply's payload. False, with Error
	 * naming the field, when the JSON does not match the contract. */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Contracts")
	static bool ParseP2pSignalAck(const FString& Json, FHaivenP2pSignalAck& Value, FString& Error);

	/** Writes P2pSignalAck as JSON, such as a request body or payload. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Contracts")
	static FString P2pSignalAckToJson(const FHaivenP2pSignalAck& Value);

	/** Parses P2pSignalReceived JSON, such as a realtime reply's payload. False, with Error
	 * naming the field, when the JSON does not match the contract. */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Contracts")
	static bool ParseP2pSignalReceived(const FString& Json, FHaivenP2pSignalReceived& Value, FString& Error);

	/** Writes P2pSignalReceived as JSON, such as a request body or payload. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Contracts")
	static FString P2pSignalReceivedToJson(const FHaivenP2pSignalReceived& Value);

	/** Parses P2pSignal JSON, such as a realtime reply's payload. False, with Error
	 * naming the field, when the JSON does not match the contract. */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Contracts")
	static bool ParseP2pSignal(const FString& Json, FHaivenP2pSignal& Value, FString& Error);

	/** Writes P2pSignal as JSON, such as a request body or payload. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Contracts")
	static FString P2pSignalToJson(const FHaivenP2pSignal& Value);

	/** Parses Presence JSON, such as a realtime reply's payload. False, with Error
	 * naming the field, when the JSON does not match the contract. */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Contracts")
	static bool ParsePresence(const FString& Json, FHaivenPresence& Value, FString& Error);

	/** Writes Presence as JSON, such as a request body or payload. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Contracts")
	static FString PresenceToJson(const FHaivenPresence& Value);

	/** Parses SafetyBundleManifest JSON, such as a realtime reply's payload. False, with Error
	 * naming the field, when the JSON does not match the contract. */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Contracts")
	static bool ParseSafetyBundleManifest(const FString& Json, FHaivenSafetyBundleManifest& Value, FString& Error);

	/** Writes SafetyBundleManifest as JSON, such as a request body or payload. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Contracts")
	static FString SafetyBundleManifestToJson(const FHaivenSafetyBundleManifest& Value);

	/** Parses SessionChatDeclared JSON, such as a realtime reply's payload. False, with Error
	 * naming the field, when the JSON does not match the contract. */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Contracts")
	static bool ParseSessionChatDeclared(const FString& Json, FHaivenSessionChatDeclared& Value, FString& Error);

	/** Writes SessionChatDeclared as JSON, such as a request body or payload. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Contracts")
	static FString SessionChatDeclaredToJson(const FHaivenSessionChatDeclared& Value);

	/** Parses SessionClosed JSON, such as a realtime reply's payload. False, with Error
	 * naming the field, when the JSON does not match the contract. */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Contracts")
	static bool ParseSessionClosed(const FString& Json, FHaivenSessionClosed& Value, FString& Error);

	/** Writes SessionClosed as JSON, such as a request body or payload. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Contracts")
	static FString SessionClosedToJson(const FHaivenSessionClosed& Value);

	/** Parses SessionMemberJoined JSON, such as a realtime reply's payload. False, with Error
	 * naming the field, when the JSON does not match the contract. */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Contracts")
	static bool ParseSessionMemberJoined(const FString& Json, FHaivenSessionMemberJoined& Value, FString& Error);

	/** Writes SessionMemberJoined as JSON, such as a request body or payload. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Contracts")
	static FString SessionMemberJoinedToJson(const FHaivenSessionMemberJoined& Value);

	/** Parses SessionMemberLeft JSON, such as a realtime reply's payload. False, with Error
	 * naming the field, when the JSON does not match the contract. */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Contracts")
	static bool ParseSessionMemberLeft(const FString& Json, FHaivenSessionMemberLeft& Value, FString& Error);

	/** Writes SessionMemberLeft as JSON, such as a request body or payload. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Contracts")
	static FString SessionMemberLeftToJson(const FHaivenSessionMemberLeft& Value);

	/** Parses SessionPeerConnected JSON, such as a realtime reply's payload. False, with Error
	 * naming the field, when the JSON does not match the contract. */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Contracts")
	static bool ParseSessionPeerConnected(const FString& Json, FHaivenSessionPeerConnected& Value, FString& Error);

	/** Writes SessionPeerConnected as JSON, such as a request body or payload. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Contracts")
	static FString SessionPeerConnectedToJson(const FHaivenSessionPeerConnected& Value);

	/** Parses SessionResumeReply JSON, such as a realtime reply's payload. False, with Error
	 * naming the field, when the JSON does not match the contract. */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Contracts")
	static bool ParseSessionResumeReply(const FString& Json, FHaivenSessionResumeReply& Value, FString& Error);

	/** Writes SessionResumeReply as JSON, such as a request body or payload. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Contracts")
	static FString SessionResumeReplyToJson(const FHaivenSessionResumeReply& Value);

	/** Parses SessionResumeRequest JSON, such as a realtime reply's payload. False, with Error
	 * naming the field, when the JSON does not match the contract. */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Contracts")
	static bool ParseSessionResumeRequest(const FString& Json, FHaivenSessionResumeRequest& Value, FString& Error);

	/** Writes SessionResumeRequest as JSON, such as a request body or payload. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Contracts")
	static FString SessionResumeRequestToJson(const FHaivenSessionResumeRequest& Value);

	/** Parses SessionUpdated JSON, such as a realtime reply's payload. False, with Error
	 * naming the field, when the JSON does not match the contract. */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Contracts")
	static bool ParseSessionUpdated(const FString& Json, FHaivenSessionUpdated& Value, FString& Error);

	/** Writes SessionUpdated as JSON, such as a request body or payload. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Contracts")
	static FString SessionUpdatedToJson(const FHaivenSessionUpdated& Value);

	/** Parses SetupManifest JSON, such as a realtime reply's payload. False, with Error
	 * naming the field, when the JSON does not match the contract. */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Contracts")
	static bool ParseSetupManifest(const FString& Json, FHaivenSetupManifest& Value, FString& Error);

	/** Writes SetupManifest as JSON, such as a request body or payload. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Contracts")
	static FString SetupManifestToJson(const FHaivenSetupManifest& Value);

	/** Parses SignedDepotBuild JSON, such as a realtime reply's payload. False, with Error
	 * naming the field, when the JSON does not match the contract. */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Contracts")
	static bool ParseSignedDepotBuild(const FString& Json, FHaivenSignedDepotBuild& Value, FString& Error);

	/** Writes SignedDepotBuild as JSON, such as a request body or payload. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Contracts")
	static FString SignedDepotBuildToJson(const FHaivenSignedDepotBuild& Value);

	/** Parses WsAuthExpiredDropped JSON, such as a realtime reply's payload. False, with Error
	 * naming the field, when the JSON does not match the contract. */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Contracts")
	static bool ParseWsAuthExpiredDropped(const FString& Json, FHaivenWsAuthExpiredDropped& Value, FString& Error);

	/** Writes WsAuthExpiredDropped as JSON, such as a request body or payload. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Contracts")
	static FString WsAuthExpiredDroppedToJson(const FHaivenWsAuthExpiredDropped& Value);

	/** Parses WsAuthRequest JSON, such as a realtime reply's payload. False, with Error
	 * naming the field, when the JSON does not match the contract. */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Contracts")
	static bool ParseWsAuthRequest(const FString& Json, FHaivenWsAuthRequest& Value, FString& Error);

	/** Writes WsAuthRequest as JSON, such as a request body or payload. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Contracts")
	static FString WsAuthRequestToJson(const FHaivenWsAuthRequest& Value);

	/** Parses WsChatChannelEvent JSON, such as a realtime reply's payload. False, with Error
	 * naming the field, when the JSON does not match the contract. */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Contracts")
	static bool ParseWsChatChannelEvent(const FString& Json, FHaivenWsChatChannelEvent& Value, FString& Error);

	/** Writes WsChatChannelEvent as JSON, such as a request body or payload. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Contracts")
	static FString WsChatChannelEventToJson(const FHaivenWsChatChannelEvent& Value);

	/** Parses WsChatDmEvent JSON, such as a realtime reply's payload. False, with Error
	 * naming the field, when the JSON does not match the contract. */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Contracts")
	static bool ParseWsChatDmEvent(const FString& Json, FHaivenWsChatDmEvent& Value, FString& Error);

	/** Writes WsChatDmEvent as JSON, such as a request body or payload. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Contracts")
	static FString WsChatDmEventToJson(const FHaivenWsChatDmEvent& Value);

	/** Parses WsChatEditRequest JSON, such as a realtime reply's payload. False, with Error
	 * naming the field, when the JSON does not match the contract. */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Contracts")
	static bool ParseWsChatEditRequest(const FString& Json, FHaivenWsChatEditRequest& Value, FString& Error);

	/** Writes WsChatEditRequest as JSON, such as a request body or payload. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Contracts")
	static FString WsChatEditRequestToJson(const FHaivenWsChatEditRequest& Value);

	/** Parses WsChatMemberEvent JSON, such as a realtime reply's payload. False, with Error
	 * naming the field, when the JSON does not match the contract. */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Contracts")
	static bool ParseWsChatMemberEvent(const FString& Json, FHaivenWsChatMemberEvent& Value, FString& Error);

	/** Writes WsChatMemberEvent as JSON, such as a request body or payload. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Contracts")
	static FString WsChatMemberEventToJson(const FHaivenWsChatMemberEvent& Value);

	/** Parses WsChatMessageEvent JSON, such as a realtime reply's payload. False, with Error
	 * naming the field, when the JSON does not match the contract. */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Contracts")
	static bool ParseWsChatMessageEvent(const FString& Json, FHaivenWsChatMessageEvent& Value, FString& Error);

	/** Writes WsChatMessageEvent as JSON, such as a request body or payload. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Contracts")
	static FString WsChatMessageEventToJson(const FHaivenWsChatMessageEvent& Value);

	/** Parses WsChatSendRequest JSON, such as a realtime reply's payload. False, with Error
	 * naming the field, when the JSON does not match the contract. */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Contracts")
	static bool ParseWsChatSendRequest(const FString& Json, FHaivenWsChatSendRequest& Value, FString& Error);

	/** Writes WsChatSendRequest as JSON, such as a request body or payload. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Contracts")
	static FString WsChatSendRequestToJson(const FHaivenWsChatSendRequest& Value);

	/** Parses WsChatServerEvent JSON, such as a realtime reply's payload. False, with Error
	 * naming the field, when the JSON does not match the contract. */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Contracts")
	static bool ParseWsChatServerEvent(const FString& Json, FHaivenWsChatServerEvent& Value, FString& Error);

	/** Writes WsChatServerEvent as JSON, such as a request body or payload. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Contracts")
	static FString WsChatServerEventToJson(const FHaivenWsChatServerEvent& Value);

	/** Parses WsChatTypingEvent JSON, such as a realtime reply's payload. False, with Error
	 * naming the field, when the JSON does not match the contract. */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Contracts")
	static bool ParseWsChatTypingEvent(const FString& Json, FHaivenWsChatTypingEvent& Value, FString& Error);

	/** Writes WsChatTypingEvent as JSON, such as a request body or payload. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Contracts")
	static FString WsChatTypingEventToJson(const FHaivenWsChatTypingEvent& Value);

	/** Parses WsChatTypingRequest JSON, such as a realtime reply's payload. False, with Error
	 * naming the field, when the JSON does not match the contract. */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Contracts")
	static bool ParseWsChatTypingRequest(const FString& Json, FHaivenWsChatTypingRequest& Value, FString& Error);

	/** Writes WsChatTypingRequest as JSON, such as a request body or payload. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Contracts")
	static FString WsChatTypingRequestToJson(const FHaivenWsChatTypingRequest& Value);

	/** Parses WsClientFrame JSON, such as a realtime reply's payload. False, with Error
	 * naming the field, when the JSON does not match the contract. */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Contracts")
	static bool ParseWsClientFrame(const FString& Json, FHaivenWsClientFrame& Value, FString& Error);

	/** Writes WsClientFrame as JSON, such as a request body or payload. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Contracts")
	static FString WsClientFrameToJson(const FHaivenWsClientFrame& Value);

	/** Parses WsDroppedFrames JSON, such as a realtime reply's payload. False, with Error
	 * naming the field, when the JSON does not match the contract. */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Contracts")
	static bool ParseWsDroppedFrames(const FString& Json, FHaivenWsDroppedFrames& Value, FString& Error);

	/** Writes WsDroppedFrames as JSON, such as a request body or payload. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Contracts")
	static FString WsDroppedFramesToJson(const FHaivenWsDroppedFrames& Value);

	/** Parses WsHandshake JSON, such as a realtime reply's payload. False, with Error
	 * naming the field, when the JSON does not match the contract. */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Contracts")
	static bool ParseWsHandshake(const FString& Json, FHaivenWsHandshake& Value, FString& Error);

	/** Writes WsHandshake as JSON, such as a request body or payload. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Contracts")
	static FString WsHandshakeToJson(const FHaivenWsHandshake& Value);

	/** Parses WsNotificationGetRequest JSON, such as a realtime reply's payload. False, with Error
	 * naming the field, when the JSON does not match the contract. */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Contracts")
	static bool ParseWsNotificationGetRequest(const FString& Json, FHaivenWsNotificationGetRequest& Value, FString& Error);

	/** Writes WsNotificationGetRequest as JSON, such as a request body or payload. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Contracts")
	static FString WsNotificationGetRequestToJson(const FHaivenWsNotificationGetRequest& Value);

	/** Parses WsNotificationReadRequest JSON, such as a realtime reply's payload. False, with Error
	 * naming the field, when the JSON does not match the contract. */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Contracts")
	static bool ParseWsNotificationReadRequest(const FString& Json, FHaivenWsNotificationReadRequest& Value, FString& Error);

	/** Writes WsNotificationReadRequest as JSON, such as a request body or payload. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Contracts")
	static FString WsNotificationReadRequestToJson(const FHaivenWsNotificationReadRequest& Value);

	/** Parses WsNotificationUpdateRequest JSON, such as a realtime reply's payload. False, with Error
	 * naming the field, when the JSON does not match the contract. */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Contracts")
	static bool ParseWsNotificationUpdateRequest(const FString& Json, FHaivenWsNotificationUpdateRequest& Value, FString& Error);

	/** Writes WsNotificationUpdateRequest as JSON, such as a request body or payload. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Contracts")
	static FString WsNotificationUpdateRequestToJson(const FHaivenWsNotificationUpdateRequest& Value);

	/** Parses WsNotification JSON, such as a realtime reply's payload. False, with Error
	 * naming the field, when the JSON does not match the contract. */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Contracts")
	static bool ParseWsNotification(const FString& Json, FHaivenWsNotification& Value, FString& Error);

	/** Writes WsNotification as JSON, such as a request body or payload. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Contracts")
	static FString WsNotificationToJson(const FHaivenWsNotification& Value);

	/** Parses WsPresenceEvent JSON, such as a realtime reply's payload. False, with Error
	 * naming the field, when the JSON does not match the contract. */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Contracts")
	static bool ParseWsPresenceEvent(const FString& Json, FHaivenWsPresenceEvent& Value, FString& Error);

	/** Writes WsPresenceEvent as JSON, such as a request body or payload. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Contracts")
	static FString WsPresenceEventToJson(const FHaivenWsPresenceEvent& Value);

	/** Parses WsServerEvent JSON, such as a realtime reply's payload. False, with Error
	 * naming the field, when the JSON does not match the contract. */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Contracts")
	static bool ParseWsServerEvent(const FString& Json, FHaivenWsServerEvent& Value, FString& Error);

	/** Writes WsServerEvent as JSON, such as a request body or payload. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Contracts")
	static FString WsServerEventToJson(const FHaivenWsServerEvent& Value);

	/** Parses WsServerReply JSON, such as a realtime reply's payload. False, with Error
	 * naming the field, when the JSON does not match the contract. */
	UFUNCTION(BlueprintCallable, Category = "Haiven|Contracts")
	static bool ParseWsServerReply(const FString& Json, FHaivenWsServerReply& Value, FString& Error);

	/** Writes WsServerReply as JSON, such as a request body or payload. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Contracts")
	static FString WsServerReplyToJson(const FHaivenWsServerReply& Value);

	/** The ErrorCode a wire value names, or Unrecognized for one this build predates. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Vocabulary")
	static EHaivenErrorCode ToErrorCode(const FString& Value);

	/** The wire value of a ErrorCode; empty for Unrecognized. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Vocabulary")
	static FString ErrorCodeToString(EHaivenErrorCode Value);

	/** The MessageType a wire value names, or Unrecognized for one this build predates. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Vocabulary")
	static EHaivenMessageType ToMessageType(const FString& Value);

	/** The wire value of a MessageType; empty for Unrecognized. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Vocabulary")
	static FString MessageTypeToString(EHaivenMessageType Value);

	/** The SdkErrorCode a wire value names, or Unrecognized for one this build predates. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Vocabulary")
	static EHaivenSdkErrorCode ToSdkErrorCode(const FString& Value);

	/** The wire value of a SdkErrorCode; empty for Unrecognized. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Vocabulary")
	static FString SdkErrorCodeToString(EHaivenSdkErrorCode Value);

	/** The WsErrorCode a wire value names, or Unrecognized for one this build predates. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Vocabulary")
	static EHaivenWsErrorCode ToWsErrorCode(const FString& Value);

	/** The wire value of a WsErrorCode; empty for Unrecognized. */
	UFUNCTION(BlueprintPure, Category = "Haiven|Vocabulary")
	static FString WsErrorCodeToString(EHaivenWsErrorCode Value);
};

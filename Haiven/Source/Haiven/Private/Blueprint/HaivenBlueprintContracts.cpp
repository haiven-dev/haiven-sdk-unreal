// Generated from the published Haiven contract schemas. Do not edit by hand.

#include "Blueprint/HaivenBlueprintContracts.h"
#include "Blueprint/HaivenBlueprintConvert.h"
#include "Contracts/HaivenContractsJson.h"

#include <cstdint>
#include <limits>
#include <optional>
#include <string>
#include <utility>
#include <vector>

// Named rather than anonymous: a unity build joins this file with the plugin's
// others, and an anonymous helper of the same name there would collide.
namespace HaivenBlueprintDetail
{
	std::string ToUtf8(const FString& Value)
	{
		FTCHARToUTF8 Converted(*Value);
		return std::string(Converted.Get(), Converted.Length());
	}

	FString FromUtf8(const std::string& Value)
	{
		return FString(UTF8_TO_TCHAR(Value.c_str()));
	}

	template <typename Target>
	bool IntegerFits(const std::int64_t Value)
	{
		return Value >= static_cast<std::int64_t>(std::numeric_limits<Target>::lowest())
			&& Value <= static_cast<std::int64_t>(std::numeric_limits<Target>::max());
	}
	bool CanConvertToCpp(const FHaivenAccountIdentityLinkFailed& Value);
	bool CanConvertToCpp(const FHaivenAccountIdentityLinked& Value);
	bool CanConvertToCpp(const FHaivenAgegateUpdated& Value);
	bool CanConvertToCpp(const FHaivenChatChannelRemoved& Value);
	bool CanConvertToCpp(const FHaivenChatChannel& Value);
	bool CanConvertToCpp(const FHaivenChatCommunityDeleted& Value);
	bool CanConvertToCpp(const FHaivenChatCommunityMemberUser& Value);
	bool CanConvertToCpp(const FHaivenChatCommunityMember& Value);
	bool CanConvertToCpp(const FHaivenChatCommunityUpdate& Value);
	bool CanConvertToCpp(const FHaivenChatDmFriendUser& Value);
	bool CanConvertToCpp(const FHaivenChatDmFriend& Value);
	bool CanConvertToCpp(const FHaivenChatDm& Value);
	bool CanConvertToCpp(const FHaivenChatEditRequest& Value);
	bool CanConvertToCpp(const FHaivenChatMessageModerated& Value);
	bool CanConvertToCpp(const FHaivenChatMessageReactionUser& Value);
	bool CanConvertToCpp(const FHaivenChatMessageReactionEmoji& Value);
	bool CanConvertToCpp(const FHaivenChatMessageReaction& Value);
	bool CanConvertToCpp(const FHaivenChatMessageSubmissionMessageCustomEmojiItem& Value);
	bool CanConvertToCpp(const FHaivenChatMessageSubmissionMessageAuthor& Value);
	bool CanConvertToCpp(const FHaivenChatMessageSubmissionMessage& Value);
	bool CanConvertToCpp(const FHaivenChatMessageSubmission& Value);
	bool CanConvertToCpp(const FHaivenChatMessageCustomEmojiItem& Value);
	bool CanConvertToCpp(const FHaivenChatMessageAuthor& Value);
	bool CanConvertToCpp(const FHaivenChatMessage& Value);
	bool CanConvertToCpp(const FHaivenChatSendRequest& Value);
	bool CanConvertToCpp(const FHaivenChatTyping& Value);
	bool CanConvertToCpp(const FHaivenContentSafetyInput& Value);
	bool CanConvertToCpp(const FHaivenDepotBuildLaunch& Value);
	bool CanConvertToCpp(const FHaivenDepotBuild& Value);
	bool CanConvertToCpp(const FHaivenEntitlementsUpdated& Value);
	bool CanConvertToCpp(const FHaivenErrorGuidanceMapItem& Value);
	bool CanConvertToCpp(const FHaivenErrorGuidanceRecordsItemTombstone& Value);
	bool CanConvertToCpp(const FHaivenErrorGuidanceRecordsItem& Value);
	bool CanConvertToCpp(const FHaivenErrorGuidanceCategoriesItem& Value);
	bool CanConvertToCpp(const FHaivenErrorGuidance& Value);
	bool CanConvertToCpp(const FHaivenFriendRelationshipPresenceStatusEmoji& Value);
	bool CanConvertToCpp(const FHaivenFriendRelationshipPresenceStatus& Value);
	bool CanConvertToCpp(const FHaivenFriendRelationshipPresenceAvailability& Value);
	bool CanConvertToCpp(const FHaivenFriendRelationshipPresence& Value);
	bool CanConvertToCpp(const FHaivenFriendRelationship& Value);
	bool CanConvertToCpp(const FHaivenFriendRemoved& Value);
	bool CanConvertToCpp(const FHaivenFriendRequest& Value);
	bool CanConvertToCpp(const FHaivenLocalSafetyAssessment& Value);
	bool CanConvertToCpp(const FHaivenMotd& Value);
	bool CanConvertToCpp(const FHaivenNotificationDelete& Value);
	bool CanConvertToCpp(const FHaivenNotificationGetRequest& Value);
	bool CanConvertToCpp(const FHaivenNotificationListItem& Value);
	bool CanConvertToCpp(const FHaivenNotificationReadRequest& Value);
	bool CanConvertToCpp(const FHaivenNotificationUpdateRequest& Value);
	bool CanConvertToCpp(const FHaivenNotification& Value);
	bool CanConvertToCpp(const FHaivenOfflineEntitlementsSnapshotEntitlementsItem& Value);
	bool CanConvertToCpp(const FHaivenOfflineEntitlementsSnapshot& Value);
	bool CanConvertToCpp(const FHaivenOfflineInventorySnapshotItemsItem& Value);
	bool CanConvertToCpp(const FHaivenOfflineInventorySnapshot& Value);
	bool CanConvertToCpp(const FHaivenOfflineKeySetKeysItem& Value);
	bool CanConvertToCpp(const FHaivenOfflineKeySet& Value);
	bool CanConvertToCpp(const FHaivenP2pIceServersReplyIceServersItem& Value);
	bool CanConvertToCpp(const FHaivenP2pIceServersReply& Value);
	bool CanConvertToCpp(const FHaivenP2pSignalAckEvent& Value);
	bool CanConvertToCpp(const FHaivenP2pSignalAck& Value);
	bool CanConvertToCpp(const FHaivenP2pSignalReceived& Value);
	bool CanConvertToCpp(const FHaivenP2pSignal& Value);
	bool CanConvertToCpp(const FHaivenPresenceStatusEmoji& Value);
	bool CanConvertToCpp(const FHaivenPresenceStatus& Value);
	bool CanConvertToCpp(const FHaivenPresenceAvailability& Value);
	bool CanConvertToCpp(const FHaivenPresence& Value);
	bool CanConvertToCpp(const FHaivenSafetyBundleManifest& Value);
	bool CanConvertToCpp(const FHaivenSessionChatDeclared& Value);
	bool CanConvertToCpp(const FHaivenSessionClosed& Value);
	bool CanConvertToCpp(const FHaivenSessionMemberJoined& Value);
	bool CanConvertToCpp(const FHaivenSessionMemberLeft& Value);
	bool CanConvertToCpp(const FHaivenSessionPeerConnected& Value);
	bool CanConvertToCpp(const FHaivenSessionResumeReply& Value);
	bool CanConvertToCpp(const FHaivenSessionResumeRequest& Value);
	bool CanConvertToCpp(const FHaivenSessionUpdated& Value);
	bool CanConvertToCpp(const FHaivenSetupManifestEnginesItemStepsItem& Value);
	bool CanConvertToCpp(const FHaivenSetupManifestEnginesItemInstall& Value);
	bool CanConvertToCpp(const FHaivenSetupManifestEnginesItemConfigFile& Value);
	bool CanConvertToCpp(const FHaivenSetupManifestEnginesItem& Value);
	bool CanConvertToCpp(const FHaivenSetupManifestConfigKeysItem& Value);
	bool CanConvertToCpp(const FHaivenSetupManifestEnvironmentsItem& Value);
	bool CanConvertToCpp(const FHaivenSetupManifestUrlTemplates& Value);
	bool CanConvertToCpp(const FHaivenSetupManifest& Value);
	bool CanConvertToCpp(const FHaivenSignedDepotBuildSignaturesItem& Value);
	bool CanConvertToCpp(const FHaivenSignedDepotBuild& Value);
	bool CanConvertToCpp(const FHaivenWsAuthExpiredDroppedTypesItem& Value);
	bool CanConvertToCpp(const FHaivenWsAuthExpiredDropped& Value);
	bool CanConvertToCpp(const FHaivenWsAuthRequestSdk& Value);
	bool CanConvertToCpp(const FHaivenWsAuthRequest& Value);
	bool CanConvertToCpp(const FHaivenWsChatChannelEvent& Value);
	bool CanConvertToCpp(const FHaivenWsChatDmEventFriend& Value);
	bool CanConvertToCpp(const FHaivenWsChatDmEvent& Value);
	bool CanConvertToCpp(const FHaivenWsChatEditRequest& Value);
	bool CanConvertToCpp(const FHaivenWsChatMemberEvent& Value);
	bool CanConvertToCpp(const FHaivenWsChatMessageEvent& Value);
	bool CanConvertToCpp(const FHaivenWsChatSendRequest& Value);
	bool CanConvertToCpp(const FHaivenWsChatServerEvent& Value);
	bool CanConvertToCpp(const FHaivenWsChatTypingEvent& Value);
	bool CanConvertToCpp(const FHaivenWsChatTypingRequest& Value);
	bool CanConvertToCpp(const FHaivenWsClientFrame& Value);
	bool CanConvertToCpp(const FHaivenWsDroppedFramesTypesItem& Value);
	bool CanConvertToCpp(const FHaivenWsDroppedFrames& Value);
	bool CanConvertToCpp(const FHaivenWsHandshakeSdk& Value);
	bool CanConvertToCpp(const FHaivenWsHandshakeContract& Value);
	bool CanConvertToCpp(const FHaivenWsHandshake& Value);
	bool CanConvertToCpp(const FHaivenWsNotificationGetRequest& Value);
	bool CanConvertToCpp(const FHaivenWsNotificationReadRequest& Value);
	bool CanConvertToCpp(const FHaivenWsNotificationUpdateRequest& Value);
	bool CanConvertToCpp(const FHaivenWsNotification& Value);
	bool CanConvertToCpp(const FHaivenWsPresenceEventStatus& Value);
	bool CanConvertToCpp(const FHaivenWsPresenceEventAvailability& Value);
	bool CanConvertToCpp(const FHaivenWsPresenceEvent& Value);
	bool CanConvertToCpp(const FHaivenWsServerEvent& Value);
	bool CanConvertToCpp(const FHaivenWsServerReply& Value);

	bool CanConvertToCpp(const FHaivenAccountIdentityLinkFailed& Value)
	{
		(void)Value;
		return true;
	}

	bool CanConvertToCpp(const FHaivenAccountIdentityLinked& Value)
	{
		(void)Value;
		return true;
	}

	bool CanConvertToCpp(const FHaivenAgegateUpdated& Value)
	{
		(void)Value;
		return true;
	}

	bool CanConvertToCpp(const FHaivenChatChannelRemoved& Value)
	{
		(void)Value;
		return true;
	}

	bool CanConvertToCpp(const FHaivenChatChannel& Value)
	{
		if (!IntegerFits<int>(Value.Position)) return false;
		return true;
	}

	bool CanConvertToCpp(const FHaivenChatCommunityDeleted& Value)
	{
		(void)Value;
		return true;
	}

	bool CanConvertToCpp(const FHaivenChatCommunityMemberUser& Value)
	{
		(void)Value;
		return true;
	}

	bool CanConvertToCpp(const FHaivenChatCommunityMember& Value)
	{
		if (Value.bHasUser)
		{
			if (!CanConvertToCpp(Value.User)) return false;
		}
		if (!IntegerFits<int>(Value.MemberCount)) return false;
		return true;
	}

	bool CanConvertToCpp(const FHaivenChatCommunityUpdate& Value)
	{
		(void)Value;
		return true;
	}

	bool CanConvertToCpp(const FHaivenChatDmFriendUser& Value)
	{
		(void)Value;
		return true;
	}

	bool CanConvertToCpp(const FHaivenChatDmFriend& Value)
	{
		if (Value.bHasUser)
		{
			if (!CanConvertToCpp(Value.User)) return false;
		}
		return true;
	}

	bool CanConvertToCpp(const FHaivenChatDm& Value)
	{
		if (!CanConvertToCpp(Value.Friend)) return false;
		return true;
	}

	bool CanConvertToCpp(const FHaivenChatEditRequest& Value)
	{
		(void)Value;
		return true;
	}

	bool CanConvertToCpp(const FHaivenChatMessageModerated& Value)
	{
		(void)Value;
		return true;
	}

	bool CanConvertToCpp(const FHaivenChatMessageReactionUser& Value)
	{
		(void)Value;
		return true;
	}

	bool CanConvertToCpp(const FHaivenChatMessageReactionEmoji& Value)
	{
		(void)Value;
		return true;
	}

	bool CanConvertToCpp(const FHaivenChatMessageReaction& Value)
	{
		if (!CanConvertToCpp(Value.Emoji)) return false;
		if (!CanConvertToCpp(Value.User)) return false;
		return true;
	}

	bool CanConvertToCpp(const FHaivenChatMessageSubmissionMessageCustomEmojiItem& Value)
	{
		(void)Value;
		return true;
	}

	bool CanConvertToCpp(const FHaivenChatMessageSubmissionMessageAuthor& Value)
	{
		(void)Value;
		return true;
	}

	bool CanConvertToCpp(const FHaivenChatMessageSubmissionMessage& Value)
	{
		if (Value.bHasAuthor)
		{
			if (!CanConvertToCpp(Value.Author)) return false;
		}
		if (Value.bHasCustomEmoji)
		{
			for (const auto& Item : Value.CustomEmoji)
			{
				if (!CanConvertToCpp(Item)) return false;
			}
		}
		return true;
	}

	bool CanConvertToCpp(const FHaivenChatMessageSubmission& Value)
	{
		if (!CanConvertToCpp(Value.Message)) return false;
		return true;
	}

	bool CanConvertToCpp(const FHaivenChatMessageCustomEmojiItem& Value)
	{
		(void)Value;
		return true;
	}

	bool CanConvertToCpp(const FHaivenChatMessageAuthor& Value)
	{
		(void)Value;
		return true;
	}

	bool CanConvertToCpp(const FHaivenChatMessage& Value)
	{
		if (Value.bHasAuthor)
		{
			if (!CanConvertToCpp(Value.Author)) return false;
		}
		if (Value.bHasCustomEmoji)
		{
			for (const auto& Item : Value.CustomEmoji)
			{
				if (!CanConvertToCpp(Item)) return false;
			}
		}
		return true;
	}

	bool CanConvertToCpp(const FHaivenChatSendRequest& Value)
	{
		(void)Value;
		return true;
	}

	bool CanConvertToCpp(const FHaivenChatTyping& Value)
	{
		(void)Value;
		return true;
	}

	bool CanConvertToCpp(const FHaivenContentSafetyInput& Value)
	{
		(void)Value;
		return true;
	}

	bool CanConvertToCpp(const FHaivenDepotBuildLaunch& Value)
	{
		(void)Value;
		return true;
	}

	bool CanConvertToCpp(const FHaivenDepotBuild& Value)
	{
		if (!CanConvertToCpp(Value.Launch)) return false;
		return true;
	}

	bool CanConvertToCpp(const FHaivenEntitlementsUpdated& Value)
	{
		if (!IntegerFits<int>(Value.ProjectionVersion)) return false;
		return true;
	}

	bool CanConvertToCpp(const FHaivenErrorGuidanceMapItem& Value)
	{
		(void)Value;
		return true;
	}

	bool CanConvertToCpp(const FHaivenErrorGuidanceRecordsItemTombstone& Value)
	{
		(void)Value;
		return true;
	}

	bool CanConvertToCpp(const FHaivenErrorGuidanceRecordsItem& Value)
	{
		if (Value.bHasTombstone)
		{
			if (!CanConvertToCpp(Value.Tombstone)) return false;
		}
		return true;
	}

	bool CanConvertToCpp(const FHaivenErrorGuidanceCategoriesItem& Value)
	{
		(void)Value;
		return true;
	}

	bool CanConvertToCpp(const FHaivenErrorGuidance& Value)
	{
		for (const auto& Item : Value.Categories)
		{
			if (!CanConvertToCpp(Item)) return false;
		}
		for (const auto& Item : Value.Records)
		{
			if (!CanConvertToCpp(Item)) return false;
		}
		for (const auto& Item : Value.Map)
		{
			if (!CanConvertToCpp(Item)) return false;
		}
		return true;
	}

	bool CanConvertToCpp(const FHaivenFriendRelationshipPresenceStatusEmoji& Value)
	{
		(void)Value;
		return true;
	}

	bool CanConvertToCpp(const FHaivenFriendRelationshipPresenceStatus& Value)
	{
		if (!CanConvertToCpp(Value.Emoji)) return false;
		return true;
	}

	bool CanConvertToCpp(const FHaivenFriendRelationshipPresenceAvailability& Value)
	{
		(void)Value;
		return true;
	}

	bool CanConvertToCpp(const FHaivenFriendRelationshipPresence& Value)
	{
		if (!CanConvertToCpp(Value.Availability)) return false;
		if (!CanConvertToCpp(Value.Status)) return false;
		return true;
	}

	bool CanConvertToCpp(const FHaivenFriendRelationship& Value)
	{
		if (!IntegerFits<int>(Value.SortOrder)) return false;
		if (!CanConvertToCpp(Value.Presence)) return false;
		return true;
	}

	bool CanConvertToCpp(const FHaivenFriendRemoved& Value)
	{
		(void)Value;
		return true;
	}

	bool CanConvertToCpp(const FHaivenFriendRequest& Value)
	{
		(void)Value;
		return true;
	}

	bool CanConvertToCpp(const FHaivenLocalSafetyAssessment& Value)
	{
		(void)Value;
		return true;
	}

	bool CanConvertToCpp(const FHaivenMotd& Value)
	{
		(void)Value;
		return true;
	}

	bool CanConvertToCpp(const FHaivenNotificationDelete& Value)
	{
		(void)Value;
		return true;
	}

	bool CanConvertToCpp(const FHaivenNotificationGetRequest& Value)
	{
		(void)Value;
		return true;
	}

	bool CanConvertToCpp(const FHaivenNotificationListItem& Value)
	{
		(void)Value;
		return true;
	}

	bool CanConvertToCpp(const FHaivenNotificationReadRequest& Value)
	{
		(void)Value;
		return true;
	}

	bool CanConvertToCpp(const FHaivenNotificationUpdateRequest& Value)
	{
		(void)Value;
		return true;
	}

	bool CanConvertToCpp(const FHaivenNotification& Value)
	{
		(void)Value;
		return true;
	}

	bool CanConvertToCpp(const FHaivenOfflineEntitlementsSnapshotEntitlementsItem& Value)
	{
		if (Value.bHasFounderNumber)
		{
			if (!IntegerFits<int>(Value.FounderNumber)) return false;
		}
		return true;
	}

	bool CanConvertToCpp(const FHaivenOfflineEntitlementsSnapshot& Value)
	{
		if (!IntegerFits<int>(Value.Iat)) return false;
		if (!IntegerFits<int>(Value.RefreshAfterSeconds)) return false;
		if (!IntegerFits<int>(Value.SchemaVersion)) return false;
		for (const auto& Item : Value.Entitlements)
		{
			if (!CanConvertToCpp(Item)) return false;
		}
		return true;
	}

	bool CanConvertToCpp(const FHaivenOfflineInventorySnapshotItemsItem& Value)
	{
		if (!IntegerFits<int>(Value.Quantity)) return false;
		return true;
	}

	bool CanConvertToCpp(const FHaivenOfflineInventorySnapshot& Value)
	{
		if (!IntegerFits<int>(Value.Iat)) return false;
		if (!IntegerFits<int>(Value.RefreshAfterSeconds)) return false;
		if (!IntegerFits<int>(Value.SchemaVersion)) return false;
		if (!IntegerFits<int>(Value.ConsumableUseUntil)) return false;
		for (const auto& Item : Value.Items)
		{
			if (!CanConvertToCpp(Item)) return false;
		}
		return true;
	}

	bool CanConvertToCpp(const FHaivenOfflineKeySetKeysItem& Value)
	{
		(void)Value;
		return true;
	}

	bool CanConvertToCpp(const FHaivenOfflineKeySet& Value)
	{
		if (!IntegerFits<int>(Value.Version)) return false;
		for (const auto& Item : Value.Keys)
		{
			if (!CanConvertToCpp(Item)) return false;
		}
		return true;
	}

	bool CanConvertToCpp(const FHaivenP2pIceServersReplyIceServersItem& Value)
	{
		(void)Value;
		return true;
	}

	bool CanConvertToCpp(const FHaivenP2pIceServersReply& Value)
	{
		for (const auto& Item : Value.IceServers)
		{
			if (!CanConvertToCpp(Item)) return false;
		}
		return true;
	}

	bool CanConvertToCpp(const FHaivenP2pSignalAckEvent& Value)
	{
		if (!IntegerFits<int>(Value.Seq)) return false;
		return true;
	}

	bool CanConvertToCpp(const FHaivenP2pSignalAck& Value)
	{
		if (!IntegerFits<int>(Value.Seq)) return false;
		return true;
	}

	bool CanConvertToCpp(const FHaivenP2pSignalReceived& Value)
	{
		if (!IntegerFits<int>(Value.Seq)) return false;
		return true;
	}

	bool CanConvertToCpp(const FHaivenP2pSignal& Value)
	{
		if (!IntegerFits<int>(Value.Seq)) return false;
		return true;
	}

	bool CanConvertToCpp(const FHaivenPresenceStatusEmoji& Value)
	{
		(void)Value;
		return true;
	}

	bool CanConvertToCpp(const FHaivenPresenceStatus& Value)
	{
		if (!CanConvertToCpp(Value.Emoji)) return false;
		return true;
	}

	bool CanConvertToCpp(const FHaivenPresenceAvailability& Value)
	{
		(void)Value;
		return true;
	}

	bool CanConvertToCpp(const FHaivenPresence& Value)
	{
		if (!CanConvertToCpp(Value.Availability)) return false;
		if (!CanConvertToCpp(Value.Status)) return false;
		return true;
	}

	bool CanConvertToCpp(const FHaivenSafetyBundleManifest& Value)
	{
		if (!IntegerFits<int>(Value.BundleBytes)) return false;
		if (!IntegerFits<int>(Value.AbiVersion)) return false;
		return true;
	}

	bool CanConvertToCpp(const FHaivenSessionChatDeclared& Value)
	{
		(void)Value;
		return true;
	}

	bool CanConvertToCpp(const FHaivenSessionClosed& Value)
	{
		(void)Value;
		return true;
	}

	bool CanConvertToCpp(const FHaivenSessionMemberJoined& Value)
	{
		(void)Value;
		return true;
	}

	bool CanConvertToCpp(const FHaivenSessionMemberLeft& Value)
	{
		(void)Value;
		return true;
	}

	bool CanConvertToCpp(const FHaivenSessionPeerConnected& Value)
	{
		(void)Value;
		return true;
	}

	bool CanConvertToCpp(const FHaivenSessionResumeReply& Value)
	{
		(void)Value;
		return true;
	}

	bool CanConvertToCpp(const FHaivenSessionResumeRequest& Value)
	{
		(void)Value;
		return true;
	}

	bool CanConvertToCpp(const FHaivenSessionUpdated& Value)
	{
		if (!IntegerFits<int>(Value.MaxMembers)) return false;
		return true;
	}

	bool CanConvertToCpp(const FHaivenSetupManifestEnginesItemStepsItem& Value)
	{
		(void)Value;
		return true;
	}

	bool CanConvertToCpp(const FHaivenSetupManifestEnginesItemInstall& Value)
	{
		(void)Value;
		return true;
	}

	bool CanConvertToCpp(const FHaivenSetupManifestEnginesItemConfigFile& Value)
	{
		(void)Value;
		return true;
	}

	bool CanConvertToCpp(const FHaivenSetupManifestEnginesItem& Value)
	{
		if (!CanConvertToCpp(Value.ConfigFile)) return false;
		if (!CanConvertToCpp(Value.Install)) return false;
		for (const auto& Item : Value.Steps)
		{
			if (!CanConvertToCpp(Item)) return false;
		}
		return true;
	}

	bool CanConvertToCpp(const FHaivenSetupManifestConfigKeysItem& Value)
	{
		(void)Value;
		return true;
	}

	bool CanConvertToCpp(const FHaivenSetupManifestEnvironmentsItem& Value)
	{
		(void)Value;
		return true;
	}

	bool CanConvertToCpp(const FHaivenSetupManifestUrlTemplates& Value)
	{
		(void)Value;
		return true;
	}

	bool CanConvertToCpp(const FHaivenSetupManifest& Value)
	{
		if (!CanConvertToCpp(Value.UrlTemplates)) return false;
		for (const auto& Item : Value.Environments)
		{
			if (!CanConvertToCpp(Item)) return false;
		}
		for (const auto& Item : Value.ConfigKeys)
		{
			if (!CanConvertToCpp(Item)) return false;
		}
		for (const auto& Item : Value.Engines)
		{
			if (!CanConvertToCpp(Item)) return false;
		}
		return true;
	}

	bool CanConvertToCpp(const FHaivenSignedDepotBuildSignaturesItem& Value)
	{
		(void)Value;
		return true;
	}

	bool CanConvertToCpp(const FHaivenSignedDepotBuild& Value)
	{
		for (const auto& Item : Value.Signatures)
		{
			if (!CanConvertToCpp(Item)) return false;
		}
		return true;
	}

	bool CanConvertToCpp(const FHaivenWsAuthExpiredDroppedTypesItem& Value)
	{
		if (!IntegerFits<int>(Value.Count)) return false;
		return true;
	}

	bool CanConvertToCpp(const FHaivenWsAuthExpiredDropped& Value)
	{
		if (!IntegerFits<int>(Value.Count)) return false;
		for (const auto& Item : Value.Types)
		{
			if (!CanConvertToCpp(Item)) return false;
		}
		return true;
	}

	bool CanConvertToCpp(const FHaivenWsAuthRequestSdk& Value)
	{
		(void)Value;
		return true;
	}

	bool CanConvertToCpp(const FHaivenWsAuthRequest& Value)
	{
		if (!CanConvertToCpp(Value.Sdk)) return false;
		return true;
	}

	bool CanConvertToCpp(const FHaivenWsChatChannelEvent& Value)
	{
		if (Value.bHasPosition)
		{
			if (!IntegerFits<int>(Value.Position)) return false;
		}
		return true;
	}

	bool CanConvertToCpp(const FHaivenWsChatDmEventFriend& Value)
	{
		(void)Value;
		return true;
	}

	bool CanConvertToCpp(const FHaivenWsChatDmEvent& Value)
	{
		if (!CanConvertToCpp(Value.Friend)) return false;
		return true;
	}

	bool CanConvertToCpp(const FHaivenWsChatEditRequest& Value)
	{
		(void)Value;
		return true;
	}

	bool CanConvertToCpp(const FHaivenWsChatMemberEvent& Value)
	{
		(void)Value;
		return true;
	}

	bool CanConvertToCpp(const FHaivenWsChatMessageEvent& Value)
	{
		(void)Value;
		return true;
	}

	bool CanConvertToCpp(const FHaivenWsChatSendRequest& Value)
	{
		(void)Value;
		return true;
	}

	bool CanConvertToCpp(const FHaivenWsChatServerEvent& Value)
	{
		(void)Value;
		return true;
	}

	bool CanConvertToCpp(const FHaivenWsChatTypingEvent& Value)
	{
		(void)Value;
		return true;
	}

	bool CanConvertToCpp(const FHaivenWsChatTypingRequest& Value)
	{
		(void)Value;
		return true;
	}

	bool CanConvertToCpp(const FHaivenWsClientFrame& Value)
	{
		(void)Value;
		return true;
	}

	bool CanConvertToCpp(const FHaivenWsDroppedFramesTypesItem& Value)
	{
		if (!IntegerFits<int>(Value.Count)) return false;
		return true;
	}

	bool CanConvertToCpp(const FHaivenWsDroppedFrames& Value)
	{
		if (!IntegerFits<int>(Value.Count)) return false;
		for (const auto& Item : Value.Types)
		{
			if (!CanConvertToCpp(Item)) return false;
		}
		return true;
	}

	bool CanConvertToCpp(const FHaivenWsHandshakeSdk& Value)
	{
		(void)Value;
		return true;
	}

	bool CanConvertToCpp(const FHaivenWsHandshakeContract& Value)
	{
		if (!IntegerFits<int>(Value.SurfaceMajor)) return false;
		return true;
	}

	bool CanConvertToCpp(const FHaivenWsHandshake& Value)
	{
		if (!CanConvertToCpp(Value.Contract)) return false;
		if (Value.bHasSdk)
		{
			if (!CanConvertToCpp(Value.Sdk)) return false;
		}
		return true;
	}

	bool CanConvertToCpp(const FHaivenWsNotificationGetRequest& Value)
	{
		(void)Value;
		return true;
	}

	bool CanConvertToCpp(const FHaivenWsNotificationReadRequest& Value)
	{
		(void)Value;
		return true;
	}

	bool CanConvertToCpp(const FHaivenWsNotificationUpdateRequest& Value)
	{
		(void)Value;
		return true;
	}

	bool CanConvertToCpp(const FHaivenWsNotification& Value)
	{
		(void)Value;
		return true;
	}

	bool CanConvertToCpp(const FHaivenWsPresenceEventStatus& Value)
	{
		(void)Value;
		return true;
	}

	bool CanConvertToCpp(const FHaivenWsPresenceEventAvailability& Value)
	{
		(void)Value;
		return true;
	}

	bool CanConvertToCpp(const FHaivenWsPresenceEvent& Value)
	{
		if (!CanConvertToCpp(Value.Availability)) return false;
		if (!CanConvertToCpp(Value.Status)) return false;
		return true;
	}

	bool CanConvertToCpp(const FHaivenWsServerEvent& Value)
	{
		(void)Value;
		return true;
	}

	bool CanConvertToCpp(const FHaivenWsServerReply& Value)
	{
		(void)Value;
		return true;
	}
}

/// Copies required wire values without exposing them on the contract.
struct FHaivenBlueprintWireFields
{
	template <typename T>
	static decltype(auto) GameId(T& Value) { return (Value.GameId); }
	template <typename T>
	static decltype(auto) bHasGameId(T& Value) { return (Value.bHasGameId); }
};

namespace Haiven::Blueprint
{
	FHaivenAccountIdentityLinkFailed FromCpp(const Haiven::Contracts::V0::AccountIdentityLinkFailed& Value)
	{
		FHaivenAccountIdentityLinkFailed Result;
		Result.Provider = HaivenBlueprintDetail::FromUtf8(Value.Provider);
		Result.Code = HaivenBlueprintDetail::FromUtf8(Value.Code);
		return Result;
	}

	Haiven::Contracts::V0::AccountIdentityLinkFailed ToCpp(const FHaivenAccountIdentityLinkFailed& Value)
	{
		Haiven::Contracts::V0::AccountIdentityLinkFailed Result;
		Result.Provider = HaivenBlueprintDetail::ToUtf8(Value.Provider);
		Result.Code = HaivenBlueprintDetail::ToUtf8(Value.Code);
		return Result;
	}

	FHaivenAccountIdentityLinked FromCpp(const Haiven::Contracts::V0::AccountIdentityLinked& Value)
	{
		FHaivenAccountIdentityLinked Result;
		Result.Provider = HaivenBlueprintDetail::FromUtf8(Value.Provider);
		Result.Email = HaivenBlueprintDetail::FromUtf8(Value.Email);
		return Result;
	}

	Haiven::Contracts::V0::AccountIdentityLinked ToCpp(const FHaivenAccountIdentityLinked& Value)
	{
		Haiven::Contracts::V0::AccountIdentityLinked Result;
		Result.Provider = HaivenBlueprintDetail::ToUtf8(Value.Provider);
		Result.Email = HaivenBlueprintDetail::ToUtf8(Value.Email);
		return Result;
	}

	FHaivenAgegateUpdated FromCpp(const Haiven::Contracts::V0::AgegateUpdated& Value)
	{
		FHaivenAgegateUpdated Result;
		Result.bHasBand = Value.Band.has_value();
		if (Value.Band)
		{
			Result.Band = HaivenBlueprintDetail::FromUtf8((*Value.Band));
		}
		Result.AssuranceState = HaivenBlueprintDetail::FromUtf8(Value.AssuranceState);
		Result.bHasVerifiedAt = Value.VerifiedAt.has_value();
		if (Value.VerifiedAt)
		{
			Result.VerifiedAt = HaivenBlueprintDetail::FromUtf8((*Value.VerifiedAt));
		}
		Result.bHasConsentRetryAt = Value.ConsentRetryAt.has_value();
		if (Value.ConsentRetryAt)
		{
			Result.ConsentRetryAt = HaivenBlueprintDetail::FromUtf8((*Value.ConsentRetryAt));
		}
		Result.Reason = HaivenBlueprintDetail::FromUtf8(Value.Reason);
		return Result;
	}

	Haiven::Contracts::V0::AgegateUpdated ToCpp(const FHaivenAgegateUpdated& Value)
	{
		Haiven::Contracts::V0::AgegateUpdated Result;
		if (Value.bHasBand)
		{
			Result.Band = HaivenBlueprintDetail::ToUtf8(Value.Band);
		}
		Result.AssuranceState = HaivenBlueprintDetail::ToUtf8(Value.AssuranceState);
		if (Value.bHasVerifiedAt)
		{
			Result.VerifiedAt = HaivenBlueprintDetail::ToUtf8(Value.VerifiedAt);
		}
		if (Value.bHasConsentRetryAt)
		{
			Result.ConsentRetryAt = HaivenBlueprintDetail::ToUtf8(Value.ConsentRetryAt);
		}
		Result.Reason = HaivenBlueprintDetail::ToUtf8(Value.Reason);
		return Result;
	}

	FHaivenChatChannelRemoved FromCpp(const Haiven::Contracts::V0::ChatChannelRemoved& Value)
	{
		FHaivenChatChannelRemoved Result;
		Result.CommunityId = HaivenBlueprintDetail::FromUtf8(Value.CommunityId);
		Result.ChannelId = HaivenBlueprintDetail::FromUtf8(Value.ChannelId);
		return Result;
	}

	Haiven::Contracts::V0::ChatChannelRemoved ToCpp(const FHaivenChatChannelRemoved& Value)
	{
		Haiven::Contracts::V0::ChatChannelRemoved Result;
		Result.CommunityId = HaivenBlueprintDetail::ToUtf8(Value.CommunityId);
		Result.ChannelId = HaivenBlueprintDetail::ToUtf8(Value.ChannelId);
		return Result;
	}

	FHaivenChatChannel FromCpp(const Haiven::Contracts::V0::ChatChannel& Value)
	{
		FHaivenChatChannel Result;
		Result.CommunityId = HaivenBlueprintDetail::FromUtf8(Value.CommunityId);
		Result.ChannelId = HaivenBlueprintDetail::FromUtf8(Value.ChannelId);
		Result.CreatedByUserId = HaivenBlueprintDetail::FromUtf8(Value.CreatedByUserId);
		Result.Name = HaivenBlueprintDetail::FromUtf8(Value.Name);
		Result.Category = HaivenBlueprintDetail::FromUtf8(Value.Category);
		Result.Position = Value.Position;
		Result.bHasCanSend = Value.CanSend.has_value();
		if (Value.CanSend)
		{
			Result.CanSend = (*Value.CanSend);
		}
		return Result;
	}

	Haiven::Contracts::V0::ChatChannel ToCpp(const FHaivenChatChannel& Value)
	{
		Haiven::Contracts::V0::ChatChannel Result;
		Result.CommunityId = HaivenBlueprintDetail::ToUtf8(Value.CommunityId);
		Result.ChannelId = HaivenBlueprintDetail::ToUtf8(Value.ChannelId);
		Result.CreatedByUserId = HaivenBlueprintDetail::ToUtf8(Value.CreatedByUserId);
		Result.Name = HaivenBlueprintDetail::ToUtf8(Value.Name);
		Result.Category = HaivenBlueprintDetail::ToUtf8(Value.Category);
		Result.Position = static_cast<int>(Value.Position);
		if (Value.bHasCanSend)
		{
			Result.CanSend = Value.CanSend;
		}
		return Result;
	}

	FHaivenChatCommunityDeleted FromCpp(const Haiven::Contracts::V0::ChatCommunityDeleted& Value)
	{
		FHaivenChatCommunityDeleted Result;
		Result.CommunityId = HaivenBlueprintDetail::FromUtf8(Value.CommunityId);
		return Result;
	}

	Haiven::Contracts::V0::ChatCommunityDeleted ToCpp(const FHaivenChatCommunityDeleted& Value)
	{
		Haiven::Contracts::V0::ChatCommunityDeleted Result;
		Result.CommunityId = HaivenBlueprintDetail::ToUtf8(Value.CommunityId);
		return Result;
	}

	FHaivenChatCommunityMemberUser FromCpp(const Haiven::Contracts::V0::ChatCommunityMemberUser& Value)
	{
		FHaivenChatCommunityMemberUser Result;
		Result.Id = HaivenBlueprintDetail::FromUtf8(Value.Id);
		Result.Username = HaivenBlueprintDetail::FromUtf8(Value.Username);
		Result.DisplayName = HaivenBlueprintDetail::FromUtf8(Value.DisplayName);
		Result.bHasProfileImageUrl = Value.ProfileImageUrl.has_value();
		if (Value.ProfileImageUrl)
		{
			Result.ProfileImageUrl = HaivenBlueprintDetail::FromUtf8((*Value.ProfileImageUrl));
		}
		Result.bHasAvatarFrame = Value.AvatarFrame.has_value();
		if (Value.AvatarFrame)
		{
			Result.AvatarFrame = HaivenBlueprintDetail::FromUtf8((*Value.AvatarFrame));
		}
		return Result;
	}

	Haiven::Contracts::V0::ChatCommunityMemberUser ToCpp(const FHaivenChatCommunityMemberUser& Value)
	{
		Haiven::Contracts::V0::ChatCommunityMemberUser Result;
		Result.Id = HaivenBlueprintDetail::ToUtf8(Value.Id);
		Result.Username = HaivenBlueprintDetail::ToUtf8(Value.Username);
		Result.DisplayName = HaivenBlueprintDetail::ToUtf8(Value.DisplayName);
		if (Value.bHasProfileImageUrl)
		{
			Result.ProfileImageUrl = HaivenBlueprintDetail::ToUtf8(Value.ProfileImageUrl);
		}
		if (Value.bHasAvatarFrame)
		{
			Result.AvatarFrame = HaivenBlueprintDetail::ToUtf8(Value.AvatarFrame);
		}
		return Result;
	}

	FHaivenChatCommunityMember FromCpp(const Haiven::Contracts::V0::ChatCommunityMember& Value)
	{
		FHaivenChatCommunityMember Result;
		Result.CommunityId = HaivenBlueprintDetail::FromUtf8(Value.CommunityId);
		Result.UserId = HaivenBlueprintDetail::FromUtf8(Value.UserId);
		Result.bHasUser = Value.User.has_value();
		if (Value.User)
		{
			Result.User = FromCpp((*Value.User));
		}
		Result.MemberCount = Value.MemberCount;
		return Result;
	}

	Haiven::Contracts::V0::ChatCommunityMember ToCpp(const FHaivenChatCommunityMember& Value)
	{
		Haiven::Contracts::V0::ChatCommunityMember Result;
		Result.CommunityId = HaivenBlueprintDetail::ToUtf8(Value.CommunityId);
		Result.UserId = HaivenBlueprintDetail::ToUtf8(Value.UserId);
		if (Value.bHasUser)
		{
			Result.User = ToCpp(Value.User);
		}
		Result.MemberCount = static_cast<int>(Value.MemberCount);
		return Result;
	}

	FHaivenChatCommunityUpdate FromCpp(const Haiven::Contracts::V0::ChatCommunityUpdate& Value)
	{
		FHaivenChatCommunityUpdate Result;
		Result.CommunityId = HaivenBlueprintDetail::FromUtf8(Value.CommunityId);
		Result.Name = HaivenBlueprintDetail::FromUtf8(Value.Name);
		Result.IconUrl = HaivenBlueprintDetail::FromUtf8(Value.IconUrl);
		Result.CoverUrl = HaivenBlueprintDetail::FromUtf8(Value.CoverUrl);
		Result.bHasOwnerUserId = Value.OwnerUserId.has_value();
		if (Value.OwnerUserId)
		{
			Result.OwnerUserId = HaivenBlueprintDetail::FromUtf8((*Value.OwnerUserId));
		}
		return Result;
	}

	Haiven::Contracts::V0::ChatCommunityUpdate ToCpp(const FHaivenChatCommunityUpdate& Value)
	{
		Haiven::Contracts::V0::ChatCommunityUpdate Result;
		Result.CommunityId = HaivenBlueprintDetail::ToUtf8(Value.CommunityId);
		Result.Name = HaivenBlueprintDetail::ToUtf8(Value.Name);
		Result.IconUrl = HaivenBlueprintDetail::ToUtf8(Value.IconUrl);
		Result.CoverUrl = HaivenBlueprintDetail::ToUtf8(Value.CoverUrl);
		if (Value.bHasOwnerUserId)
		{
			Result.OwnerUserId = HaivenBlueprintDetail::ToUtf8(Value.OwnerUserId);
		}
		return Result;
	}

	FHaivenChatDmFriendUser FromCpp(const Haiven::Contracts::V0::ChatDmFriendUser& Value)
	{
		FHaivenChatDmFriendUser Result;
		Result.Id = HaivenBlueprintDetail::FromUtf8(Value.Id);
		Result.Username = HaivenBlueprintDetail::FromUtf8(Value.Username);
		Result.DisplayName = HaivenBlueprintDetail::FromUtf8(Value.DisplayName);
		Result.bHasProfileImageUrl = Value.ProfileImageUrl.has_value();
		if (Value.ProfileImageUrl)
		{
			Result.ProfileImageUrl = HaivenBlueprintDetail::FromUtf8((*Value.ProfileImageUrl));
		}
		Result.bHasAvatarFrame = Value.AvatarFrame.has_value();
		if (Value.AvatarFrame)
		{
			Result.AvatarFrame = HaivenBlueprintDetail::FromUtf8((*Value.AvatarFrame));
		}
		return Result;
	}

	Haiven::Contracts::V0::ChatDmFriendUser ToCpp(const FHaivenChatDmFriendUser& Value)
	{
		Haiven::Contracts::V0::ChatDmFriendUser Result;
		Result.Id = HaivenBlueprintDetail::ToUtf8(Value.Id);
		Result.Username = HaivenBlueprintDetail::ToUtf8(Value.Username);
		Result.DisplayName = HaivenBlueprintDetail::ToUtf8(Value.DisplayName);
		if (Value.bHasProfileImageUrl)
		{
			Result.ProfileImageUrl = HaivenBlueprintDetail::ToUtf8(Value.ProfileImageUrl);
		}
		if (Value.bHasAvatarFrame)
		{
			Result.AvatarFrame = HaivenBlueprintDetail::ToUtf8(Value.AvatarFrame);
		}
		return Result;
	}

	FHaivenChatDmFriend FromCpp(const Haiven::Contracts::V0::ChatDmFriend& Value)
	{
		FHaivenChatDmFriend Result;
		Result.Id = HaivenBlueprintDetail::FromUtf8(Value.Id);
		Result.bHasUser = Value.User.has_value();
		if (Value.User)
		{
			Result.User = FromCpp((*Value.User));
		}
		Result.LeftAt = HaivenBlueprintDetail::FromUtf8(Value.LeftAt);
		return Result;
	}

	Haiven::Contracts::V0::ChatDmFriend ToCpp(const FHaivenChatDmFriend& Value)
	{
		Haiven::Contracts::V0::ChatDmFriend Result;
		Result.Id = HaivenBlueprintDetail::ToUtf8(Value.Id);
		if (Value.bHasUser)
		{
			Result.User = ToCpp(Value.User);
		}
		Result.LeftAt = HaivenBlueprintDetail::ToUtf8(Value.LeftAt);
		return Result;
	}

	FHaivenChatDm FromCpp(const Haiven::Contracts::V0::ChatDm& Value)
	{
		FHaivenChatDm Result;
		Result.ChannelId = HaivenBlueprintDetail::FromUtf8(Value.ChannelId);
		Result.Friend = FromCpp(Value.Friend);
		Result.ReadOnly = Value.ReadOnly;
		return Result;
	}

	Haiven::Contracts::V0::ChatDm ToCpp(const FHaivenChatDm& Value)
	{
		Haiven::Contracts::V0::ChatDm Result;
		Result.ChannelId = HaivenBlueprintDetail::ToUtf8(Value.ChannelId);
		Result.Friend = ToCpp(Value.Friend);
		Result.ReadOnly = Value.ReadOnly;
		return Result;
	}

	FHaivenChatEditRequest FromCpp(const Haiven::Contracts::V0::ChatEditRequest& Value)
	{
		FHaivenChatEditRequest Result;
		Result.MessageId = HaivenBlueprintDetail::FromUtf8(Value.MessageId);
		Result.Content = HaivenBlueprintDetail::FromUtf8(Value.Content);
		return Result;
	}

	Haiven::Contracts::V0::ChatEditRequest ToCpp(const FHaivenChatEditRequest& Value)
	{
		Haiven::Contracts::V0::ChatEditRequest Result;
		Result.MessageId = HaivenBlueprintDetail::ToUtf8(Value.MessageId);
		Result.Content = HaivenBlueprintDetail::ToUtf8(Value.Content);
		return Result;
	}

	FHaivenChatMessageModerated FromCpp(const Haiven::Contracts::V0::ChatMessageModerated& Value)
	{
		FHaivenChatMessageModerated Result;
		Result.MessageId = HaivenBlueprintDetail::FromUtf8(Value.MessageId);
		Result.ChannelId = HaivenBlueprintDetail::FromUtf8(Value.ChannelId);
		Result.bHasParentMessageId = Value.ParentMessageId.has_value();
		if (Value.ParentMessageId)
		{
			Result.ParentMessageId = HaivenBlueprintDetail::FromUtf8((*Value.ParentMessageId));
		}
		Result.bHasClientMessageId = Value.ClientMessageId.has_value();
		if (Value.ClientMessageId)
		{
			Result.ClientMessageId = HaivenBlueprintDetail::FromUtf8((*Value.ClientMessageId));
		}
		Result.ModerationState = HaivenBlueprintDetail::FromUtf8(Value.ModerationState);
		return Result;
	}

	Haiven::Contracts::V0::ChatMessageModerated ToCpp(const FHaivenChatMessageModerated& Value)
	{
		Haiven::Contracts::V0::ChatMessageModerated Result;
		Result.MessageId = HaivenBlueprintDetail::ToUtf8(Value.MessageId);
		Result.ChannelId = HaivenBlueprintDetail::ToUtf8(Value.ChannelId);
		if (Value.bHasParentMessageId)
		{
			Result.ParentMessageId = HaivenBlueprintDetail::ToUtf8(Value.ParentMessageId);
		}
		if (Value.bHasClientMessageId)
		{
			Result.ClientMessageId = HaivenBlueprintDetail::ToUtf8(Value.ClientMessageId);
		}
		Result.ModerationState = HaivenBlueprintDetail::ToUtf8(Value.ModerationState);
		return Result;
	}

	FHaivenChatMessageReactionUser FromCpp(const Haiven::Contracts::V0::ChatMessageReactionUser& Value)
	{
		FHaivenChatMessageReactionUser Result;
		Result.Id = HaivenBlueprintDetail::FromUtf8(Value.Id);
		Result.DisplayName = HaivenBlueprintDetail::FromUtf8(Value.DisplayName);
		return Result;
	}

	Haiven::Contracts::V0::ChatMessageReactionUser ToCpp(const FHaivenChatMessageReactionUser& Value)
	{
		Haiven::Contracts::V0::ChatMessageReactionUser Result;
		Result.Id = HaivenBlueprintDetail::ToUtf8(Value.Id);
		Result.DisplayName = HaivenBlueprintDetail::ToUtf8(Value.DisplayName);
		return Result;
	}

	FHaivenChatMessageReactionEmoji FromCpp(const Haiven::Contracts::V0::ChatMessageReactionEmoji& Value)
	{
		FHaivenChatMessageReactionEmoji Result;
		Result.bHasId = Value.Id.has_value();
		if (Value.Id)
		{
			Result.Id = HaivenBlueprintDetail::FromUtf8((*Value.Id));
		}
		Result.Name = HaivenBlueprintDetail::FromUtf8(Value.Name);
		Result.bHasImageUrl = Value.ImageUrl.has_value();
		if (Value.ImageUrl)
		{
			Result.ImageUrl = HaivenBlueprintDetail::FromUtf8((*Value.ImageUrl));
		}
		return Result;
	}

	Haiven::Contracts::V0::ChatMessageReactionEmoji ToCpp(const FHaivenChatMessageReactionEmoji& Value)
	{
		Haiven::Contracts::V0::ChatMessageReactionEmoji Result;
		if (Value.bHasId)
		{
			Result.Id = HaivenBlueprintDetail::ToUtf8(Value.Id);
		}
		Result.Name = HaivenBlueprintDetail::ToUtf8(Value.Name);
		if (Value.bHasImageUrl)
		{
			Result.ImageUrl = HaivenBlueprintDetail::ToUtf8(Value.ImageUrl);
		}
		return Result;
	}

	FHaivenChatMessageReaction FromCpp(const Haiven::Contracts::V0::ChatMessageReaction& Value)
	{
		FHaivenChatMessageReaction Result;
		Result.ChannelId = HaivenBlueprintDetail::FromUtf8(Value.ChannelId);
		Result.MessageId = HaivenBlueprintDetail::FromUtf8(Value.MessageId);
		Result.Emoji = FromCpp(Value.Emoji);
		Result.User = FromCpp(Value.User);
		Result.Added = Value.Added;
		return Result;
	}

	Haiven::Contracts::V0::ChatMessageReaction ToCpp(const FHaivenChatMessageReaction& Value)
	{
		Haiven::Contracts::V0::ChatMessageReaction Result;
		Result.ChannelId = HaivenBlueprintDetail::ToUtf8(Value.ChannelId);
		Result.MessageId = HaivenBlueprintDetail::ToUtf8(Value.MessageId);
		Result.Emoji = ToCpp(Value.Emoji);
		Result.User = ToCpp(Value.User);
		Result.Added = Value.Added;
		return Result;
	}

	FHaivenChatMessageSubmissionMessageCustomEmojiItem FromCpp(const Haiven::Contracts::V0::ChatMessageSubmissionMessageCustomEmojiItem& Value)
	{
		FHaivenChatMessageSubmissionMessageCustomEmojiItem Result;
		Result.Id = HaivenBlueprintDetail::FromUtf8(Value.Id);
		Result.Name = HaivenBlueprintDetail::FromUtf8(Value.Name);
		Result.ImageUrl = HaivenBlueprintDetail::FromUtf8(Value.ImageUrl);
		return Result;
	}

	Haiven::Contracts::V0::ChatMessageSubmissionMessageCustomEmojiItem ToCpp(const FHaivenChatMessageSubmissionMessageCustomEmojiItem& Value)
	{
		Haiven::Contracts::V0::ChatMessageSubmissionMessageCustomEmojiItem Result;
		Result.Id = HaivenBlueprintDetail::ToUtf8(Value.Id);
		Result.Name = HaivenBlueprintDetail::ToUtf8(Value.Name);
		Result.ImageUrl = HaivenBlueprintDetail::ToUtf8(Value.ImageUrl);
		return Result;
	}

	FHaivenChatMessageSubmissionMessageAuthor FromCpp(const Haiven::Contracts::V0::ChatMessageSubmissionMessageAuthor& Value)
	{
		FHaivenChatMessageSubmissionMessageAuthor Result;
		Result.Id = HaivenBlueprintDetail::FromUtf8(Value.Id);
		Result.Username = HaivenBlueprintDetail::FromUtf8(Value.Username);
		Result.DisplayName = HaivenBlueprintDetail::FromUtf8(Value.DisplayName);
		Result.bHasProfileImageUrl = Value.ProfileImageUrl.has_value();
		if (Value.ProfileImageUrl)
		{
			Result.ProfileImageUrl = HaivenBlueprintDetail::FromUtf8((*Value.ProfileImageUrl));
		}
		Result.bHasAvatarFrame = Value.AvatarFrame.has_value();
		if (Value.AvatarFrame)
		{
			Result.AvatarFrame = HaivenBlueprintDetail::FromUtf8((*Value.AvatarFrame));
		}
		return Result;
	}

	Haiven::Contracts::V0::ChatMessageSubmissionMessageAuthor ToCpp(const FHaivenChatMessageSubmissionMessageAuthor& Value)
	{
		Haiven::Contracts::V0::ChatMessageSubmissionMessageAuthor Result;
		Result.Id = HaivenBlueprintDetail::ToUtf8(Value.Id);
		Result.Username = HaivenBlueprintDetail::ToUtf8(Value.Username);
		Result.DisplayName = HaivenBlueprintDetail::ToUtf8(Value.DisplayName);
		if (Value.bHasProfileImageUrl)
		{
			Result.ProfileImageUrl = HaivenBlueprintDetail::ToUtf8(Value.ProfileImageUrl);
		}
		if (Value.bHasAvatarFrame)
		{
			Result.AvatarFrame = HaivenBlueprintDetail::ToUtf8(Value.AvatarFrame);
		}
		return Result;
	}

	FHaivenChatMessageSubmissionMessage FromCpp(const Haiven::Contracts::V0::ChatMessageSubmissionMessage& Value)
	{
		FHaivenChatMessageSubmissionMessage Result;
		Result.bHasAuthorId = Value.AuthorId.has_value();
		if (Value.AuthorId)
		{
			Result.AuthorId = HaivenBlueprintDetail::FromUtf8((*Value.AuthorId));
		}
		Result.bHasAuthor = Value.Author.has_value();
		if (Value.Author)
		{
			Result.Author = FromCpp((*Value.Author));
		}
		Result.ChannelId = HaivenBlueprintDetail::FromUtf8(Value.ChannelId);
		Result.Id = HaivenBlueprintDetail::FromUtf8(Value.Id);
		Result.bHasClientMessageId = Value.ClientMessageId.has_value();
		if (Value.ClientMessageId)
		{
			Result.ClientMessageId = HaivenBlueprintDetail::FromUtf8((*Value.ClientMessageId));
		}
		Result.bHasParentMessageId = Value.ParentMessageId.has_value();
		if (Value.ParentMessageId)
		{
			Result.ParentMessageId = HaivenBlueprintDetail::FromUtf8((*Value.ParentMessageId));
		}
		Result.bHasContent = Value.Content.has_value();
		if (Value.Content)
		{
			Result.Content = HaivenBlueprintDetail::FromUtf8((*Value.Content));
		}
		Result.bHasCustomEmoji = Value.CustomEmoji.has_value();
		if (Value.CustomEmoji)
		{
			for (const auto& Item : (*Value.CustomEmoji))
			{
				Result.CustomEmoji.Add(FromCpp(Item));
			}
		}
		Result.bHasCreatedAt = Value.CreatedAt.has_value();
		if (Value.CreatedAt)
		{
			Result.CreatedAt = HaivenBlueprintDetail::FromUtf8((*Value.CreatedAt));
		}
		Result.bHasUpdatedAt = Value.UpdatedAt.has_value();
		if (Value.UpdatedAt)
		{
			Result.UpdatedAt = HaivenBlueprintDetail::FromUtf8((*Value.UpdatedAt));
		}
		return Result;
	}

	Haiven::Contracts::V0::ChatMessageSubmissionMessage ToCpp(const FHaivenChatMessageSubmissionMessage& Value)
	{
		Haiven::Contracts::V0::ChatMessageSubmissionMessage Result;
		if (Value.bHasAuthorId)
		{
			Result.AuthorId = HaivenBlueprintDetail::ToUtf8(Value.AuthorId);
		}
		if (Value.bHasAuthor)
		{
			Result.Author = ToCpp(Value.Author);
		}
		Result.ChannelId = HaivenBlueprintDetail::ToUtf8(Value.ChannelId);
		Result.Id = HaivenBlueprintDetail::ToUtf8(Value.Id);
		if (Value.bHasClientMessageId)
		{
			Result.ClientMessageId = HaivenBlueprintDetail::ToUtf8(Value.ClientMessageId);
		}
		if (Value.bHasParentMessageId)
		{
			Result.ParentMessageId = HaivenBlueprintDetail::ToUtf8(Value.ParentMessageId);
		}
		if (Value.bHasContent)
		{
			Result.Content = HaivenBlueprintDetail::ToUtf8(Value.Content);
		}
		if (Value.bHasCustomEmoji)
		{
			std::vector<Haiven::Contracts::V0::ChatMessageSubmissionMessageCustomEmojiItem> CustomEmojiItems;
			CustomEmojiItems.reserve(Value.CustomEmoji.Num());
			for (const auto& Item : Value.CustomEmoji)
			{
				CustomEmojiItems.push_back(ToCpp(Item));
			}
			Result.CustomEmoji = std::move(CustomEmojiItems);
		}
		if (Value.bHasCreatedAt)
		{
			Result.CreatedAt = HaivenBlueprintDetail::ToUtf8(Value.CreatedAt);
		}
		if (Value.bHasUpdatedAt)
		{
			Result.UpdatedAt = HaivenBlueprintDetail::ToUtf8(Value.UpdatedAt);
		}
		return Result;
	}

	FHaivenChatMessageSubmission FromCpp(const Haiven::Contracts::V0::ChatMessageSubmission& Value)
	{
		FHaivenChatMessageSubmission Result;
		Result.Message = FromCpp(Value.Message);
		Result.ModerationState = HaivenBlueprintDetail::FromUtf8(Value.ModerationState);
		return Result;
	}

	Haiven::Contracts::V0::ChatMessageSubmission ToCpp(const FHaivenChatMessageSubmission& Value)
	{
		Haiven::Contracts::V0::ChatMessageSubmission Result;
		Result.Message = ToCpp(Value.Message);
		Result.ModerationState = HaivenBlueprintDetail::ToUtf8(Value.ModerationState);
		return Result;
	}

	FHaivenChatMessageCustomEmojiItem FromCpp(const Haiven::Contracts::V0::ChatMessageCustomEmojiItem& Value)
	{
		FHaivenChatMessageCustomEmojiItem Result;
		Result.Id = HaivenBlueprintDetail::FromUtf8(Value.Id);
		Result.Name = HaivenBlueprintDetail::FromUtf8(Value.Name);
		Result.ImageUrl = HaivenBlueprintDetail::FromUtf8(Value.ImageUrl);
		return Result;
	}

	Haiven::Contracts::V0::ChatMessageCustomEmojiItem ToCpp(const FHaivenChatMessageCustomEmojiItem& Value)
	{
		Haiven::Contracts::V0::ChatMessageCustomEmojiItem Result;
		Result.Id = HaivenBlueprintDetail::ToUtf8(Value.Id);
		Result.Name = HaivenBlueprintDetail::ToUtf8(Value.Name);
		Result.ImageUrl = HaivenBlueprintDetail::ToUtf8(Value.ImageUrl);
		return Result;
	}

	FHaivenChatMessageAuthor FromCpp(const Haiven::Contracts::V0::ChatMessageAuthor& Value)
	{
		FHaivenChatMessageAuthor Result;
		Result.Id = HaivenBlueprintDetail::FromUtf8(Value.Id);
		Result.Username = HaivenBlueprintDetail::FromUtf8(Value.Username);
		Result.DisplayName = HaivenBlueprintDetail::FromUtf8(Value.DisplayName);
		Result.bHasProfileImageUrl = Value.ProfileImageUrl.has_value();
		if (Value.ProfileImageUrl)
		{
			Result.ProfileImageUrl = HaivenBlueprintDetail::FromUtf8((*Value.ProfileImageUrl));
		}
		Result.bHasAvatarFrame = Value.AvatarFrame.has_value();
		if (Value.AvatarFrame)
		{
			Result.AvatarFrame = HaivenBlueprintDetail::FromUtf8((*Value.AvatarFrame));
		}
		return Result;
	}

	Haiven::Contracts::V0::ChatMessageAuthor ToCpp(const FHaivenChatMessageAuthor& Value)
	{
		Haiven::Contracts::V0::ChatMessageAuthor Result;
		Result.Id = HaivenBlueprintDetail::ToUtf8(Value.Id);
		Result.Username = HaivenBlueprintDetail::ToUtf8(Value.Username);
		Result.DisplayName = HaivenBlueprintDetail::ToUtf8(Value.DisplayName);
		if (Value.bHasProfileImageUrl)
		{
			Result.ProfileImageUrl = HaivenBlueprintDetail::ToUtf8(Value.ProfileImageUrl);
		}
		if (Value.bHasAvatarFrame)
		{
			Result.AvatarFrame = HaivenBlueprintDetail::ToUtf8(Value.AvatarFrame);
		}
		return Result;
	}

	FHaivenChatMessage FromCpp(const Haiven::Contracts::V0::ChatMessage& Value)
	{
		FHaivenChatMessage Result;
		Result.bHasAuthorId = Value.AuthorId.has_value();
		if (Value.AuthorId)
		{
			Result.AuthorId = HaivenBlueprintDetail::FromUtf8((*Value.AuthorId));
		}
		Result.bHasAuthor = Value.Author.has_value();
		if (Value.Author)
		{
			Result.Author = FromCpp((*Value.Author));
		}
		Result.ChannelId = HaivenBlueprintDetail::FromUtf8(Value.ChannelId);
		Result.Id = HaivenBlueprintDetail::FromUtf8(Value.Id);
		Result.bHasClientMessageId = Value.ClientMessageId.has_value();
		if (Value.ClientMessageId)
		{
			Result.ClientMessageId = HaivenBlueprintDetail::FromUtf8((*Value.ClientMessageId));
		}
		Result.bHasParentMessageId = Value.ParentMessageId.has_value();
		if (Value.ParentMessageId)
		{
			Result.ParentMessageId = HaivenBlueprintDetail::FromUtf8((*Value.ParentMessageId));
		}
		Result.bHasContent = Value.Content.has_value();
		if (Value.Content)
		{
			Result.Content = HaivenBlueprintDetail::FromUtf8((*Value.Content));
		}
		Result.bHasCustomEmoji = Value.CustomEmoji.has_value();
		if (Value.CustomEmoji)
		{
			for (const auto& Item : (*Value.CustomEmoji))
			{
				Result.CustomEmoji.Add(FromCpp(Item));
			}
		}
		Result.bHasCreatedAt = Value.CreatedAt.has_value();
		if (Value.CreatedAt)
		{
			Result.CreatedAt = HaivenBlueprintDetail::FromUtf8((*Value.CreatedAt));
		}
		Result.bHasUpdatedAt = Value.UpdatedAt.has_value();
		if (Value.UpdatedAt)
		{
			Result.UpdatedAt = HaivenBlueprintDetail::FromUtf8((*Value.UpdatedAt));
		}
		return Result;
	}

	Haiven::Contracts::V0::ChatMessage ToCpp(const FHaivenChatMessage& Value)
	{
		Haiven::Contracts::V0::ChatMessage Result;
		if (Value.bHasAuthorId)
		{
			Result.AuthorId = HaivenBlueprintDetail::ToUtf8(Value.AuthorId);
		}
		if (Value.bHasAuthor)
		{
			Result.Author = ToCpp(Value.Author);
		}
		Result.ChannelId = HaivenBlueprintDetail::ToUtf8(Value.ChannelId);
		Result.Id = HaivenBlueprintDetail::ToUtf8(Value.Id);
		if (Value.bHasClientMessageId)
		{
			Result.ClientMessageId = HaivenBlueprintDetail::ToUtf8(Value.ClientMessageId);
		}
		if (Value.bHasParentMessageId)
		{
			Result.ParentMessageId = HaivenBlueprintDetail::ToUtf8(Value.ParentMessageId);
		}
		if (Value.bHasContent)
		{
			Result.Content = HaivenBlueprintDetail::ToUtf8(Value.Content);
		}
		if (Value.bHasCustomEmoji)
		{
			std::vector<Haiven::Contracts::V0::ChatMessageCustomEmojiItem> CustomEmojiItems;
			CustomEmojiItems.reserve(Value.CustomEmoji.Num());
			for (const auto& Item : Value.CustomEmoji)
			{
				CustomEmojiItems.push_back(ToCpp(Item));
			}
			Result.CustomEmoji = std::move(CustomEmojiItems);
		}
		if (Value.bHasCreatedAt)
		{
			Result.CreatedAt = HaivenBlueprintDetail::ToUtf8(Value.CreatedAt);
		}
		if (Value.bHasUpdatedAt)
		{
			Result.UpdatedAt = HaivenBlueprintDetail::ToUtf8(Value.UpdatedAt);
		}
		return Result;
	}

	FHaivenChatSendRequest FromCpp(const Haiven::Contracts::V0::ChatSendRequest& Value)
	{
		FHaivenChatSendRequest Result;
		Result.ChannelId = HaivenBlueprintDetail::FromUtf8(Value.ChannelId);
		Result.bHasParentMessageId = Value.ParentMessageId.has_value();
		if (Value.ParentMessageId)
		{
			Result.ParentMessageId = HaivenBlueprintDetail::FromUtf8((*Value.ParentMessageId));
		}
		Result.bHasClientMessageId = Value.ClientMessageId.has_value();
		if (Value.ClientMessageId)
		{
			Result.ClientMessageId = HaivenBlueprintDetail::FromUtf8((*Value.ClientMessageId));
		}
		Result.Content = HaivenBlueprintDetail::FromUtf8(Value.Content);
		return Result;
	}

	Haiven::Contracts::V0::ChatSendRequest ToCpp(const FHaivenChatSendRequest& Value)
	{
		Haiven::Contracts::V0::ChatSendRequest Result;
		Result.ChannelId = HaivenBlueprintDetail::ToUtf8(Value.ChannelId);
		if (Value.bHasParentMessageId)
		{
			Result.ParentMessageId = HaivenBlueprintDetail::ToUtf8(Value.ParentMessageId);
		}
		if (Value.bHasClientMessageId)
		{
			Result.ClientMessageId = HaivenBlueprintDetail::ToUtf8(Value.ClientMessageId);
		}
		Result.Content = HaivenBlueprintDetail::ToUtf8(Value.Content);
		return Result;
	}

	FHaivenChatTyping FromCpp(const Haiven::Contracts::V0::ChatTyping& Value)
	{
		FHaivenChatTyping Result;
		Result.ChannelId = HaivenBlueprintDetail::FromUtf8(Value.ChannelId);
		Result.bHasUserId = Value.UserId.has_value();
		if (Value.UserId)
		{
			Result.UserId = HaivenBlueprintDetail::FromUtf8((*Value.UserId));
		}
		Result.IsTyping = Value.IsTyping;
		return Result;
	}

	Haiven::Contracts::V0::ChatTyping ToCpp(const FHaivenChatTyping& Value)
	{
		Haiven::Contracts::V0::ChatTyping Result;
		Result.ChannelId = HaivenBlueprintDetail::ToUtf8(Value.ChannelId);
		if (Value.bHasUserId)
		{
			Result.UserId = HaivenBlueprintDetail::ToUtf8(Value.UserId);
		}
		Result.IsTyping = Value.IsTyping;
		return Result;
	}

	FHaivenContentSafetyInput FromCpp(const Haiven::Contracts::V0::ContentSafetyInput& Value)
	{
		FHaivenContentSafetyInput Result;
		Result.SignalType = HaivenBlueprintDetail::FromUtf8(Value.SignalType);
		Result.SubjectRef = HaivenBlueprintDetail::FromUtf8(Value.SubjectRef);
		Result.bHasFusedSeverity = Value.FusedSeverity.has_value();
		if (Value.FusedSeverity)
		{
			Result.FusedSeverity = HaivenBlueprintDetail::FromUtf8((*Value.FusedSeverity));
		}
		Result.FusedConfidence = Value.FusedConfidence;
		Result.PolicyRuntimeSummary = HaivenBlueprintDetail::FromUtf8(Value.PolicyRuntimeSummary);
		return Result;
	}

	Haiven::Contracts::V0::ContentSafetyInput ToCpp(const FHaivenContentSafetyInput& Value)
	{
		Haiven::Contracts::V0::ContentSafetyInput Result;
		Result.SignalType = HaivenBlueprintDetail::ToUtf8(Value.SignalType);
		Result.SubjectRef = HaivenBlueprintDetail::ToUtf8(Value.SubjectRef);
		if (Value.bHasFusedSeverity)
		{
			Result.FusedSeverity = HaivenBlueprintDetail::ToUtf8(Value.FusedSeverity);
		}
		Result.FusedConfidence = Value.FusedConfidence;
		Result.PolicyRuntimeSummary = HaivenBlueprintDetail::ToUtf8(Value.PolicyRuntimeSummary);
		return Result;
	}

	FHaivenDepotBuildLaunch FromCpp(const Haiven::Contracts::V0::DepotBuildLaunch& Value)
	{
		FHaivenDepotBuildLaunch Result;
		Result.Executable = HaivenBlueprintDetail::FromUtf8(Value.Executable);
		for (const auto& Item : Value.Arguments)
		{
			Result.Arguments.Add(HaivenBlueprintDetail::FromUtf8(Item));
		}
		Result.bHasWorkingFolder = Value.WorkingFolder.has_value();
		if (Value.WorkingFolder)
		{
			Result.WorkingFolder = HaivenBlueprintDetail::FromUtf8((*Value.WorkingFolder));
		}
		return Result;
	}

	Haiven::Contracts::V0::DepotBuildLaunch ToCpp(const FHaivenDepotBuildLaunch& Value)
	{
		Haiven::Contracts::V0::DepotBuildLaunch Result;
		Result.Executable = HaivenBlueprintDetail::ToUtf8(Value.Executable);
		std::vector<std::string> ArgumentsItems;
		ArgumentsItems.reserve(Value.Arguments.Num());
		for (const auto& Item : Value.Arguments)
		{
			ArgumentsItems.push_back(HaivenBlueprintDetail::ToUtf8(Item));
		}
		Result.Arguments = std::move(ArgumentsItems);
		if (Value.bHasWorkingFolder)
		{
			Result.WorkingFolder = HaivenBlueprintDetail::ToUtf8(Value.WorkingFolder);
		}
		return Result;
	}

	FHaivenDepotBuild FromCpp(const Haiven::Contracts::V0::DepotBuild& Value)
	{
		FHaivenDepotBuild Result;
		Result.bHasSchemaName = Value.SchemaName.has_value();
		if (Value.SchemaName)
		{
			Result.SchemaName = HaivenBlueprintDetail::FromUtf8((*Value.SchemaName));
		}
		Result.bHasSchemaVersion = Value.SchemaVersion.has_value();
		if (Value.SchemaVersion)
		{
			Result.SchemaVersion = HaivenBlueprintDetail::FromUtf8((*Value.SchemaVersion));
		}
		Result.GameId = HaivenBlueprintDetail::FromUtf8(Value.GameId);
		Result.Depot = HaivenBlueprintDetail::FromUtf8(Value.Depot);
		Result.ManifestId = HaivenBlueprintDetail::FromUtf8(Value.ManifestId);
		Result.Launch = FromCpp(Value.Launch);
		return Result;
	}

	Haiven::Contracts::V0::DepotBuild ToCpp(const FHaivenDepotBuild& Value)
	{
		Haiven::Contracts::V0::DepotBuild Result;
		if (Value.bHasSchemaName)
		{
			Result.SchemaName = HaivenBlueprintDetail::ToUtf8(Value.SchemaName);
		}
		if (Value.bHasSchemaVersion)
		{
			Result.SchemaVersion = HaivenBlueprintDetail::ToUtf8(Value.SchemaVersion);
		}
		Result.GameId = HaivenBlueprintDetail::ToUtf8(Value.GameId);
		Result.Depot = HaivenBlueprintDetail::ToUtf8(Value.Depot);
		Result.ManifestId = HaivenBlueprintDetail::ToUtf8(Value.ManifestId);
		Result.Launch = ToCpp(Value.Launch);
		return Result;
	}

	FHaivenEntitlementsUpdated FromCpp(const Haiven::Contracts::V0::EntitlementsUpdated& Value)
	{
		FHaivenEntitlementsUpdated Result;
		Result.ProjectionVersion = Value.ProjectionVersion;
		return Result;
	}

	Haiven::Contracts::V0::EntitlementsUpdated ToCpp(const FHaivenEntitlementsUpdated& Value)
	{
		Haiven::Contracts::V0::EntitlementsUpdated Result;
		Result.ProjectionVersion = static_cast<int>(Value.ProjectionVersion);
		return Result;
	}

	FHaivenErrorGuidanceMapItem FromCpp(const Haiven::Contracts::V0::ErrorGuidanceMapItem& Value)
	{
		FHaivenErrorGuidanceMapItem Result;
		Result.Surface = HaivenBlueprintDetail::FromUtf8(Value.Surface);
		Result.Code = HaivenBlueprintDetail::FromUtf8(Value.Code);
		Result.bHasReason = Value.Reason.has_value();
		if (Value.Reason)
		{
			Result.Reason = HaivenBlueprintDetail::FromUtf8((*Value.Reason));
		}
		Result.Guidance = HaivenBlueprintDetail::FromUtf8(Value.Guidance);
		Result.Via = HaivenBlueprintDetail::FromUtf8(Value.Via);
		Result.bHasCategory = Value.Category.has_value();
		if (Value.Category)
		{
			Result.Category = HaivenBlueprintDetail::FromUtf8((*Value.Category));
		}
		return Result;
	}

	Haiven::Contracts::V0::ErrorGuidanceMapItem ToCpp(const FHaivenErrorGuidanceMapItem& Value)
	{
		Haiven::Contracts::V0::ErrorGuidanceMapItem Result;
		Result.Surface = HaivenBlueprintDetail::ToUtf8(Value.Surface);
		Result.Code = HaivenBlueprintDetail::ToUtf8(Value.Code);
		if (Value.bHasReason)
		{
			Result.Reason = HaivenBlueprintDetail::ToUtf8(Value.Reason);
		}
		Result.Guidance = HaivenBlueprintDetail::ToUtf8(Value.Guidance);
		Result.Via = HaivenBlueprintDetail::ToUtf8(Value.Via);
		if (Value.bHasCategory)
		{
			Result.Category = HaivenBlueprintDetail::ToUtf8(Value.Category);
		}
		return Result;
	}

	FHaivenErrorGuidanceRecordsItemTombstone FromCpp(const Haiven::Contracts::V0::ErrorGuidanceRecordsItemTombstone& Value)
	{
		FHaivenErrorGuidanceRecordsItemTombstone Result;
		Result.Reason = HaivenBlueprintDetail::FromUtf8(Value.Reason);
		Result.bHasReplacedBy = Value.ReplacedBy.has_value();
		if (Value.ReplacedBy)
		{
			Result.ReplacedBy = HaivenBlueprintDetail::FromUtf8((*Value.ReplacedBy));
		}
		return Result;
	}

	Haiven::Contracts::V0::ErrorGuidanceRecordsItemTombstone ToCpp(const FHaivenErrorGuidanceRecordsItemTombstone& Value)
	{
		Haiven::Contracts::V0::ErrorGuidanceRecordsItemTombstone Result;
		Result.Reason = HaivenBlueprintDetail::ToUtf8(Value.Reason);
		if (Value.bHasReplacedBy)
		{
			Result.ReplacedBy = HaivenBlueprintDetail::ToUtf8(Value.ReplacedBy);
		}
		return Result;
	}

	FHaivenErrorGuidanceRecordsItem FromCpp(const Haiven::Contracts::V0::ErrorGuidanceRecordsItem& Value)
	{
		FHaivenErrorGuidanceRecordsItem Result;
		Result.Id = HaivenBlueprintDetail::FromUtf8(Value.Id);
		Result.What = HaivenBlueprintDetail::FromUtf8(Value.What);
		Result.Cause = HaivenBlueprintDetail::FromUtf8(Value.Cause);
		Result.NextStep = HaivenBlueprintDetail::FromUtf8(Value.NextStep);
		Result.Action = HaivenBlueprintDetail::FromUtf8(Value.Action);
		Result.Docs = HaivenBlueprintDetail::FromUtf8(Value.Docs);
		Result.bHasCli = Value.Cli.has_value();
		if (Value.Cli)
		{
			Result.Cli = HaivenBlueprintDetail::FromUtf8((*Value.Cli));
		}
		Result.bHasStudio = Value.Studio.has_value();
		if (Value.Studio)
		{
			Result.Studio = HaivenBlueprintDetail::FromUtf8((*Value.Studio));
		}
		Result.bHasTombstone = Value.Tombstone.has_value();
		if (Value.Tombstone)
		{
			Result.Tombstone = FromCpp((*Value.Tombstone));
		}
		return Result;
	}

	Haiven::Contracts::V0::ErrorGuidanceRecordsItem ToCpp(const FHaivenErrorGuidanceRecordsItem& Value)
	{
		Haiven::Contracts::V0::ErrorGuidanceRecordsItem Result;
		Result.Id = HaivenBlueprintDetail::ToUtf8(Value.Id);
		Result.What = HaivenBlueprintDetail::ToUtf8(Value.What);
		Result.Cause = HaivenBlueprintDetail::ToUtf8(Value.Cause);
		Result.NextStep = HaivenBlueprintDetail::ToUtf8(Value.NextStep);
		Result.Action = HaivenBlueprintDetail::ToUtf8(Value.Action);
		Result.Docs = HaivenBlueprintDetail::ToUtf8(Value.Docs);
		if (Value.bHasCli)
		{
			Result.Cli = HaivenBlueprintDetail::ToUtf8(Value.Cli);
		}
		if (Value.bHasStudio)
		{
			Result.Studio = HaivenBlueprintDetail::ToUtf8(Value.Studio);
		}
		if (Value.bHasTombstone)
		{
			Result.Tombstone = ToCpp(Value.Tombstone);
		}
		return Result;
	}

	FHaivenErrorGuidanceCategoriesItem FromCpp(const Haiven::Contracts::V0::ErrorGuidanceCategoriesItem& Value)
	{
		FHaivenErrorGuidanceCategoriesItem Result;
		Result.Id = HaivenBlueprintDetail::FromUtf8(Value.Id);
		Result.Guidance = HaivenBlueprintDetail::FromUtf8(Value.Guidance);
		return Result;
	}

	Haiven::Contracts::V0::ErrorGuidanceCategoriesItem ToCpp(const FHaivenErrorGuidanceCategoriesItem& Value)
	{
		Haiven::Contracts::V0::ErrorGuidanceCategoriesItem Result;
		Result.Id = HaivenBlueprintDetail::ToUtf8(Value.Id);
		Result.Guidance = HaivenBlueprintDetail::ToUtf8(Value.Guidance);
		return Result;
	}

	FHaivenErrorGuidance FromCpp(const Haiven::Contracts::V0::ErrorGuidance& Value)
	{
		FHaivenErrorGuidance Result;
		Result.bHasGuidanceVersion = Value.GuidanceVersion.has_value();
		if (Value.GuidanceVersion)
		{
			Result.GuidanceVersion = HaivenBlueprintDetail::FromUtf8((*Value.GuidanceVersion));
		}
		Result.Fallback = HaivenBlueprintDetail::FromUtf8(Value.Fallback);
		for (const auto& Item : Value.Categories)
		{
			Result.Categories.Add(FromCpp(Item));
		}
		for (const auto& Item : Value.Records)
		{
			Result.Records.Add(FromCpp(Item));
		}
		for (const auto& Item : Value.Map)
		{
			Result.Map.Add(FromCpp(Item));
		}
		return Result;
	}

	Haiven::Contracts::V0::ErrorGuidance ToCpp(const FHaivenErrorGuidance& Value)
	{
		Haiven::Contracts::V0::ErrorGuidance Result;
		if (Value.bHasGuidanceVersion)
		{
			Result.GuidanceVersion = HaivenBlueprintDetail::ToUtf8(Value.GuidanceVersion);
		}
		Result.Fallback = HaivenBlueprintDetail::ToUtf8(Value.Fallback);
		std::vector<Haiven::Contracts::V0::ErrorGuidanceCategoriesItem> CategoriesItems;
		CategoriesItems.reserve(Value.Categories.Num());
		for (const auto& Item : Value.Categories)
		{
			CategoriesItems.push_back(ToCpp(Item));
		}
		Result.Categories = std::move(CategoriesItems);
		std::vector<Haiven::Contracts::V0::ErrorGuidanceRecordsItem> RecordsItems;
		RecordsItems.reserve(Value.Records.Num());
		for (const auto& Item : Value.Records)
		{
			RecordsItems.push_back(ToCpp(Item));
		}
		Result.Records = std::move(RecordsItems);
		std::vector<Haiven::Contracts::V0::ErrorGuidanceMapItem> MapItems;
		MapItems.reserve(Value.Map.Num());
		for (const auto& Item : Value.Map)
		{
			MapItems.push_back(ToCpp(Item));
		}
		Result.Map = std::move(MapItems);
		return Result;
	}

	FHaivenFriendRelationshipPresenceStatusEmoji FromCpp(const Haiven::Contracts::V0::FriendRelationshipPresenceStatusEmoji& Value)
	{
		FHaivenFriendRelationshipPresenceStatusEmoji Result;
		Result.bHasId = Value.Id.has_value();
		if (Value.Id)
		{
			Result.Id = HaivenBlueprintDetail::FromUtf8((*Value.Id));
		}
		Result.Name = HaivenBlueprintDetail::FromUtf8(Value.Name);
		Result.bHasImageUrl = Value.ImageUrl.has_value();
		if (Value.ImageUrl)
		{
			Result.ImageUrl = HaivenBlueprintDetail::FromUtf8((*Value.ImageUrl));
		}
		return Result;
	}

	Haiven::Contracts::V0::FriendRelationshipPresenceStatusEmoji ToCpp(const FHaivenFriendRelationshipPresenceStatusEmoji& Value)
	{
		Haiven::Contracts::V0::FriendRelationshipPresenceStatusEmoji Result;
		if (Value.bHasId)
		{
			Result.Id = HaivenBlueprintDetail::ToUtf8(Value.Id);
		}
		Result.Name = HaivenBlueprintDetail::ToUtf8(Value.Name);
		if (Value.bHasImageUrl)
		{
			Result.ImageUrl = HaivenBlueprintDetail::ToUtf8(Value.ImageUrl);
		}
		return Result;
	}

	FHaivenFriendRelationshipPresenceStatus FromCpp(const Haiven::Contracts::V0::FriendRelationshipPresenceStatus& Value)
	{
		FHaivenFriendRelationshipPresenceStatus Result;
		Result.Emoji = FromCpp(Value.Emoji);
		Result.Text = HaivenBlueprintDetail::FromUtf8(Value.Text);
		Result.ExpiresAt = HaivenBlueprintDetail::FromUtf8(Value.ExpiresAt);
		return Result;
	}

	Haiven::Contracts::V0::FriendRelationshipPresenceStatus ToCpp(const FHaivenFriendRelationshipPresenceStatus& Value)
	{
		Haiven::Contracts::V0::FriendRelationshipPresenceStatus Result;
		Result.Emoji = ToCpp(Value.Emoji);
		Result.Text = HaivenBlueprintDetail::ToUtf8(Value.Text);
		Result.ExpiresAt = HaivenBlueprintDetail::ToUtf8(Value.ExpiresAt);
		return Result;
	}

	FHaivenFriendRelationshipPresenceAvailability FromCpp(const Haiven::Contracts::V0::FriendRelationshipPresenceAvailability& Value)
	{
		FHaivenFriendRelationshipPresenceAvailability Result;
		Result.State = HaivenBlueprintDetail::FromUtf8(Value.State);
		Result.ExpiresAt = HaivenBlueprintDetail::FromUtf8(Value.ExpiresAt);
		return Result;
	}

	Haiven::Contracts::V0::FriendRelationshipPresenceAvailability ToCpp(const FHaivenFriendRelationshipPresenceAvailability& Value)
	{
		Haiven::Contracts::V0::FriendRelationshipPresenceAvailability Result;
		Result.State = HaivenBlueprintDetail::ToUtf8(Value.State);
		Result.ExpiresAt = HaivenBlueprintDetail::ToUtf8(Value.ExpiresAt);
		return Result;
	}

	FHaivenFriendRelationshipPresence FromCpp(const Haiven::Contracts::V0::FriendRelationshipPresence& Value)
	{
		FHaivenFriendRelationshipPresence Result;
		Result.UserId = HaivenBlueprintDetail::FromUtf8(Value.UserId);
		Result.Availability = FromCpp(Value.Availability);
		Result.Status = FromCpp(Value.Status);
		return Result;
	}

	Haiven::Contracts::V0::FriendRelationshipPresence ToCpp(const FHaivenFriendRelationshipPresence& Value)
	{
		Haiven::Contracts::V0::FriendRelationshipPresence Result;
		Result.UserId = HaivenBlueprintDetail::ToUtf8(Value.UserId);
		Result.Availability = ToCpp(Value.Availability);
		Result.Status = ToCpp(Value.Status);
		return Result;
	}

	FHaivenFriendRelationship FromCpp(const Haiven::Contracts::V0::FriendRelationship& Value)
	{
		FHaivenFriendRelationship Result;
		Result.Id = HaivenBlueprintDetail::FromUtf8(Value.Id);
		Result.FriendId = HaivenBlueprintDetail::FromUtf8(Value.FriendId);
		Result.Username = HaivenBlueprintDetail::FromUtf8(Value.Username);
		Result.DisplayName = HaivenBlueprintDetail::FromUtf8(Value.DisplayName);
		Result.ProfileImageUrl = HaivenBlueprintDetail::FromUtf8(Value.ProfileImageUrl);
		Result.AvatarFrame = HaivenBlueprintDetail::FromUtf8(Value.AvatarFrame);
		Result.CreatedAt = HaivenBlueprintDetail::FromUtf8(Value.CreatedAt);
		Result.SortOrder = Value.SortOrder;
		Result.Favorite = Value.Favorite;
		Result.Presence = FromCpp(Value.Presence);
		return Result;
	}

	Haiven::Contracts::V0::FriendRelationship ToCpp(const FHaivenFriendRelationship& Value)
	{
		Haiven::Contracts::V0::FriendRelationship Result;
		Result.Id = HaivenBlueprintDetail::ToUtf8(Value.Id);
		Result.FriendId = HaivenBlueprintDetail::ToUtf8(Value.FriendId);
		Result.Username = HaivenBlueprintDetail::ToUtf8(Value.Username);
		Result.DisplayName = HaivenBlueprintDetail::ToUtf8(Value.DisplayName);
		Result.ProfileImageUrl = HaivenBlueprintDetail::ToUtf8(Value.ProfileImageUrl);
		Result.AvatarFrame = HaivenBlueprintDetail::ToUtf8(Value.AvatarFrame);
		Result.CreatedAt = HaivenBlueprintDetail::ToUtf8(Value.CreatedAt);
		Result.SortOrder = static_cast<int>(Value.SortOrder);
		Result.Favorite = Value.Favorite;
		Result.Presence = ToCpp(Value.Presence);
		return Result;
	}

	FHaivenFriendRemoved FromCpp(const Haiven::Contracts::V0::FriendRemoved& Value)
	{
		FHaivenFriendRemoved Result;
		Result.Id = HaivenBlueprintDetail::FromUtf8(Value.Id);
		return Result;
	}

	Haiven::Contracts::V0::FriendRemoved ToCpp(const FHaivenFriendRemoved& Value)
	{
		Haiven::Contracts::V0::FriendRemoved Result;
		Result.Id = HaivenBlueprintDetail::ToUtf8(Value.Id);
		return Result;
	}

	FHaivenFriendRequest FromCpp(const Haiven::Contracts::V0::FriendRequest& Value)
	{
		FHaivenFriendRequest Result;
		Result.Id = HaivenBlueprintDetail::FromUtf8(Value.Id);
		Result.FriendId = HaivenBlueprintDetail::FromUtf8(Value.FriendId);
		Result.Username = HaivenBlueprintDetail::FromUtf8(Value.Username);
		Result.DisplayName = HaivenBlueprintDetail::FromUtf8(Value.DisplayName);
		Result.ProfileImageUrl = HaivenBlueprintDetail::FromUtf8(Value.ProfileImageUrl);
		Result.AvatarFrame = HaivenBlueprintDetail::FromUtf8(Value.AvatarFrame);
		Result.CreatedAt = HaivenBlueprintDetail::FromUtf8(Value.CreatedAt);
		return Result;
	}

	Haiven::Contracts::V0::FriendRequest ToCpp(const FHaivenFriendRequest& Value)
	{
		Haiven::Contracts::V0::FriendRequest Result;
		Result.Id = HaivenBlueprintDetail::ToUtf8(Value.Id);
		Result.FriendId = HaivenBlueprintDetail::ToUtf8(Value.FriendId);
		Result.Username = HaivenBlueprintDetail::ToUtf8(Value.Username);
		Result.DisplayName = HaivenBlueprintDetail::ToUtf8(Value.DisplayName);
		Result.ProfileImageUrl = HaivenBlueprintDetail::ToUtf8(Value.ProfileImageUrl);
		Result.AvatarFrame = HaivenBlueprintDetail::ToUtf8(Value.AvatarFrame);
		Result.CreatedAt = HaivenBlueprintDetail::ToUtf8(Value.CreatedAt);
		return Result;
	}

	FHaivenLocalSafetyAssessment FromCpp(const Haiven::Contracts::V0::LocalSafetyAssessment& Value)
	{
		FHaivenLocalSafetyAssessment Result;
		Result.bHasOutcome = Value.Outcome.has_value();
		if (Value.Outcome)
		{
			Result.Outcome = HaivenBlueprintDetail::FromUtf8((*Value.Outcome));
		}
		Result.bHasEffectiveSeverity = Value.EffectiveSeverity.has_value();
		if (Value.EffectiveSeverity)
		{
			Result.EffectiveSeverity = HaivenBlueprintDetail::FromUtf8((*Value.EffectiveSeverity));
		}
		Result.MatchedRuleId = HaivenBlueprintDetail::FromUtf8(Value.MatchedRuleId);
		Result.DefaultRuleUsed = Value.DefaultRuleUsed;
		Result.BundleSha256 = HaivenBlueprintDetail::FromUtf8(Value.BundleSha256);
		Result.PolicyVersion = HaivenBlueprintDetail::FromUtf8(Value.PolicyVersion);
		return Result;
	}

	Haiven::Contracts::V0::LocalSafetyAssessment ToCpp(const FHaivenLocalSafetyAssessment& Value)
	{
		Haiven::Contracts::V0::LocalSafetyAssessment Result;
		if (Value.bHasOutcome)
		{
			Result.Outcome = HaivenBlueprintDetail::ToUtf8(Value.Outcome);
		}
		if (Value.bHasEffectiveSeverity)
		{
			Result.EffectiveSeverity = HaivenBlueprintDetail::ToUtf8(Value.EffectiveSeverity);
		}
		Result.MatchedRuleId = HaivenBlueprintDetail::ToUtf8(Value.MatchedRuleId);
		Result.DefaultRuleUsed = Value.DefaultRuleUsed;
		Result.BundleSha256 = HaivenBlueprintDetail::ToUtf8(Value.BundleSha256);
		Result.PolicyVersion = HaivenBlueprintDetail::ToUtf8(Value.PolicyVersion);
		return Result;
	}

	FHaivenMotd FromCpp(const Haiven::Contracts::V0::Motd& Value)
	{
		FHaivenMotd Result;
		Result.Id = HaivenBlueprintDetail::FromUtf8(Value.Id);
		Result.bHasTitle = Value.Title.has_value();
		if (Value.Title)
		{
			Result.Title = HaivenBlueprintDetail::FromUtf8((*Value.Title));
		}
		Result.Body = HaivenBlueprintDetail::FromUtf8(Value.Body);
		Result.bHasUrl = Value.Url.has_value();
		if (Value.Url)
		{
			Result.Url = HaivenBlueprintDetail::FromUtf8((*Value.Url));
		}
		Result.StartsAt = HaivenBlueprintDetail::FromUtf8(Value.StartsAt);
		Result.bHasEndsAt = Value.EndsAt.has_value();
		if (Value.EndsAt)
		{
			Result.EndsAt = HaivenBlueprintDetail::FromUtf8((*Value.EndsAt));
		}
		return Result;
	}

	Haiven::Contracts::V0::Motd ToCpp(const FHaivenMotd& Value)
	{
		Haiven::Contracts::V0::Motd Result;
		Result.Id = HaivenBlueprintDetail::ToUtf8(Value.Id);
		if (Value.bHasTitle)
		{
			Result.Title = HaivenBlueprintDetail::ToUtf8(Value.Title);
		}
		Result.Body = HaivenBlueprintDetail::ToUtf8(Value.Body);
		if (Value.bHasUrl)
		{
			Result.Url = HaivenBlueprintDetail::ToUtf8(Value.Url);
		}
		Result.StartsAt = HaivenBlueprintDetail::ToUtf8(Value.StartsAt);
		if (Value.bHasEndsAt)
		{
			Result.EndsAt = HaivenBlueprintDetail::ToUtf8(Value.EndsAt);
		}
		return Result;
	}

	FHaivenNotificationDelete FromCpp(const Haiven::Contracts::V0::NotificationDelete& Value)
	{
		FHaivenNotificationDelete Result;
		Result.Id = HaivenBlueprintDetail::FromUtf8(Value.Id);
		return Result;
	}

	Haiven::Contracts::V0::NotificationDelete ToCpp(const FHaivenNotificationDelete& Value)
	{
		Haiven::Contracts::V0::NotificationDelete Result;
		Result.Id = HaivenBlueprintDetail::ToUtf8(Value.Id);
		return Result;
	}

	FHaivenNotificationGetRequest FromCpp(const Haiven::Contracts::V0::NotificationGetRequest& Value)
	{
		FHaivenNotificationGetRequest Result;
		Result.Id = HaivenBlueprintDetail::FromUtf8(Value.Id);
		return Result;
	}

	Haiven::Contracts::V0::NotificationGetRequest ToCpp(const FHaivenNotificationGetRequest& Value)
	{
		Haiven::Contracts::V0::NotificationGetRequest Result;
		Result.Id = HaivenBlueprintDetail::ToUtf8(Value.Id);
		return Result;
	}

	FHaivenNotificationListItem FromCpp(const Haiven::Contracts::V0::NotificationListItem& Value)
	{
		FHaivenNotificationListItem Result;
		Result.Id = HaivenBlueprintDetail::FromUtf8(Value.Id);
		Result.UserId = HaivenBlueprintDetail::FromUtf8(Value.UserId);
		Result.Kind = HaivenBlueprintDetail::FromUtf8(Value.Kind);
		Result.Variety = HaivenBlueprintDetail::FromUtf8(Value.Variety);
		Result.Title = HaivenBlueprintDetail::FromUtf8(Value.Title);
		Result.Body = HaivenBlueprintDetail::FromUtf8(Value.Body);
		Result.Data = HaivenBlueprintDetail::FromUtf8(Value.Data);
		Result.IsRead = Value.IsRead;
		Result.CreatedAt = HaivenBlueprintDetail::FromUtf8(Value.CreatedAt);
		Result.UpdatedAt = HaivenBlueprintDetail::FromUtf8(Value.UpdatedAt);
		return Result;
	}

	Haiven::Contracts::V0::NotificationListItem ToCpp(const FHaivenNotificationListItem& Value)
	{
		Haiven::Contracts::V0::NotificationListItem Result;
		Result.Id = HaivenBlueprintDetail::ToUtf8(Value.Id);
		Result.UserId = HaivenBlueprintDetail::ToUtf8(Value.UserId);
		Result.Kind = HaivenBlueprintDetail::ToUtf8(Value.Kind);
		Result.Variety = HaivenBlueprintDetail::ToUtf8(Value.Variety);
		Result.Title = HaivenBlueprintDetail::ToUtf8(Value.Title);
		Result.Body = HaivenBlueprintDetail::ToUtf8(Value.Body);
		Result.Data = HaivenBlueprintDetail::ToUtf8(Value.Data);
		Result.IsRead = Value.IsRead;
		Result.CreatedAt = HaivenBlueprintDetail::ToUtf8(Value.CreatedAt);
		Result.UpdatedAt = HaivenBlueprintDetail::ToUtf8(Value.UpdatedAt);
		return Result;
	}

	FHaivenNotificationReadRequest FromCpp(const Haiven::Contracts::V0::NotificationReadRequest& Value)
	{
		FHaivenNotificationReadRequest Result;
		Result.Kind = HaivenBlueprintDetail::FromUtf8(Value.Kind);
		return Result;
	}

	Haiven::Contracts::V0::NotificationReadRequest ToCpp(const FHaivenNotificationReadRequest& Value)
	{
		Haiven::Contracts::V0::NotificationReadRequest Result;
		Result.Kind = HaivenBlueprintDetail::ToUtf8(Value.Kind);
		return Result;
	}

	FHaivenNotificationUpdateRequest FromCpp(const Haiven::Contracts::V0::NotificationUpdateRequest& Value)
	{
		FHaivenNotificationUpdateRequest Result;
		Result.Id = HaivenBlueprintDetail::FromUtf8(Value.Id);
		Result.Title = HaivenBlueprintDetail::FromUtf8(Value.Title);
		Result.Body = HaivenBlueprintDetail::FromUtf8(Value.Body);
		Result.bHasData = Value.Data.has_value();
		if (Value.Data)
		{
			Result.Data = HaivenBlueprintDetail::FromUtf8((*Value.Data));
		}
		return Result;
	}

	Haiven::Contracts::V0::NotificationUpdateRequest ToCpp(const FHaivenNotificationUpdateRequest& Value)
	{
		Haiven::Contracts::V0::NotificationUpdateRequest Result;
		Result.Id = HaivenBlueprintDetail::ToUtf8(Value.Id);
		Result.Title = HaivenBlueprintDetail::ToUtf8(Value.Title);
		Result.Body = HaivenBlueprintDetail::ToUtf8(Value.Body);
		if (Value.bHasData)
		{
			Result.Data = HaivenBlueprintDetail::ToUtf8(Value.Data);
		}
		return Result;
	}

	FHaivenNotification FromCpp(const Haiven::Contracts::V0::Notification& Value)
	{
		FHaivenNotification Result;
		Result.Id = HaivenBlueprintDetail::FromUtf8(Value.Id);
		Result.UserId = HaivenBlueprintDetail::FromUtf8(Value.UserId);
		Result.Kind = HaivenBlueprintDetail::FromUtf8(Value.Kind);
		Result.Variety = HaivenBlueprintDetail::FromUtf8(Value.Variety);
		Result.Title = HaivenBlueprintDetail::FromUtf8(Value.Title);
		Result.Body = HaivenBlueprintDetail::FromUtf8(Value.Body);
		Result.Data = HaivenBlueprintDetail::FromUtf8(Value.Data);
		Result.IsRead = Value.IsRead;
		Result.CreatedAt = HaivenBlueprintDetail::FromUtf8(Value.CreatedAt);
		Result.UpdatedAt = HaivenBlueprintDetail::FromUtf8(Value.UpdatedAt);
		return Result;
	}

	Haiven::Contracts::V0::Notification ToCpp(const FHaivenNotification& Value)
	{
		Haiven::Contracts::V0::Notification Result;
		Result.Id = HaivenBlueprintDetail::ToUtf8(Value.Id);
		Result.UserId = HaivenBlueprintDetail::ToUtf8(Value.UserId);
		Result.Kind = HaivenBlueprintDetail::ToUtf8(Value.Kind);
		Result.Variety = HaivenBlueprintDetail::ToUtf8(Value.Variety);
		Result.Title = HaivenBlueprintDetail::ToUtf8(Value.Title);
		Result.Body = HaivenBlueprintDetail::ToUtf8(Value.Body);
		Result.Data = HaivenBlueprintDetail::ToUtf8(Value.Data);
		Result.IsRead = Value.IsRead;
		Result.CreatedAt = HaivenBlueprintDetail::ToUtf8(Value.CreatedAt);
		Result.UpdatedAt = HaivenBlueprintDetail::ToUtf8(Value.UpdatedAt);
		return Result;
	}

	FHaivenOfflineEntitlementsSnapshotEntitlementsItem FromCpp(const Haiven::Contracts::V0::OfflineEntitlementsSnapshotEntitlementsItem& Value)
	{
		FHaivenOfflineEntitlementsSnapshotEntitlementsItem Result;
		Result.Code = HaivenBlueprintDetail::FromUtf8(Value.Code);
		Result.Kind = HaivenBlueprintDetail::FromUtf8(Value.Kind);
		Result.Source = HaivenBlueprintDetail::FromUtf8(Value.Source);
		Result.State = HaivenBlueprintDetail::FromUtf8(Value.State);
		Result.ValidFrom = HaivenBlueprintDetail::FromUtf8(Value.ValidFrom);
		Result.bHasValidTo = Value.ValidTo.has_value();
		if (Value.ValidTo)
		{
			Result.ValidTo = HaivenBlueprintDetail::FromUtf8((*Value.ValidTo));
		}
		Result.bHasFounderNumber = Value.FounderNumber.has_value();
		if (Value.FounderNumber)
		{
			Result.FounderNumber = (*Value.FounderNumber);
		}
		return Result;
	}

	Haiven::Contracts::V0::OfflineEntitlementsSnapshotEntitlementsItem ToCpp(const FHaivenOfflineEntitlementsSnapshotEntitlementsItem& Value)
	{
		Haiven::Contracts::V0::OfflineEntitlementsSnapshotEntitlementsItem Result;
		Result.Code = HaivenBlueprintDetail::ToUtf8(Value.Code);
		Result.Kind = HaivenBlueprintDetail::ToUtf8(Value.Kind);
		Result.Source = HaivenBlueprintDetail::ToUtf8(Value.Source);
		Result.State = HaivenBlueprintDetail::ToUtf8(Value.State);
		Result.ValidFrom = HaivenBlueprintDetail::ToUtf8(Value.ValidFrom);
		if (Value.bHasValidTo)
		{
			Result.ValidTo = HaivenBlueprintDetail::ToUtf8(Value.ValidTo);
		}
		if (Value.bHasFounderNumber)
		{
			Result.FounderNumber = static_cast<int>(Value.FounderNumber);
		}
		return Result;
	}

	FHaivenOfflineEntitlementsSnapshot FromCpp(const Haiven::Contracts::V0::OfflineEntitlementsSnapshot& Value)
	{
		FHaivenOfflineEntitlementsSnapshot Result;
		Result.Iss = HaivenBlueprintDetail::FromUtf8(Value.Iss);
		Result.Aud = HaivenBlueprintDetail::FromUtf8(Value.Aud);
		Result.Sub = HaivenBlueprintDetail::FromUtf8(Value.Sub);
		Result.bHasAppId = Value.AppId.has_value();
		if (Value.AppId)
		{
			Result.AppId = (*Value.AppId);
		}
		Result.IntegrationId = HaivenBlueprintDetail::FromUtf8(Value.IntegrationId);
		Result.CredentialId = HaivenBlueprintDetail::FromUtf8(Value.CredentialId);
		Result.Iat = Value.Iat;
		Result.RefreshAfterSeconds = Value.RefreshAfterSeconds;
		Result.Domain = HaivenBlueprintDetail::FromUtf8(Value.Domain);
		Result.SchemaVersion = Value.SchemaVersion;
		Result.Revision = HaivenBlueprintDetail::FromUtf8(Value.Revision);
		Result.OfflineUse = HaivenBlueprintDetail::FromUtf8(Value.OfflineUse);
		Result.AsOf = HaivenBlueprintDetail::FromUtf8(Value.AsOf);
		for (const auto& Item : Value.Entitlements)
		{
			Result.Entitlements.Add(FromCpp(Item));
		}
		const auto& WireGameId = Haiven::ContractsJson::Detail::WireFields::GameId(Value);
		FHaivenBlueprintWireFields::bHasGameId(Result) = WireGameId.has_value();
		FHaivenBlueprintWireFields::GameId(Result) = WireGameId.value_or(0);
		return Result;
	}

	Haiven::Contracts::V0::OfflineEntitlementsSnapshot ToCpp(const FHaivenOfflineEntitlementsSnapshot& Value)
	{
		Haiven::Contracts::V0::OfflineEntitlementsSnapshot Result;
		Result.Iss = HaivenBlueprintDetail::ToUtf8(Value.Iss);
		Result.Aud = HaivenBlueprintDetail::ToUtf8(Value.Aud);
		Result.Sub = HaivenBlueprintDetail::ToUtf8(Value.Sub);
		if (Value.bHasAppId)
		{
			Result.AppId = Value.AppId;
		}
		Result.IntegrationId = HaivenBlueprintDetail::ToUtf8(Value.IntegrationId);
		Result.CredentialId = HaivenBlueprintDetail::ToUtf8(Value.CredentialId);
		Result.Iat = static_cast<int>(Value.Iat);
		Result.RefreshAfterSeconds = static_cast<int>(Value.RefreshAfterSeconds);
		Result.Domain = HaivenBlueprintDetail::ToUtf8(Value.Domain);
		Result.SchemaVersion = static_cast<int>(Value.SchemaVersion);
		Result.Revision = HaivenBlueprintDetail::ToUtf8(Value.Revision);
		Result.OfflineUse = HaivenBlueprintDetail::ToUtf8(Value.OfflineUse);
		Result.AsOf = HaivenBlueprintDetail::ToUtf8(Value.AsOf);
		std::vector<Haiven::Contracts::V0::OfflineEntitlementsSnapshotEntitlementsItem> EntitlementsItems;
		EntitlementsItems.reserve(Value.Entitlements.Num());
		for (const auto& Item : Value.Entitlements)
		{
			EntitlementsItems.push_back(ToCpp(Item));
		}
		Result.Entitlements = std::move(EntitlementsItems);
		const auto WireGameId = FHaivenBlueprintWireFields::GameId(Value);
		if (FHaivenBlueprintWireFields::bHasGameId(Value) || WireGameId != 0)
			Haiven::ContractsJson::Detail::WireFields::GameId(Result) = WireGameId;
		return Result;
	}

	FHaivenOfflineInventorySnapshotItemsItem FromCpp(const Haiven::Contracts::V0::OfflineInventorySnapshotItemsItem& Value)
	{
		FHaivenOfflineInventorySnapshotItemsItem Result;
		Result.Ref = HaivenBlueprintDetail::FromUtf8(Value.Ref);
		Result.bHasKind = Value.Kind.has_value();
		if (Value.Kind)
		{
			Result.Kind = HaivenBlueprintDetail::FromUtf8((*Value.Kind));
		}
		Result.Source = HaivenBlueprintDetail::FromUtf8(Value.Source);
		Result.Consumable = Value.Consumable;
		Result.Quantity = Value.Quantity;
		Result.bHasConsumeAccess = Value.ConsumeAccess.has_value();
		if (Value.ConsumeAccess)
		{
			Result.ConsumeAccess = HaivenBlueprintDetail::FromUtf8((*Value.ConsumeAccess));
		}
		return Result;
	}

	Haiven::Contracts::V0::OfflineInventorySnapshotItemsItem ToCpp(const FHaivenOfflineInventorySnapshotItemsItem& Value)
	{
		Haiven::Contracts::V0::OfflineInventorySnapshotItemsItem Result;
		Result.Ref = HaivenBlueprintDetail::ToUtf8(Value.Ref);
		if (Value.bHasKind)
		{
			Result.Kind = HaivenBlueprintDetail::ToUtf8(Value.Kind);
		}
		Result.Source = HaivenBlueprintDetail::ToUtf8(Value.Source);
		Result.Consumable = Value.Consumable;
		Result.Quantity = static_cast<int>(Value.Quantity);
		if (Value.bHasConsumeAccess)
		{
			Result.ConsumeAccess = HaivenBlueprintDetail::ToUtf8(Value.ConsumeAccess);
		}
		return Result;
	}

	FHaivenOfflineInventorySnapshot FromCpp(const Haiven::Contracts::V0::OfflineInventorySnapshot& Value)
	{
		FHaivenOfflineInventorySnapshot Result;
		Result.Iss = HaivenBlueprintDetail::FromUtf8(Value.Iss);
		Result.Aud = HaivenBlueprintDetail::FromUtf8(Value.Aud);
		Result.Sub = HaivenBlueprintDetail::FromUtf8(Value.Sub);
		Result.bHasAppId = Value.AppId.has_value();
		if (Value.AppId)
		{
			Result.AppId = (*Value.AppId);
		}
		Result.IntegrationId = HaivenBlueprintDetail::FromUtf8(Value.IntegrationId);
		Result.CredentialId = HaivenBlueprintDetail::FromUtf8(Value.CredentialId);
		Result.Iat = Value.Iat;
		Result.RefreshAfterSeconds = Value.RefreshAfterSeconds;
		Result.Domain = HaivenBlueprintDetail::FromUtf8(Value.Domain);
		Result.SchemaVersion = Value.SchemaVersion;
		Result.Revision = HaivenBlueprintDetail::FromUtf8(Value.Revision);
		Result.OfflineUse = HaivenBlueprintDetail::FromUtf8(Value.OfflineUse);
		Result.ConsumableUseUntil = Value.ConsumableUseUntil;
		for (const auto& Item : Value.Items)
		{
			Result.Items.Add(FromCpp(Item));
		}
		const auto& WireGameId = Haiven::ContractsJson::Detail::WireFields::GameId(Value);
		FHaivenBlueprintWireFields::bHasGameId(Result) = WireGameId.has_value();
		FHaivenBlueprintWireFields::GameId(Result) = WireGameId.value_or(0);
		return Result;
	}

	Haiven::Contracts::V0::OfflineInventorySnapshot ToCpp(const FHaivenOfflineInventorySnapshot& Value)
	{
		Haiven::Contracts::V0::OfflineInventorySnapshot Result;
		Result.Iss = HaivenBlueprintDetail::ToUtf8(Value.Iss);
		Result.Aud = HaivenBlueprintDetail::ToUtf8(Value.Aud);
		Result.Sub = HaivenBlueprintDetail::ToUtf8(Value.Sub);
		if (Value.bHasAppId)
		{
			Result.AppId = Value.AppId;
		}
		Result.IntegrationId = HaivenBlueprintDetail::ToUtf8(Value.IntegrationId);
		Result.CredentialId = HaivenBlueprintDetail::ToUtf8(Value.CredentialId);
		Result.Iat = static_cast<int>(Value.Iat);
		Result.RefreshAfterSeconds = static_cast<int>(Value.RefreshAfterSeconds);
		Result.Domain = HaivenBlueprintDetail::ToUtf8(Value.Domain);
		Result.SchemaVersion = static_cast<int>(Value.SchemaVersion);
		Result.Revision = HaivenBlueprintDetail::ToUtf8(Value.Revision);
		Result.OfflineUse = HaivenBlueprintDetail::ToUtf8(Value.OfflineUse);
		Result.ConsumableUseUntil = static_cast<int>(Value.ConsumableUseUntil);
		std::vector<Haiven::Contracts::V0::OfflineInventorySnapshotItemsItem> ItemsItems;
		ItemsItems.reserve(Value.Items.Num());
		for (const auto& Item : Value.Items)
		{
			ItemsItems.push_back(ToCpp(Item));
		}
		Result.Items = std::move(ItemsItems);
		const auto WireGameId = FHaivenBlueprintWireFields::GameId(Value);
		if (FHaivenBlueprintWireFields::bHasGameId(Value) || WireGameId != 0)
			Haiven::ContractsJson::Detail::WireFields::GameId(Result) = WireGameId;
		return Result;
	}

	FHaivenOfflineKeySetKeysItem FromCpp(const Haiven::Contracts::V0::OfflineKeySetKeysItem& Value)
	{
		FHaivenOfflineKeySetKeysItem Result;
		Result.Kty = HaivenBlueprintDetail::FromUtf8(Value.Kty);
		Result.Crv = HaivenBlueprintDetail::FromUtf8(Value.Crv);
		Result.Alg = HaivenBlueprintDetail::FromUtf8(Value.Alg);
		Result.Use = HaivenBlueprintDetail::FromUtf8(Value.Use);
		Result.Kid = HaivenBlueprintDetail::FromUtf8(Value.Kid);
		Result.X = HaivenBlueprintDetail::FromUtf8(Value.X);
		Result.Y = HaivenBlueprintDetail::FromUtf8(Value.Y);
		return Result;
	}

	Haiven::Contracts::V0::OfflineKeySetKeysItem ToCpp(const FHaivenOfflineKeySetKeysItem& Value)
	{
		Haiven::Contracts::V0::OfflineKeySetKeysItem Result;
		Result.Kty = HaivenBlueprintDetail::ToUtf8(Value.Kty);
		Result.Crv = HaivenBlueprintDetail::ToUtf8(Value.Crv);
		Result.Alg = HaivenBlueprintDetail::ToUtf8(Value.Alg);
		Result.Use = HaivenBlueprintDetail::ToUtf8(Value.Use);
		Result.Kid = HaivenBlueprintDetail::ToUtf8(Value.Kid);
		Result.X = HaivenBlueprintDetail::ToUtf8(Value.X);
		Result.Y = HaivenBlueprintDetail::ToUtf8(Value.Y);
		return Result;
	}

	FHaivenOfflineKeySet FromCpp(const Haiven::Contracts::V0::OfflineKeySet& Value)
	{
		FHaivenOfflineKeySet Result;
		Result.Iss = HaivenBlueprintDetail::FromUtf8(Value.Iss);
		Result.Version = Value.Version;
		for (const auto& Item : Value.Keys)
		{
			Result.Keys.Add(FromCpp(Item));
		}
		return Result;
	}

	Haiven::Contracts::V0::OfflineKeySet ToCpp(const FHaivenOfflineKeySet& Value)
	{
		Haiven::Contracts::V0::OfflineKeySet Result;
		Result.Iss = HaivenBlueprintDetail::ToUtf8(Value.Iss);
		Result.Version = static_cast<int>(Value.Version);
		std::vector<Haiven::Contracts::V0::OfflineKeySetKeysItem> KeysItems;
		KeysItems.reserve(Value.Keys.Num());
		for (const auto& Item : Value.Keys)
		{
			KeysItems.push_back(ToCpp(Item));
		}
		Result.Keys = std::move(KeysItems);
		return Result;
	}

	FHaivenP2pIceServersReplyIceServersItem FromCpp(const Haiven::Contracts::V0::P2pIceServersReplyIceServersItem& Value)
	{
		FHaivenP2pIceServersReplyIceServersItem Result;
		for (const auto& Item : Value.Urls)
		{
			Result.Urls.Add(HaivenBlueprintDetail::FromUtf8(Item));
		}
		Result.bHasUsername = Value.Username.has_value();
		if (Value.Username)
		{
			Result.Username = HaivenBlueprintDetail::FromUtf8((*Value.Username));
		}
		Result.bHasCredential = Value.Credential.has_value();
		if (Value.Credential)
		{
			Result.Credential = HaivenBlueprintDetail::FromUtf8((*Value.Credential));
		}
		return Result;
	}

	Haiven::Contracts::V0::P2pIceServersReplyIceServersItem ToCpp(const FHaivenP2pIceServersReplyIceServersItem& Value)
	{
		Haiven::Contracts::V0::P2pIceServersReplyIceServersItem Result;
		std::vector<std::string> UrlsItems;
		UrlsItems.reserve(Value.Urls.Num());
		for (const auto& Item : Value.Urls)
		{
			UrlsItems.push_back(HaivenBlueprintDetail::ToUtf8(Item));
		}
		Result.Urls = std::move(UrlsItems);
		if (Value.bHasUsername)
		{
			Result.Username = HaivenBlueprintDetail::ToUtf8(Value.Username);
		}
		if (Value.bHasCredential)
		{
			Result.Credential = HaivenBlueprintDetail::ToUtf8(Value.Credential);
		}
		return Result;
	}

	FHaivenP2pIceServersReply FromCpp(const Haiven::Contracts::V0::P2pIceServersReply& Value)
	{
		FHaivenP2pIceServersReply Result;
		Result.RelayPolicy = HaivenBlueprintDetail::FromUtf8(Value.RelayPolicy);
		Result.bHasExpiresAt = Value.ExpiresAt.has_value();
		if (Value.ExpiresAt)
		{
			Result.ExpiresAt = HaivenBlueprintDetail::FromUtf8((*Value.ExpiresAt));
		}
		Result.bHasRefreshAfter = true;
		if (Value.RefreshAfter)
		{
			Result.RefreshAfter = HaivenBlueprintDetail::FromUtf8(*Value.RefreshAfter);
		}
		else
		{
			Result.RefreshAfter = TEXT("null");
		}
		for (const auto& Item : Value.IceServers)
		{
			Result.IceServers.Add(FromCpp(Item));
		}
		return Result;
	}

	Haiven::Contracts::V0::P2pIceServersReply ToCpp(const FHaivenP2pIceServersReply& Value)
	{
		Haiven::Contracts::V0::P2pIceServersReply Result;
		Result.RelayPolicy = HaivenBlueprintDetail::ToUtf8(Value.RelayPolicy);
		if (Value.bHasExpiresAt)
		{
			Result.ExpiresAt = HaivenBlueprintDetail::ToUtf8(Value.ExpiresAt);
		}
		if (Value.bHasRefreshAfter)
		{
			Result.RefreshAfter = HaivenBlueprintDetail::ToUtf8(Value.RefreshAfter);
		}
		std::vector<Haiven::Contracts::V0::P2pIceServersReplyIceServersItem> IceServersItems;
		IceServersItems.reserve(Value.IceServers.Num());
		for (const auto& Item : Value.IceServers)
		{
			IceServersItems.push_back(ToCpp(Item));
		}
		Result.IceServers = std::move(IceServersItems);
		return Result;
	}

	FHaivenP2pSignalAckEvent FromCpp(const Haiven::Contracts::V0::P2pSignalAckEvent& Value)
	{
		FHaivenP2pSignalAckEvent Result;
		Result.SessionId = HaivenBlueprintDetail::FromUtf8(Value.SessionId);
		Result.FromUserId = HaivenBlueprintDetail::FromUtf8(Value.FromUserId);
		Result.AttemptId = HaivenBlueprintDetail::FromUtf8(Value.AttemptId);
		Result.Seq = Value.Seq;
		return Result;
	}

	Haiven::Contracts::V0::P2pSignalAckEvent ToCpp(const FHaivenP2pSignalAckEvent& Value)
	{
		Haiven::Contracts::V0::P2pSignalAckEvent Result;
		Result.SessionId = HaivenBlueprintDetail::ToUtf8(Value.SessionId);
		Result.FromUserId = HaivenBlueprintDetail::ToUtf8(Value.FromUserId);
		Result.AttemptId = HaivenBlueprintDetail::ToUtf8(Value.AttemptId);
		Result.Seq = static_cast<int>(Value.Seq);
		return Result;
	}

	FHaivenP2pSignalAck FromCpp(const Haiven::Contracts::V0::P2pSignalAck& Value)
	{
		FHaivenP2pSignalAck Result;
		Result.SessionId = HaivenBlueprintDetail::FromUtf8(Value.SessionId);
		Result.ToUserId = HaivenBlueprintDetail::FromUtf8(Value.ToUserId);
		Result.AttemptId = HaivenBlueprintDetail::FromUtf8(Value.AttemptId);
		Result.Seq = Value.Seq;
		return Result;
	}

	Haiven::Contracts::V0::P2pSignalAck ToCpp(const FHaivenP2pSignalAck& Value)
	{
		Haiven::Contracts::V0::P2pSignalAck Result;
		Result.SessionId = HaivenBlueprintDetail::ToUtf8(Value.SessionId);
		Result.ToUserId = HaivenBlueprintDetail::ToUtf8(Value.ToUserId);
		Result.AttemptId = HaivenBlueprintDetail::ToUtf8(Value.AttemptId);
		Result.Seq = static_cast<int>(Value.Seq);
		return Result;
	}

	FHaivenP2pSignalReceived FromCpp(const Haiven::Contracts::V0::P2pSignalReceived& Value)
	{
		FHaivenP2pSignalReceived Result;
		Result.SessionId = HaivenBlueprintDetail::FromUtf8(Value.SessionId);
		Result.FromUserId = HaivenBlueprintDetail::FromUtf8(Value.FromUserId);
		Result.AttemptId = HaivenBlueprintDetail::FromUtf8(Value.AttemptId);
		Result.Seq = Value.Seq;
		Result.Data = HaivenBlueprintDetail::FromUtf8(Value.Data);
		return Result;
	}

	Haiven::Contracts::V0::P2pSignalReceived ToCpp(const FHaivenP2pSignalReceived& Value)
	{
		Haiven::Contracts::V0::P2pSignalReceived Result;
		Result.SessionId = HaivenBlueprintDetail::ToUtf8(Value.SessionId);
		Result.FromUserId = HaivenBlueprintDetail::ToUtf8(Value.FromUserId);
		Result.AttemptId = HaivenBlueprintDetail::ToUtf8(Value.AttemptId);
		Result.Seq = static_cast<int>(Value.Seq);
		Result.Data = HaivenBlueprintDetail::ToUtf8(Value.Data);
		return Result;
	}

	FHaivenP2pSignal FromCpp(const Haiven::Contracts::V0::P2pSignal& Value)
	{
		FHaivenP2pSignal Result;
		Result.SessionId = HaivenBlueprintDetail::FromUtf8(Value.SessionId);
		Result.ToUserId = HaivenBlueprintDetail::FromUtf8(Value.ToUserId);
		Result.AttemptId = HaivenBlueprintDetail::FromUtf8(Value.AttemptId);
		Result.Seq = Value.Seq;
		Result.Data = HaivenBlueprintDetail::FromUtf8(Value.Data);
		return Result;
	}

	Haiven::Contracts::V0::P2pSignal ToCpp(const FHaivenP2pSignal& Value)
	{
		Haiven::Contracts::V0::P2pSignal Result;
		Result.SessionId = HaivenBlueprintDetail::ToUtf8(Value.SessionId);
		Result.ToUserId = HaivenBlueprintDetail::ToUtf8(Value.ToUserId);
		Result.AttemptId = HaivenBlueprintDetail::ToUtf8(Value.AttemptId);
		Result.Seq = static_cast<int>(Value.Seq);
		Result.Data = HaivenBlueprintDetail::ToUtf8(Value.Data);
		return Result;
	}

	FHaivenPresenceStatusEmoji FromCpp(const Haiven::Contracts::V0::PresenceStatusEmoji& Value)
	{
		FHaivenPresenceStatusEmoji Result;
		Result.bHasId = Value.Id.has_value();
		if (Value.Id)
		{
			Result.Id = HaivenBlueprintDetail::FromUtf8((*Value.Id));
		}
		Result.Name = HaivenBlueprintDetail::FromUtf8(Value.Name);
		Result.bHasImageUrl = Value.ImageUrl.has_value();
		if (Value.ImageUrl)
		{
			Result.ImageUrl = HaivenBlueprintDetail::FromUtf8((*Value.ImageUrl));
		}
		return Result;
	}

	Haiven::Contracts::V0::PresenceStatusEmoji ToCpp(const FHaivenPresenceStatusEmoji& Value)
	{
		Haiven::Contracts::V0::PresenceStatusEmoji Result;
		if (Value.bHasId)
		{
			Result.Id = HaivenBlueprintDetail::ToUtf8(Value.Id);
		}
		Result.Name = HaivenBlueprintDetail::ToUtf8(Value.Name);
		if (Value.bHasImageUrl)
		{
			Result.ImageUrl = HaivenBlueprintDetail::ToUtf8(Value.ImageUrl);
		}
		return Result;
	}

	FHaivenPresenceStatus FromCpp(const Haiven::Contracts::V0::PresenceStatus& Value)
	{
		FHaivenPresenceStatus Result;
		Result.Emoji = FromCpp(Value.Emoji);
		Result.Text = HaivenBlueprintDetail::FromUtf8(Value.Text);
		Result.ExpiresAt = HaivenBlueprintDetail::FromUtf8(Value.ExpiresAt);
		return Result;
	}

	Haiven::Contracts::V0::PresenceStatus ToCpp(const FHaivenPresenceStatus& Value)
	{
		Haiven::Contracts::V0::PresenceStatus Result;
		Result.Emoji = ToCpp(Value.Emoji);
		Result.Text = HaivenBlueprintDetail::ToUtf8(Value.Text);
		Result.ExpiresAt = HaivenBlueprintDetail::ToUtf8(Value.ExpiresAt);
		return Result;
	}

	FHaivenPresenceAvailability FromCpp(const Haiven::Contracts::V0::PresenceAvailability& Value)
	{
		FHaivenPresenceAvailability Result;
		Result.State = HaivenBlueprintDetail::FromUtf8(Value.State);
		Result.ExpiresAt = HaivenBlueprintDetail::FromUtf8(Value.ExpiresAt);
		return Result;
	}

	Haiven::Contracts::V0::PresenceAvailability ToCpp(const FHaivenPresenceAvailability& Value)
	{
		Haiven::Contracts::V0::PresenceAvailability Result;
		Result.State = HaivenBlueprintDetail::ToUtf8(Value.State);
		Result.ExpiresAt = HaivenBlueprintDetail::ToUtf8(Value.ExpiresAt);
		return Result;
	}

	FHaivenPresence FromCpp(const Haiven::Contracts::V0::Presence& Value)
	{
		FHaivenPresence Result;
		Result.UserId = HaivenBlueprintDetail::FromUtf8(Value.UserId);
		Result.Availability = FromCpp(Value.Availability);
		Result.Status = FromCpp(Value.Status);
		return Result;
	}

	Haiven::Contracts::V0::Presence ToCpp(const FHaivenPresence& Value)
	{
		Haiven::Contracts::V0::Presence Result;
		Result.UserId = HaivenBlueprintDetail::ToUtf8(Value.UserId);
		Result.Availability = ToCpp(Value.Availability);
		Result.Status = ToCpp(Value.Status);
		return Result;
	}

	FHaivenSafetyBundleManifest FromCpp(const Haiven::Contracts::V0::SafetyBundleManifest& Value)
	{
		FHaivenSafetyBundleManifest Result;
		Result.bHasSchemaName = Value.SchemaName.has_value();
		if (Value.SchemaName)
		{
			Result.SchemaName = HaivenBlueprintDetail::FromUtf8((*Value.SchemaName));
		}
		Result.bHasSchemaVersion = Value.SchemaVersion.has_value();
		if (Value.SchemaVersion)
		{
			Result.SchemaVersion = HaivenBlueprintDetail::FromUtf8((*Value.SchemaVersion));
		}
		Result.BundleSha256 = HaivenBlueprintDetail::FromUtf8(Value.BundleSha256);
		Result.BundleBytes = Value.BundleBytes;
		Result.bHasBundleKind = Value.BundleKind.has_value();
		if (Value.BundleKind)
		{
			Result.BundleKind = HaivenBlueprintDetail::FromUtf8((*Value.BundleKind));
		}
		Result.AbiVersion = Value.AbiVersion;
		Result.EngineVersion = HaivenBlueprintDetail::FromUtf8(Value.EngineVersion);
		Result.CompatibleEngineVersions = HaivenBlueprintDetail::FromUtf8(Value.CompatibleEngineVersions);
		Result.IssuedAt = HaivenBlueprintDetail::FromUtf8(Value.IssuedAt);
		Result.ExpiresAt = HaivenBlueprintDetail::FromUtf8(Value.ExpiresAt);
		Result.KeyId = HaivenBlueprintDetail::FromUtf8(Value.KeyId);
		Result.Signature = HaivenBlueprintDetail::FromUtf8(Value.Signature);
		return Result;
	}

	Haiven::Contracts::V0::SafetyBundleManifest ToCpp(const FHaivenSafetyBundleManifest& Value)
	{
		Haiven::Contracts::V0::SafetyBundleManifest Result;
		if (Value.bHasSchemaName)
		{
			Result.SchemaName = HaivenBlueprintDetail::ToUtf8(Value.SchemaName);
		}
		if (Value.bHasSchemaVersion)
		{
			Result.SchemaVersion = HaivenBlueprintDetail::ToUtf8(Value.SchemaVersion);
		}
		Result.BundleSha256 = HaivenBlueprintDetail::ToUtf8(Value.BundleSha256);
		Result.BundleBytes = static_cast<int>(Value.BundleBytes);
		if (Value.bHasBundleKind)
		{
			Result.BundleKind = HaivenBlueprintDetail::ToUtf8(Value.BundleKind);
		}
		Result.AbiVersion = static_cast<int>(Value.AbiVersion);
		Result.EngineVersion = HaivenBlueprintDetail::ToUtf8(Value.EngineVersion);
		Result.CompatibleEngineVersions = HaivenBlueprintDetail::ToUtf8(Value.CompatibleEngineVersions);
		Result.IssuedAt = HaivenBlueprintDetail::ToUtf8(Value.IssuedAt);
		Result.ExpiresAt = HaivenBlueprintDetail::ToUtf8(Value.ExpiresAt);
		Result.KeyId = HaivenBlueprintDetail::ToUtf8(Value.KeyId);
		Result.Signature = HaivenBlueprintDetail::ToUtf8(Value.Signature);
		return Result;
	}

	FHaivenSessionChatDeclared FromCpp(const Haiven::Contracts::V0::SessionChatDeclared& Value)
	{
		FHaivenSessionChatDeclared Result;
		Result.SessionId = HaivenBlueprintDetail::FromUtf8(Value.SessionId);
		Result.ChatChannelId = HaivenBlueprintDetail::FromUtf8(Value.ChatChannelId);
		Result.Kind = HaivenBlueprintDetail::FromUtf8(Value.Kind);
		Result.bHasKey = Value.Key.has_value();
		if (Value.Key)
		{
			Result.Key = HaivenBlueprintDetail::FromUtf8((*Value.Key));
		}
		for (const auto& Item : Value.MemberUserIds)
		{
			Result.MemberUserIds.Add(HaivenBlueprintDetail::FromUtf8(Item));
		}
		return Result;
	}

	Haiven::Contracts::V0::SessionChatDeclared ToCpp(const FHaivenSessionChatDeclared& Value)
	{
		Haiven::Contracts::V0::SessionChatDeclared Result;
		Result.SessionId = HaivenBlueprintDetail::ToUtf8(Value.SessionId);
		Result.ChatChannelId = HaivenBlueprintDetail::ToUtf8(Value.ChatChannelId);
		Result.Kind = HaivenBlueprintDetail::ToUtf8(Value.Kind);
		if (Value.bHasKey)
		{
			Result.Key = HaivenBlueprintDetail::ToUtf8(Value.Key);
		}
		std::vector<std::string> MemberUserIdsItems;
		MemberUserIdsItems.reserve(Value.MemberUserIds.Num());
		for (const auto& Item : Value.MemberUserIds)
		{
			MemberUserIdsItems.push_back(HaivenBlueprintDetail::ToUtf8(Item));
		}
		Result.MemberUserIds = std::move(MemberUserIdsItems);
		return Result;
	}

	FHaivenSessionClosed FromCpp(const Haiven::Contracts::V0::SessionClosed& Value)
	{
		FHaivenSessionClosed Result;
		Result.SessionId = HaivenBlueprintDetail::FromUtf8(Value.SessionId);
		Result.Reason = HaivenBlueprintDetail::FromUtf8(Value.Reason);
		return Result;
	}

	Haiven::Contracts::V0::SessionClosed ToCpp(const FHaivenSessionClosed& Value)
	{
		Haiven::Contracts::V0::SessionClosed Result;
		Result.SessionId = HaivenBlueprintDetail::ToUtf8(Value.SessionId);
		Result.Reason = HaivenBlueprintDetail::ToUtf8(Value.Reason);
		return Result;
	}

	FHaivenSessionMemberJoined FromCpp(const Haiven::Contracts::V0::SessionMemberJoined& Value)
	{
		FHaivenSessionMemberJoined Result;
		Result.SessionId = HaivenBlueprintDetail::FromUtf8(Value.SessionId);
		Result.UserId = HaivenBlueprintDetail::FromUtf8(Value.UserId);
		Result.ParticipationId = HaivenBlueprintDetail::FromUtf8(Value.ParticipationId);
		return Result;
	}

	Haiven::Contracts::V0::SessionMemberJoined ToCpp(const FHaivenSessionMemberJoined& Value)
	{
		Haiven::Contracts::V0::SessionMemberJoined Result;
		Result.SessionId = HaivenBlueprintDetail::ToUtf8(Value.SessionId);
		Result.UserId = HaivenBlueprintDetail::ToUtf8(Value.UserId);
		Result.ParticipationId = HaivenBlueprintDetail::ToUtf8(Value.ParticipationId);
		return Result;
	}

	FHaivenSessionMemberLeft FromCpp(const Haiven::Contracts::V0::SessionMemberLeft& Value)
	{
		FHaivenSessionMemberLeft Result;
		Result.SessionId = HaivenBlueprintDetail::FromUtf8(Value.SessionId);
		Result.UserId = HaivenBlueprintDetail::FromUtf8(Value.UserId);
		Result.ParticipationId = HaivenBlueprintDetail::FromUtf8(Value.ParticipationId);
		Result.Reason = HaivenBlueprintDetail::FromUtf8(Value.Reason);
		return Result;
	}

	Haiven::Contracts::V0::SessionMemberLeft ToCpp(const FHaivenSessionMemberLeft& Value)
	{
		Haiven::Contracts::V0::SessionMemberLeft Result;
		Result.SessionId = HaivenBlueprintDetail::ToUtf8(Value.SessionId);
		Result.UserId = HaivenBlueprintDetail::ToUtf8(Value.UserId);
		Result.ParticipationId = HaivenBlueprintDetail::ToUtf8(Value.ParticipationId);
		Result.Reason = HaivenBlueprintDetail::ToUtf8(Value.Reason);
		return Result;
	}

	FHaivenSessionPeerConnected FromCpp(const Haiven::Contracts::V0::SessionPeerConnected& Value)
	{
		FHaivenSessionPeerConnected Result;
		Result.SessionId = HaivenBlueprintDetail::FromUtf8(Value.SessionId);
		Result.UserId = HaivenBlueprintDetail::FromUtf8(Value.UserId);
		return Result;
	}

	Haiven::Contracts::V0::SessionPeerConnected ToCpp(const FHaivenSessionPeerConnected& Value)
	{
		Haiven::Contracts::V0::SessionPeerConnected Result;
		Result.SessionId = HaivenBlueprintDetail::ToUtf8(Value.SessionId);
		Result.UserId = HaivenBlueprintDetail::ToUtf8(Value.UserId);
		return Result;
	}

	FHaivenSessionResumeReply FromCpp(const Haiven::Contracts::V0::SessionResumeReply& Value)
	{
		FHaivenSessionResumeReply Result;
		Result.ParticipationId = HaivenBlueprintDetail::FromUtf8(Value.ParticipationId);
		Result.ConnectionId = HaivenBlueprintDetail::FromUtf8(Value.ConnectionId);
		return Result;
	}

	Haiven::Contracts::V0::SessionResumeReply ToCpp(const FHaivenSessionResumeReply& Value)
	{
		Haiven::Contracts::V0::SessionResumeReply Result;
		Result.ParticipationId = HaivenBlueprintDetail::ToUtf8(Value.ParticipationId);
		Result.ConnectionId = HaivenBlueprintDetail::ToUtf8(Value.ConnectionId);
		return Result;
	}

	FHaivenSessionResumeRequest FromCpp(const Haiven::Contracts::V0::SessionResumeRequest& Value)
	{
		FHaivenSessionResumeRequest Result;
		Result.ParticipationId = HaivenBlueprintDetail::FromUtf8(Value.ParticipationId);
		Result.PreviousConnectionId = HaivenBlueprintDetail::FromUtf8(Value.PreviousConnectionId);
		Result.ResumeToken = HaivenBlueprintDetail::FromUtf8(Value.ResumeToken);
		return Result;
	}

	Haiven::Contracts::V0::SessionResumeRequest ToCpp(const FHaivenSessionResumeRequest& Value)
	{
		Haiven::Contracts::V0::SessionResumeRequest Result;
		Result.ParticipationId = HaivenBlueprintDetail::ToUtf8(Value.ParticipationId);
		Result.PreviousConnectionId = HaivenBlueprintDetail::ToUtf8(Value.PreviousConnectionId);
		Result.ResumeToken = HaivenBlueprintDetail::ToUtf8(Value.ResumeToken);
		return Result;
	}

	FHaivenSessionUpdated FromCpp(const Haiven::Contracts::V0::SessionUpdated& Value)
	{
		FHaivenSessionUpdated Result;
		Result.SessionId = HaivenBlueprintDetail::FromUtf8(Value.SessionId);
		Result.State = HaivenBlueprintDetail::FromUtf8(Value.State);
		Result.Visibility = HaivenBlueprintDetail::FromUtf8(Value.Visibility);
		Result.MaxMembers = Value.MaxMembers;
		Result.bHasJoinCode = true;
		if (Value.JoinCode)
		{
			Result.JoinCode = HaivenBlueprintDetail::FromUtf8(*Value.JoinCode);
		}
		else
		{
			Result.JoinCode = TEXT("null");
		}
		Result.Metadata = HaivenBlueprintDetail::FromUtf8(Value.Metadata);
		return Result;
	}

	Haiven::Contracts::V0::SessionUpdated ToCpp(const FHaivenSessionUpdated& Value)
	{
		Haiven::Contracts::V0::SessionUpdated Result;
		Result.SessionId = HaivenBlueprintDetail::ToUtf8(Value.SessionId);
		Result.State = HaivenBlueprintDetail::ToUtf8(Value.State);
		Result.Visibility = HaivenBlueprintDetail::ToUtf8(Value.Visibility);
		Result.MaxMembers = static_cast<int>(Value.MaxMembers);
		if (Value.bHasJoinCode)
		{
			Result.JoinCode = HaivenBlueprintDetail::ToUtf8(Value.JoinCode);
		}
		Result.Metadata = HaivenBlueprintDetail::ToUtf8(Value.Metadata);
		return Result;
	}

	FHaivenSetupManifestEnginesItemStepsItem FromCpp(const Haiven::Contracts::V0::SetupManifestEnginesItemStepsItem& Value)
	{
		FHaivenSetupManifestEnginesItemStepsItem Result;
		Result.Id = HaivenBlueprintDetail::FromUtf8(Value.Id);
		Result.Title = HaivenBlueprintDetail::FromUtf8(Value.Title);
		for (const auto& Item : Value.Commands)
		{
			Result.Commands.Add(HaivenBlueprintDetail::FromUtf8(Item));
		}
		for (const auto& Item : Value.ConfigKeys)
		{
			Result.ConfigKeys.Add(HaivenBlueprintDetail::FromUtf8(Item));
		}
		Result.bHasCheck = Value.Check.has_value();
		if (Value.Check)
		{
			Result.Check = HaivenBlueprintDetail::FromUtf8((*Value.Check));
		}
		Result.bHasGuidance = Value.Guidance.has_value();
		if (Value.Guidance)
		{
			for (const auto& Item : (*Value.Guidance))
			{
				Result.Guidance.Add(HaivenBlueprintDetail::FromUtf8(Item));
			}
		}
		Result.bHasStudio = Value.Studio.has_value();
		if (Value.Studio)
		{
			Result.Studio = HaivenBlueprintDetail::FromUtf8((*Value.Studio));
		}
		Result.Docs = HaivenBlueprintDetail::FromUtf8(Value.Docs);
		return Result;
	}

	Haiven::Contracts::V0::SetupManifestEnginesItemStepsItem ToCpp(const FHaivenSetupManifestEnginesItemStepsItem& Value)
	{
		Haiven::Contracts::V0::SetupManifestEnginesItemStepsItem Result;
		Result.Id = HaivenBlueprintDetail::ToUtf8(Value.Id);
		Result.Title = HaivenBlueprintDetail::ToUtf8(Value.Title);
		std::vector<std::string> CommandsItems;
		CommandsItems.reserve(Value.Commands.Num());
		for (const auto& Item : Value.Commands)
		{
			CommandsItems.push_back(HaivenBlueprintDetail::ToUtf8(Item));
		}
		Result.Commands = std::move(CommandsItems);
		std::vector<std::string> ConfigKeysItems;
		ConfigKeysItems.reserve(Value.ConfigKeys.Num());
		for (const auto& Item : Value.ConfigKeys)
		{
			ConfigKeysItems.push_back(HaivenBlueprintDetail::ToUtf8(Item));
		}
		Result.ConfigKeys = std::move(ConfigKeysItems);
		if (Value.bHasCheck)
		{
			Result.Check = HaivenBlueprintDetail::ToUtf8(Value.Check);
		}
		if (Value.bHasGuidance)
		{
			std::vector<std::string> GuidanceItems;
			GuidanceItems.reserve(Value.Guidance.Num());
			for (const auto& Item : Value.Guidance)
			{
				GuidanceItems.push_back(HaivenBlueprintDetail::ToUtf8(Item));
			}
			Result.Guidance = std::move(GuidanceItems);
		}
		if (Value.bHasStudio)
		{
			Result.Studio = HaivenBlueprintDetail::ToUtf8(Value.Studio);
		}
		Result.Docs = HaivenBlueprintDetail::ToUtf8(Value.Docs);
		return Result;
	}

	FHaivenSetupManifestEnginesItemInstall FromCpp(const Haiven::Contracts::V0::SetupManifestEnginesItemInstall& Value)
	{
		FHaivenSetupManifestEnginesItemInstall Result;
		Result.Recommended = HaivenBlueprintDetail::FromUtf8(Value.Recommended);
		Result.bHasAdvanced = Value.Advanced.has_value();
		if (Value.Advanced)
		{
			Result.Advanced = HaivenBlueprintDetail::FromUtf8((*Value.Advanced));
		}
		return Result;
	}

	Haiven::Contracts::V0::SetupManifestEnginesItemInstall ToCpp(const FHaivenSetupManifestEnginesItemInstall& Value)
	{
		Haiven::Contracts::V0::SetupManifestEnginesItemInstall Result;
		Result.Recommended = HaivenBlueprintDetail::ToUtf8(Value.Recommended);
		if (Value.bHasAdvanced)
		{
			Result.Advanced = HaivenBlueprintDetail::ToUtf8(Value.Advanced);
		}
		return Result;
	}

	FHaivenSetupManifestEnginesItemConfigFile FromCpp(const Haiven::Contracts::V0::SetupManifestEnginesItemConfigFile& Value)
	{
		FHaivenSetupManifestEnginesItemConfigFile Result;
		Result.Path = HaivenBlueprintDetail::FromUtf8(Value.Path);
		Result.Format = HaivenBlueprintDetail::FromUtf8(Value.Format);
		Result.bHasSection = Value.Section.has_value();
		if (Value.Section)
		{
			Result.Section = HaivenBlueprintDetail::FromUtf8((*Value.Section));
		}
		return Result;
	}

	Haiven::Contracts::V0::SetupManifestEnginesItemConfigFile ToCpp(const FHaivenSetupManifestEnginesItemConfigFile& Value)
	{
		Haiven::Contracts::V0::SetupManifestEnginesItemConfigFile Result;
		Result.Path = HaivenBlueprintDetail::ToUtf8(Value.Path);
		Result.Format = HaivenBlueprintDetail::ToUtf8(Value.Format);
		if (Value.bHasSection)
		{
			Result.Section = HaivenBlueprintDetail::ToUtf8(Value.Section);
		}
		return Result;
	}

	FHaivenSetupManifestEnginesItem FromCpp(const Haiven::Contracts::V0::SetupManifestEnginesItem& Value)
	{
		FHaivenSetupManifestEnginesItem Result;
		Result.Id = HaivenBlueprintDetail::FromUtf8(Value.Id);
		Result.Title = HaivenBlueprintDetail::FromUtf8(Value.Title);
		Result.SdkTarget = HaivenBlueprintDetail::FromUtf8(Value.SdkTarget);
		Result.bHasDefaultRedirect = Value.DefaultRedirect.has_value();
		if (Value.DefaultRedirect)
		{
			Result.DefaultRedirect = HaivenBlueprintDetail::FromUtf8((*Value.DefaultRedirect));
		}
		Result.ConfigFile = FromCpp(Value.ConfigFile);
		Result.Install = FromCpp(Value.Install);
		for (const auto& Item : Value.Steps)
		{
			Result.Steps.Add(FromCpp(Item));
		}
		return Result;
	}

	Haiven::Contracts::V0::SetupManifestEnginesItem ToCpp(const FHaivenSetupManifestEnginesItem& Value)
	{
		Haiven::Contracts::V0::SetupManifestEnginesItem Result;
		Result.Id = HaivenBlueprintDetail::ToUtf8(Value.Id);
		Result.Title = HaivenBlueprintDetail::ToUtf8(Value.Title);
		Result.SdkTarget = HaivenBlueprintDetail::ToUtf8(Value.SdkTarget);
		if (Value.bHasDefaultRedirect)
		{
			Result.DefaultRedirect = HaivenBlueprintDetail::ToUtf8(Value.DefaultRedirect);
		}
		Result.ConfigFile = ToCpp(Value.ConfigFile);
		Result.Install = ToCpp(Value.Install);
		std::vector<Haiven::Contracts::V0::SetupManifestEnginesItemStepsItem> StepsItems;
		StepsItems.reserve(Value.Steps.Num());
		for (const auto& Item : Value.Steps)
		{
			StepsItems.push_back(ToCpp(Item));
		}
		Result.Steps = std::move(StepsItems);
		return Result;
	}

	FHaivenSetupManifestConfigKeysItem FromCpp(const Haiven::Contracts::V0::SetupManifestConfigKeysItem& Value)
	{
		FHaivenSetupManifestConfigKeysItem Result;
		Result.Key = HaivenBlueprintDetail::FromUtf8(Value.Key);
		Result.Required = Value.Required;
		Result.Description = HaivenBlueprintDetail::FromUtf8(Value.Description);
		return Result;
	}

	Haiven::Contracts::V0::SetupManifestConfigKeysItem ToCpp(const FHaivenSetupManifestConfigKeysItem& Value)
	{
		Haiven::Contracts::V0::SetupManifestConfigKeysItem Result;
		Result.Key = HaivenBlueprintDetail::ToUtf8(Value.Key);
		Result.Required = Value.Required;
		Result.Description = HaivenBlueprintDetail::ToUtf8(Value.Description);
		return Result;
	}

	FHaivenSetupManifestEnvironmentsItem FromCpp(const Haiven::Contracts::V0::SetupManifestEnvironmentsItem& Value)
	{
		FHaivenSetupManifestEnvironmentsItem Result;
		Result.Id = HaivenBlueprintDetail::FromUtf8(Value.Id);
		Result.Title = HaivenBlueprintDetail::FromUtf8(Value.Title);
		Result.IntegrationEnvironment = HaivenBlueprintDetail::FromUtf8(Value.IntegrationEnvironment);
		Result.Available = Value.Available;
		Result.bHasOrigin = Value.Origin.has_value();
		if (Value.Origin)
		{
			Result.Origin = HaivenBlueprintDetail::FromUtf8((*Value.Origin));
		}
		Result.bHasHost = Value.Host.has_value();
		if (Value.Host)
		{
			Result.Host = HaivenBlueprintDetail::FromUtf8((*Value.Host));
		}
		Result.bHasDocsOrigin = Value.DocsOrigin.has_value();
		if (Value.DocsOrigin)
		{
			Result.DocsOrigin = HaivenBlueprintDetail::FromUtf8((*Value.DocsOrigin));
		}
		Result.bHasNote = Value.Note.has_value();
		if (Value.Note)
		{
			Result.Note = HaivenBlueprintDetail::FromUtf8((*Value.Note));
		}
		return Result;
	}

	Haiven::Contracts::V0::SetupManifestEnvironmentsItem ToCpp(const FHaivenSetupManifestEnvironmentsItem& Value)
	{
		Haiven::Contracts::V0::SetupManifestEnvironmentsItem Result;
		Result.Id = HaivenBlueprintDetail::ToUtf8(Value.Id);
		Result.Title = HaivenBlueprintDetail::ToUtf8(Value.Title);
		Result.IntegrationEnvironment = HaivenBlueprintDetail::ToUtf8(Value.IntegrationEnvironment);
		Result.Available = Value.Available;
		if (Value.bHasOrigin)
		{
			Result.Origin = HaivenBlueprintDetail::ToUtf8(Value.Origin);
		}
		if (Value.bHasHost)
		{
			Result.Host = HaivenBlueprintDetail::ToUtf8(Value.Host);
		}
		if (Value.bHasDocsOrigin)
		{
			Result.DocsOrigin = HaivenBlueprintDetail::ToUtf8(Value.DocsOrigin);
		}
		if (Value.bHasNote)
		{
			Result.Note = HaivenBlueprintDetail::ToUtf8(Value.Note);
		}
		return Result;
	}

	FHaivenSetupManifestUrlTemplates FromCpp(const Haiven::Contracts::V0::SetupManifestUrlTemplates& Value)
	{
		FHaivenSetupManifestUrlTemplates Result;
		Result.Rest = HaivenBlueprintDetail::FromUtf8(Value.Rest);
		Result.Realtime = HaivenBlueprintDetail::FromUtf8(Value.Realtime);
		Result.SignIn = HaivenBlueprintDetail::FromUtf8(Value.SignIn);
		Result.Exchange = HaivenBlueprintDetail::FromUtf8(Value.Exchange);
		return Result;
	}

	Haiven::Contracts::V0::SetupManifestUrlTemplates ToCpp(const FHaivenSetupManifestUrlTemplates& Value)
	{
		Haiven::Contracts::V0::SetupManifestUrlTemplates Result;
		Result.Rest = HaivenBlueprintDetail::ToUtf8(Value.Rest);
		Result.Realtime = HaivenBlueprintDetail::ToUtf8(Value.Realtime);
		Result.SignIn = HaivenBlueprintDetail::ToUtf8(Value.SignIn);
		Result.Exchange = HaivenBlueprintDetail::ToUtf8(Value.Exchange);
		return Result;
	}

	FHaivenSetupManifest FromCpp(const Haiven::Contracts::V0::SetupManifest& Value)
	{
		FHaivenSetupManifest Result;
		Result.bHasGuidanceVersion = Value.GuidanceVersion.has_value();
		if (Value.GuidanceVersion)
		{
			Result.GuidanceVersion = HaivenBlueprintDetail::FromUtf8((*Value.GuidanceVersion));
		}
		Result.DefaultEnvironment = HaivenBlueprintDetail::FromUtf8(Value.DefaultEnvironment);
		Result.UrlTemplates = FromCpp(Value.UrlTemplates);
		for (const auto& Item : Value.Environments)
		{
			Result.Environments.Add(FromCpp(Item));
		}
		for (const auto& Item : Value.ConfigKeys)
		{
			Result.ConfigKeys.Add(FromCpp(Item));
		}
		for (const auto& Item : Value.Engines)
		{
			Result.Engines.Add(FromCpp(Item));
		}
		return Result;
	}

	Haiven::Contracts::V0::SetupManifest ToCpp(const FHaivenSetupManifest& Value)
	{
		Haiven::Contracts::V0::SetupManifest Result;
		if (Value.bHasGuidanceVersion)
		{
			Result.GuidanceVersion = HaivenBlueprintDetail::ToUtf8(Value.GuidanceVersion);
		}
		Result.DefaultEnvironment = HaivenBlueprintDetail::ToUtf8(Value.DefaultEnvironment);
		Result.UrlTemplates = ToCpp(Value.UrlTemplates);
		std::vector<Haiven::Contracts::V0::SetupManifestEnvironmentsItem> EnvironmentsItems;
		EnvironmentsItems.reserve(Value.Environments.Num());
		for (const auto& Item : Value.Environments)
		{
			EnvironmentsItems.push_back(ToCpp(Item));
		}
		Result.Environments = std::move(EnvironmentsItems);
		std::vector<Haiven::Contracts::V0::SetupManifestConfigKeysItem> ConfigKeysItems;
		ConfigKeysItems.reserve(Value.ConfigKeys.Num());
		for (const auto& Item : Value.ConfigKeys)
		{
			ConfigKeysItems.push_back(ToCpp(Item));
		}
		Result.ConfigKeys = std::move(ConfigKeysItems);
		std::vector<Haiven::Contracts::V0::SetupManifestEnginesItem> EnginesItems;
		EnginesItems.reserve(Value.Engines.Num());
		for (const auto& Item : Value.Engines)
		{
			EnginesItems.push_back(ToCpp(Item));
		}
		Result.Engines = std::move(EnginesItems);
		return Result;
	}

	FHaivenSignedDepotBuildSignaturesItem FromCpp(const Haiven::Contracts::V0::SignedDepotBuildSignaturesItem& Value)
	{
		FHaivenSignedDepotBuildSignaturesItem Result;
		Result.Keyid = HaivenBlueprintDetail::FromUtf8(Value.Keyid);
		Result.Sig = HaivenBlueprintDetail::FromUtf8(Value.Sig);
		return Result;
	}

	Haiven::Contracts::V0::SignedDepotBuildSignaturesItem ToCpp(const FHaivenSignedDepotBuildSignaturesItem& Value)
	{
		Haiven::Contracts::V0::SignedDepotBuildSignaturesItem Result;
		Result.Keyid = HaivenBlueprintDetail::ToUtf8(Value.Keyid);
		Result.Sig = HaivenBlueprintDetail::ToUtf8(Value.Sig);
		return Result;
	}

	FHaivenSignedDepotBuild FromCpp(const Haiven::Contracts::V0::SignedDepotBuild& Value)
	{
		FHaivenSignedDepotBuild Result;
		Result.bHasPayloadType = Value.PayloadType.has_value();
		if (Value.PayloadType)
		{
			Result.PayloadType = HaivenBlueprintDetail::FromUtf8((*Value.PayloadType));
		}
		Result.Payload = HaivenBlueprintDetail::FromUtf8(Value.Payload);
		for (const auto& Item : Value.Signatures)
		{
			Result.Signatures.Add(FromCpp(Item));
		}
		return Result;
	}

	Haiven::Contracts::V0::SignedDepotBuild ToCpp(const FHaivenSignedDepotBuild& Value)
	{
		Haiven::Contracts::V0::SignedDepotBuild Result;
		if (Value.bHasPayloadType)
		{
			Result.PayloadType = HaivenBlueprintDetail::ToUtf8(Value.PayloadType);
		}
		Result.Payload = HaivenBlueprintDetail::ToUtf8(Value.Payload);
		std::vector<Haiven::Contracts::V0::SignedDepotBuildSignaturesItem> SignaturesItems;
		SignaturesItems.reserve(Value.Signatures.Num());
		for (const auto& Item : Value.Signatures)
		{
			SignaturesItems.push_back(ToCpp(Item));
		}
		Result.Signatures = std::move(SignaturesItems);
		return Result;
	}

	FHaivenWsAuthExpiredDroppedTypesItem FromCpp(const Haiven::Contracts::V0::WsAuthExpiredDroppedTypesItem& Value)
	{
		FHaivenWsAuthExpiredDroppedTypesItem Result;
		Result.Type = HaivenBlueprintDetail::FromUtf8(Value.Type);
		Result.Count = Value.Count;
		return Result;
	}

	Haiven::Contracts::V0::WsAuthExpiredDroppedTypesItem ToCpp(const FHaivenWsAuthExpiredDroppedTypesItem& Value)
	{
		Haiven::Contracts::V0::WsAuthExpiredDroppedTypesItem Result;
		Result.Type = HaivenBlueprintDetail::ToUtf8(Value.Type);
		Result.Count = static_cast<int>(Value.Count);
		return Result;
	}

	FHaivenWsAuthExpiredDropped FromCpp(const Haiven::Contracts::V0::WsAuthExpiredDropped& Value)
	{
		FHaivenWsAuthExpiredDropped Result;
		Result.Count = Value.Count;
		for (const auto& Item : Value.Types)
		{
			Result.Types.Add(FromCpp(Item));
		}
		for (const auto& Item : Value.RequestIds)
		{
			Result.RequestIds.Add(HaivenBlueprintDetail::FromUtf8(Item));
		}
		Result.Truncated = Value.Truncated;
		return Result;
	}

	Haiven::Contracts::V0::WsAuthExpiredDropped ToCpp(const FHaivenWsAuthExpiredDropped& Value)
	{
		Haiven::Contracts::V0::WsAuthExpiredDropped Result;
		Result.Count = static_cast<int>(Value.Count);
		std::vector<Haiven::Contracts::V0::WsAuthExpiredDroppedTypesItem> TypesItems;
		TypesItems.reserve(Value.Types.Num());
		for (const auto& Item : Value.Types)
		{
			TypesItems.push_back(ToCpp(Item));
		}
		Result.Types = std::move(TypesItems);
		std::vector<std::string> RequestIdsItems;
		RequestIdsItems.reserve(Value.RequestIds.Num());
		for (const auto& Item : Value.RequestIds)
		{
			RequestIdsItems.push_back(HaivenBlueprintDetail::ToUtf8(Item));
		}
		Result.RequestIds = std::move(RequestIdsItems);
		Result.Truncated = Value.Truncated;
		return Result;
	}

	FHaivenWsAuthRequestSdk FromCpp(const Haiven::Contracts::V0::WsAuthRequestSdk& Value)
	{
		FHaivenWsAuthRequestSdk Result;
		Result.Name = HaivenBlueprintDetail::FromUtf8(Value.Name);
		Result.Version = HaivenBlueprintDetail::FromUtf8(Value.Version);
		Result.bHasPlatform = Value.Platform.has_value();
		if (Value.Platform)
		{
			Result.Platform = HaivenBlueprintDetail::FromUtf8((*Value.Platform));
		}
		return Result;
	}

	Haiven::Contracts::V0::WsAuthRequestSdk ToCpp(const FHaivenWsAuthRequestSdk& Value)
	{
		Haiven::Contracts::V0::WsAuthRequestSdk Result;
		Result.Name = HaivenBlueprintDetail::ToUtf8(Value.Name);
		Result.Version = HaivenBlueprintDetail::ToUtf8(Value.Version);
		if (Value.bHasPlatform)
		{
			Result.Platform = HaivenBlueprintDetail::ToUtf8(Value.Platform);
		}
		return Result;
	}

	FHaivenWsAuthRequest FromCpp(const Haiven::Contracts::V0::WsAuthRequest& Value)
	{
		FHaivenWsAuthRequest Result;
		Result.Token = HaivenBlueprintDetail::FromUtf8(Value.Token);
		Result.Sdk = FromCpp(Value.Sdk);
		return Result;
	}

	Haiven::Contracts::V0::WsAuthRequest ToCpp(const FHaivenWsAuthRequest& Value)
	{
		Haiven::Contracts::V0::WsAuthRequest Result;
		Result.Token = HaivenBlueprintDetail::ToUtf8(Value.Token);
		Result.Sdk = ToCpp(Value.Sdk);
		return Result;
	}

	FHaivenWsChatChannelEvent FromCpp(const Haiven::Contracts::V0::WsChatChannelEvent& Value)
	{
		FHaivenWsChatChannelEvent Result;
		Result.CommunityId = HaivenBlueprintDetail::FromUtf8(Value.CommunityId);
		Result.ChannelId = HaivenBlueprintDetail::FromUtf8(Value.ChannelId);
		Result.CreatedByUserId = HaivenBlueprintDetail::FromUtf8(Value.CreatedByUserId);
		Result.bHasName = Value.Name.has_value();
		if (Value.Name)
		{
			Result.Name = HaivenBlueprintDetail::FromUtf8((*Value.Name));
		}
		Result.bHasCategory = Value.Category.has_value();
		if (Value.Category)
		{
			Result.Category = HaivenBlueprintDetail::FromUtf8((*Value.Category));
		}
		Result.bHasPosition = Value.Position.has_value();
		if (Value.Position)
		{
			Result.Position = (*Value.Position);
		}
		return Result;
	}

	Haiven::Contracts::V0::WsChatChannelEvent ToCpp(const FHaivenWsChatChannelEvent& Value)
	{
		Haiven::Contracts::V0::WsChatChannelEvent Result;
		Result.CommunityId = HaivenBlueprintDetail::ToUtf8(Value.CommunityId);
		Result.ChannelId = HaivenBlueprintDetail::ToUtf8(Value.ChannelId);
		Result.CreatedByUserId = HaivenBlueprintDetail::ToUtf8(Value.CreatedByUserId);
		if (Value.bHasName)
		{
			Result.Name = HaivenBlueprintDetail::ToUtf8(Value.Name);
		}
		if (Value.bHasCategory)
		{
			Result.Category = HaivenBlueprintDetail::ToUtf8(Value.Category);
		}
		if (Value.bHasPosition)
		{
			Result.Position = static_cast<int>(Value.Position);
		}
		return Result;
	}

	FHaivenWsChatDmEventFriend FromCpp(const Haiven::Contracts::V0::WsChatDmEventFriend& Value)
	{
		FHaivenWsChatDmEventFriend Result;
		Result.Id = HaivenBlueprintDetail::FromUtf8(Value.Id);
		Result.bHasLeftAt = Value.LeftAt.has_value();
		if (Value.LeftAt)
		{
			Result.LeftAt = HaivenBlueprintDetail::FromUtf8((*Value.LeftAt));
		}
		return Result;
	}

	Haiven::Contracts::V0::WsChatDmEventFriend ToCpp(const FHaivenWsChatDmEventFriend& Value)
	{
		Haiven::Contracts::V0::WsChatDmEventFriend Result;
		Result.Id = HaivenBlueprintDetail::ToUtf8(Value.Id);
		if (Value.bHasLeftAt)
		{
			Result.LeftAt = HaivenBlueprintDetail::ToUtf8(Value.LeftAt);
		}
		return Result;
	}

	FHaivenWsChatDmEvent FromCpp(const Haiven::Contracts::V0::WsChatDmEvent& Value)
	{
		FHaivenWsChatDmEvent Result;
		Result.ChannelId = HaivenBlueprintDetail::FromUtf8(Value.ChannelId);
		Result.Friend = FromCpp(Value.Friend);
		return Result;
	}

	Haiven::Contracts::V0::WsChatDmEvent ToCpp(const FHaivenWsChatDmEvent& Value)
	{
		Haiven::Contracts::V0::WsChatDmEvent Result;
		Result.ChannelId = HaivenBlueprintDetail::ToUtf8(Value.ChannelId);
		Result.Friend = ToCpp(Value.Friend);
		return Result;
	}

	FHaivenWsChatEditRequest FromCpp(const Haiven::Contracts::V0::WsChatEditRequest& Value)
	{
		FHaivenWsChatEditRequest Result;
		Result.MessageId = HaivenBlueprintDetail::FromUtf8(Value.MessageId);
		Result.Content = HaivenBlueprintDetail::FromUtf8(Value.Content);
		return Result;
	}

	Haiven::Contracts::V0::WsChatEditRequest ToCpp(const FHaivenWsChatEditRequest& Value)
	{
		Haiven::Contracts::V0::WsChatEditRequest Result;
		Result.MessageId = HaivenBlueprintDetail::ToUtf8(Value.MessageId);
		Result.Content = HaivenBlueprintDetail::ToUtf8(Value.Content);
		return Result;
	}

	FHaivenWsChatMemberEvent FromCpp(const Haiven::Contracts::V0::WsChatMemberEvent& Value)
	{
		FHaivenWsChatMemberEvent Result;
		Result.CommunityId = HaivenBlueprintDetail::FromUtf8(Value.CommunityId);
		Result.UserId = HaivenBlueprintDetail::FromUtf8(Value.UserId);
		Result.DisplayName = HaivenBlueprintDetail::FromUtf8(Value.DisplayName);
		return Result;
	}

	Haiven::Contracts::V0::WsChatMemberEvent ToCpp(const FHaivenWsChatMemberEvent& Value)
	{
		Haiven::Contracts::V0::WsChatMemberEvent Result;
		Result.CommunityId = HaivenBlueprintDetail::ToUtf8(Value.CommunityId);
		Result.UserId = HaivenBlueprintDetail::ToUtf8(Value.UserId);
		Result.DisplayName = HaivenBlueprintDetail::ToUtf8(Value.DisplayName);
		return Result;
	}

	FHaivenWsChatMessageEvent FromCpp(const Haiven::Contracts::V0::WsChatMessageEvent& Value)
	{
		FHaivenWsChatMessageEvent Result;
		Result.ChannelId = HaivenBlueprintDetail::FromUtf8(Value.ChannelId);
		Result.Id = HaivenBlueprintDetail::FromUtf8(Value.Id);
		Result.bHasAuthorId = Value.AuthorId.has_value();
		if (Value.AuthorId)
		{
			Result.AuthorId = HaivenBlueprintDetail::FromUtf8((*Value.AuthorId));
		}
		Result.bHasClientMessageId = Value.ClientMessageId.has_value();
		if (Value.ClientMessageId)
		{
			Result.ClientMessageId = HaivenBlueprintDetail::FromUtf8((*Value.ClientMessageId));
		}
		Result.bHasParentMessageId = Value.ParentMessageId.has_value();
		if (Value.ParentMessageId)
		{
			Result.ParentMessageId = HaivenBlueprintDetail::FromUtf8((*Value.ParentMessageId));
		}
		Result.bHasContent = Value.Content.has_value();
		if (Value.Content)
		{
			Result.Content = HaivenBlueprintDetail::FromUtf8((*Value.Content));
		}
		Result.bHasCreatedAt = Value.CreatedAt.has_value();
		if (Value.CreatedAt)
		{
			Result.CreatedAt = HaivenBlueprintDetail::FromUtf8((*Value.CreatedAt));
		}
		Result.bHasUpdatedAt = Value.UpdatedAt.has_value();
		if (Value.UpdatedAt)
		{
			Result.UpdatedAt = HaivenBlueprintDetail::FromUtf8((*Value.UpdatedAt));
		}
		return Result;
	}

	Haiven::Contracts::V0::WsChatMessageEvent ToCpp(const FHaivenWsChatMessageEvent& Value)
	{
		Haiven::Contracts::V0::WsChatMessageEvent Result;
		Result.ChannelId = HaivenBlueprintDetail::ToUtf8(Value.ChannelId);
		Result.Id = HaivenBlueprintDetail::ToUtf8(Value.Id);
		if (Value.bHasAuthorId)
		{
			Result.AuthorId = HaivenBlueprintDetail::ToUtf8(Value.AuthorId);
		}
		if (Value.bHasClientMessageId)
		{
			Result.ClientMessageId = HaivenBlueprintDetail::ToUtf8(Value.ClientMessageId);
		}
		if (Value.bHasParentMessageId)
		{
			Result.ParentMessageId = HaivenBlueprintDetail::ToUtf8(Value.ParentMessageId);
		}
		if (Value.bHasContent)
		{
			Result.Content = HaivenBlueprintDetail::ToUtf8(Value.Content);
		}
		if (Value.bHasCreatedAt)
		{
			Result.CreatedAt = HaivenBlueprintDetail::ToUtf8(Value.CreatedAt);
		}
		if (Value.bHasUpdatedAt)
		{
			Result.UpdatedAt = HaivenBlueprintDetail::ToUtf8(Value.UpdatedAt);
		}
		return Result;
	}

	FHaivenWsChatSendRequest FromCpp(const Haiven::Contracts::V0::WsChatSendRequest& Value)
	{
		FHaivenWsChatSendRequest Result;
		Result.ChannelId = HaivenBlueprintDetail::FromUtf8(Value.ChannelId);
		Result.Content = HaivenBlueprintDetail::FromUtf8(Value.Content);
		Result.bHasParentMessageId = Value.ParentMessageId.has_value();
		if (Value.ParentMessageId)
		{
			Result.ParentMessageId = HaivenBlueprintDetail::FromUtf8((*Value.ParentMessageId));
		}
		Result.bHasClientMessageId = Value.ClientMessageId.has_value();
		if (Value.ClientMessageId)
		{
			Result.ClientMessageId = HaivenBlueprintDetail::FromUtf8((*Value.ClientMessageId));
		}
		return Result;
	}

	Haiven::Contracts::V0::WsChatSendRequest ToCpp(const FHaivenWsChatSendRequest& Value)
	{
		Haiven::Contracts::V0::WsChatSendRequest Result;
		Result.ChannelId = HaivenBlueprintDetail::ToUtf8(Value.ChannelId);
		Result.Content = HaivenBlueprintDetail::ToUtf8(Value.Content);
		if (Value.bHasParentMessageId)
		{
			Result.ParentMessageId = HaivenBlueprintDetail::ToUtf8(Value.ParentMessageId);
		}
		if (Value.bHasClientMessageId)
		{
			Result.ClientMessageId = HaivenBlueprintDetail::ToUtf8(Value.ClientMessageId);
		}
		return Result;
	}

	FHaivenWsChatServerEvent FromCpp(const Haiven::Contracts::V0::WsChatServerEvent& Value)
	{
		FHaivenWsChatServerEvent Result;
		Result.CommunityId = HaivenBlueprintDetail::FromUtf8(Value.CommunityId);
		Result.Name = HaivenBlueprintDetail::FromUtf8(Value.Name);
		Result.bHasIconUrl = Value.IconUrl.has_value();
		if (Value.IconUrl)
		{
			Result.IconUrl = HaivenBlueprintDetail::FromUtf8((*Value.IconUrl));
		}
		return Result;
	}

	Haiven::Contracts::V0::WsChatServerEvent ToCpp(const FHaivenWsChatServerEvent& Value)
	{
		Haiven::Contracts::V0::WsChatServerEvent Result;
		Result.CommunityId = HaivenBlueprintDetail::ToUtf8(Value.CommunityId);
		Result.Name = HaivenBlueprintDetail::ToUtf8(Value.Name);
		if (Value.bHasIconUrl)
		{
			Result.IconUrl = HaivenBlueprintDetail::ToUtf8(Value.IconUrl);
		}
		return Result;
	}

	FHaivenWsChatTypingEvent FromCpp(const Haiven::Contracts::V0::WsChatTypingEvent& Value)
	{
		FHaivenWsChatTypingEvent Result;
		Result.ChannelId = HaivenBlueprintDetail::FromUtf8(Value.ChannelId);
		Result.UserId = HaivenBlueprintDetail::FromUtf8(Value.UserId);
		Result.IsTyping = Value.IsTyping;
		return Result;
	}

	Haiven::Contracts::V0::WsChatTypingEvent ToCpp(const FHaivenWsChatTypingEvent& Value)
	{
		Haiven::Contracts::V0::WsChatTypingEvent Result;
		Result.ChannelId = HaivenBlueprintDetail::ToUtf8(Value.ChannelId);
		Result.UserId = HaivenBlueprintDetail::ToUtf8(Value.UserId);
		Result.IsTyping = Value.IsTyping;
		return Result;
	}

	FHaivenWsChatTypingRequest FromCpp(const Haiven::Contracts::V0::WsChatTypingRequest& Value)
	{
		FHaivenWsChatTypingRequest Result;
		Result.ChannelId = HaivenBlueprintDetail::FromUtf8(Value.ChannelId);
		Result.IsTyping = Value.IsTyping;
		return Result;
	}

	Haiven::Contracts::V0::WsChatTypingRequest ToCpp(const FHaivenWsChatTypingRequest& Value)
	{
		Haiven::Contracts::V0::WsChatTypingRequest Result;
		Result.ChannelId = HaivenBlueprintDetail::ToUtf8(Value.ChannelId);
		Result.IsTyping = Value.IsTyping;
		return Result;
	}

	FHaivenWsClientFrame FromCpp(const Haiven::Contracts::V0::WsClientFrame& Value)
	{
		FHaivenWsClientFrame Result;
		Result.Type = HaivenBlueprintDetail::FromUtf8(Value.Type);
		Result.bHasRequestId = Value.RequestId.has_value();
		if (Value.RequestId)
		{
			Result.RequestId = HaivenBlueprintDetail::FromUtf8((*Value.RequestId));
		}
		Result.bHasPayload = Value.Payload.has_value();
		if (Value.Payload)
		{
			Result.Payload = HaivenBlueprintDetail::FromUtf8((*Value.Payload));
		}
		return Result;
	}

	Haiven::Contracts::V0::WsClientFrame ToCpp(const FHaivenWsClientFrame& Value)
	{
		Haiven::Contracts::V0::WsClientFrame Result;
		Result.Type = HaivenBlueprintDetail::ToUtf8(Value.Type);
		if (Value.bHasRequestId)
		{
			Result.RequestId = HaivenBlueprintDetail::ToUtf8(Value.RequestId);
		}
		if (Value.bHasPayload)
		{
			Result.Payload = HaivenBlueprintDetail::ToUtf8(Value.Payload);
		}
		return Result;
	}

	FHaivenWsDroppedFramesTypesItem FromCpp(const Haiven::Contracts::V0::WsDroppedFramesTypesItem& Value)
	{
		FHaivenWsDroppedFramesTypesItem Result;
		Result.Type = HaivenBlueprintDetail::FromUtf8(Value.Type);
		Result.Count = Value.Count;
		return Result;
	}

	Haiven::Contracts::V0::WsDroppedFramesTypesItem ToCpp(const FHaivenWsDroppedFramesTypesItem& Value)
	{
		Haiven::Contracts::V0::WsDroppedFramesTypesItem Result;
		Result.Type = HaivenBlueprintDetail::ToUtf8(Value.Type);
		Result.Count = static_cast<int>(Value.Count);
		return Result;
	}

	FHaivenWsDroppedFrames FromCpp(const Haiven::Contracts::V0::WsDroppedFrames& Value)
	{
		FHaivenWsDroppedFrames Result;
		Result.Count = Value.Count;
		for (const auto& Item : Value.Types)
		{
			Result.Types.Add(FromCpp(Item));
		}
		for (const auto& Item : Value.RequestIds)
		{
			Result.RequestIds.Add(HaivenBlueprintDetail::FromUtf8(Item));
		}
		Result.Truncated = Value.Truncated;
		return Result;
	}

	Haiven::Contracts::V0::WsDroppedFrames ToCpp(const FHaivenWsDroppedFrames& Value)
	{
		Haiven::Contracts::V0::WsDroppedFrames Result;
		Result.Count = static_cast<int>(Value.Count);
		std::vector<Haiven::Contracts::V0::WsDroppedFramesTypesItem> TypesItems;
		TypesItems.reserve(Value.Types.Num());
		for (const auto& Item : Value.Types)
		{
			TypesItems.push_back(ToCpp(Item));
		}
		Result.Types = std::move(TypesItems);
		std::vector<std::string> RequestIdsItems;
		RequestIdsItems.reserve(Value.RequestIds.Num());
		for (const auto& Item : Value.RequestIds)
		{
			RequestIdsItems.push_back(HaivenBlueprintDetail::ToUtf8(Item));
		}
		Result.RequestIds = std::move(RequestIdsItems);
		Result.Truncated = Value.Truncated;
		return Result;
	}

	FHaivenWsHandshakeSdk FromCpp(const Haiven::Contracts::V0::WsHandshakeSdk& Value)
	{
		FHaivenWsHandshakeSdk Result;
		Result.Name = HaivenBlueprintDetail::FromUtf8(Value.Name);
		Result.Version = HaivenBlueprintDetail::FromUtf8(Value.Version);
		Result.bHasPlatform = Value.Platform.has_value();
		if (Value.Platform)
		{
			Result.Platform = HaivenBlueprintDetail::FromUtf8((*Value.Platform));
		}
		return Result;
	}

	Haiven::Contracts::V0::WsHandshakeSdk ToCpp(const FHaivenWsHandshakeSdk& Value)
	{
		Haiven::Contracts::V0::WsHandshakeSdk Result;
		Result.Name = HaivenBlueprintDetail::ToUtf8(Value.Name);
		Result.Version = HaivenBlueprintDetail::ToUtf8(Value.Version);
		if (Value.bHasPlatform)
		{
			Result.Platform = HaivenBlueprintDetail::ToUtf8(Value.Platform);
		}
		return Result;
	}

	FHaivenWsHandshakeContract FromCpp(const Haiven::Contracts::V0::WsHandshakeContract& Value)
	{
		FHaivenWsHandshakeContract Result;
		Result.Surface = HaivenBlueprintDetail::FromUtf8(Value.Surface);
		Result.SurfaceMajor = Value.SurfaceMajor;
		Result.SurfaceRevision = HaivenBlueprintDetail::FromUtf8(Value.SurfaceRevision);
		Result.DescriptionDigest = HaivenBlueprintDetail::FromUtf8(Value.DescriptionDigest);
		for (const auto& Item : Value.Capabilities)
		{
			Result.Capabilities.Add(HaivenBlueprintDetail::FromUtf8(Item));
		}
		Result.Subprotocol = HaivenBlueprintDetail::FromUtf8(Value.Subprotocol);
		return Result;
	}

	Haiven::Contracts::V0::WsHandshakeContract ToCpp(const FHaivenWsHandshakeContract& Value)
	{
		Haiven::Contracts::V0::WsHandshakeContract Result;
		Result.Surface = HaivenBlueprintDetail::ToUtf8(Value.Surface);
		Result.SurfaceMajor = static_cast<int>(Value.SurfaceMajor);
		Result.SurfaceRevision = HaivenBlueprintDetail::ToUtf8(Value.SurfaceRevision);
		Result.DescriptionDigest = HaivenBlueprintDetail::ToUtf8(Value.DescriptionDigest);
		std::vector<std::string> CapabilitiesItems;
		CapabilitiesItems.reserve(Value.Capabilities.Num());
		for (const auto& Item : Value.Capabilities)
		{
			CapabilitiesItems.push_back(HaivenBlueprintDetail::ToUtf8(Item));
		}
		Result.Capabilities = std::move(CapabilitiesItems);
		Result.Subprotocol = HaivenBlueprintDetail::ToUtf8(Value.Subprotocol);
		return Result;
	}

	FHaivenWsHandshake FromCpp(const Haiven::Contracts::V0::WsHandshake& Value)
	{
		FHaivenWsHandshake Result;
		Result.ConnectionId = HaivenBlueprintDetail::FromUtf8(Value.ConnectionId);
		Result.Contract = FromCpp(Value.Contract);
		Result.bHasSdk = Value.Sdk.has_value();
		if (Value.Sdk)
		{
			Result.Sdk = FromCpp((*Value.Sdk));
		}
		return Result;
	}

	Haiven::Contracts::V0::WsHandshake ToCpp(const FHaivenWsHandshake& Value)
	{
		Haiven::Contracts::V0::WsHandshake Result;
		Result.ConnectionId = HaivenBlueprintDetail::ToUtf8(Value.ConnectionId);
		Result.Contract = ToCpp(Value.Contract);
		if (Value.bHasSdk)
		{
			Result.Sdk = ToCpp(Value.Sdk);
		}
		return Result;
	}

	FHaivenWsNotificationGetRequest FromCpp(const Haiven::Contracts::V0::WsNotificationGetRequest& Value)
	{
		FHaivenWsNotificationGetRequest Result;
		Result.Id = HaivenBlueprintDetail::FromUtf8(Value.Id);
		return Result;
	}

	Haiven::Contracts::V0::WsNotificationGetRequest ToCpp(const FHaivenWsNotificationGetRequest& Value)
	{
		Haiven::Contracts::V0::WsNotificationGetRequest Result;
		Result.Id = HaivenBlueprintDetail::ToUtf8(Value.Id);
		return Result;
	}

	FHaivenWsNotificationReadRequest FromCpp(const Haiven::Contracts::V0::WsNotificationReadRequest& Value)
	{
		FHaivenWsNotificationReadRequest Result;
		Result.Kind = HaivenBlueprintDetail::FromUtf8(Value.Kind);
		return Result;
	}

	Haiven::Contracts::V0::WsNotificationReadRequest ToCpp(const FHaivenWsNotificationReadRequest& Value)
	{
		Haiven::Contracts::V0::WsNotificationReadRequest Result;
		Result.Kind = HaivenBlueprintDetail::ToUtf8(Value.Kind);
		return Result;
	}

	FHaivenWsNotificationUpdateRequest FromCpp(const Haiven::Contracts::V0::WsNotificationUpdateRequest& Value)
	{
		FHaivenWsNotificationUpdateRequest Result;
		Result.Id = HaivenBlueprintDetail::FromUtf8(Value.Id);
		Result.bHasTitle = Value.Title.has_value();
		if (Value.Title)
		{
			Result.Title = HaivenBlueprintDetail::FromUtf8((*Value.Title));
		}
		Result.bHasBody = Value.Body.has_value();
		if (Value.Body)
		{
			Result.Body = HaivenBlueprintDetail::FromUtf8((*Value.Body));
		}
		Result.bHasData = Value.Data.has_value();
		if (Value.Data)
		{
			Result.Data = HaivenBlueprintDetail::FromUtf8((*Value.Data));
		}
		return Result;
	}

	Haiven::Contracts::V0::WsNotificationUpdateRequest ToCpp(const FHaivenWsNotificationUpdateRequest& Value)
	{
		Haiven::Contracts::V0::WsNotificationUpdateRequest Result;
		Result.Id = HaivenBlueprintDetail::ToUtf8(Value.Id);
		if (Value.bHasTitle)
		{
			Result.Title = HaivenBlueprintDetail::ToUtf8(Value.Title);
		}
		if (Value.bHasBody)
		{
			Result.Body = HaivenBlueprintDetail::ToUtf8(Value.Body);
		}
		if (Value.bHasData)
		{
			Result.Data = HaivenBlueprintDetail::ToUtf8(Value.Data);
		}
		return Result;
	}

	FHaivenWsNotification FromCpp(const Haiven::Contracts::V0::WsNotification& Value)
	{
		FHaivenWsNotification Result;
		Result.Id = HaivenBlueprintDetail::FromUtf8(Value.Id);
		Result.UserId = HaivenBlueprintDetail::FromUtf8(Value.UserId);
		Result.Kind = HaivenBlueprintDetail::FromUtf8(Value.Kind);
		Result.Variety = HaivenBlueprintDetail::FromUtf8(Value.Variety);
		Result.bHasTitle = Value.Title.has_value();
		if (Value.Title)
		{
			Result.Title = HaivenBlueprintDetail::FromUtf8((*Value.Title));
		}
		Result.bHasBody = Value.Body.has_value();
		if (Value.Body)
		{
			Result.Body = HaivenBlueprintDetail::FromUtf8((*Value.Body));
		}
		Result.bHasData = Value.Data.has_value();
		if (Value.Data)
		{
			Result.Data = HaivenBlueprintDetail::FromUtf8((*Value.Data));
		}
		Result.bHasIsRead = Value.IsRead.has_value();
		if (Value.IsRead)
		{
			Result.IsRead = (*Value.IsRead);
		}
		Result.bHasCreatedAt = Value.CreatedAt.has_value();
		if (Value.CreatedAt)
		{
			Result.CreatedAt = HaivenBlueprintDetail::FromUtf8((*Value.CreatedAt));
		}
		Result.bHasUpdatedAt = Value.UpdatedAt.has_value();
		if (Value.UpdatedAt)
		{
			Result.UpdatedAt = HaivenBlueprintDetail::FromUtf8((*Value.UpdatedAt));
		}
		return Result;
	}

	Haiven::Contracts::V0::WsNotification ToCpp(const FHaivenWsNotification& Value)
	{
		Haiven::Contracts::V0::WsNotification Result;
		Result.Id = HaivenBlueprintDetail::ToUtf8(Value.Id);
		Result.UserId = HaivenBlueprintDetail::ToUtf8(Value.UserId);
		Result.Kind = HaivenBlueprintDetail::ToUtf8(Value.Kind);
		Result.Variety = HaivenBlueprintDetail::ToUtf8(Value.Variety);
		if (Value.bHasTitle)
		{
			Result.Title = HaivenBlueprintDetail::ToUtf8(Value.Title);
		}
		if (Value.bHasBody)
		{
			Result.Body = HaivenBlueprintDetail::ToUtf8(Value.Body);
		}
		if (Value.bHasData)
		{
			Result.Data = HaivenBlueprintDetail::ToUtf8(Value.Data);
		}
		if (Value.bHasIsRead)
		{
			Result.IsRead = Value.IsRead;
		}
		if (Value.bHasCreatedAt)
		{
			Result.CreatedAt = HaivenBlueprintDetail::ToUtf8(Value.CreatedAt);
		}
		if (Value.bHasUpdatedAt)
		{
			Result.UpdatedAt = HaivenBlueprintDetail::ToUtf8(Value.UpdatedAt);
		}
		return Result;
	}

	FHaivenWsPresenceEventStatus FromCpp(const Haiven::Contracts::V0::WsPresenceEventStatus& Value)
	{
		FHaivenWsPresenceEventStatus Result;
		Result.Emoji = HaivenBlueprintDetail::FromUtf8(Value.Emoji);
		Result.Text = HaivenBlueprintDetail::FromUtf8(Value.Text);
		Result.bHasExpiresAt = Value.ExpiresAt.has_value();
		if (Value.ExpiresAt)
		{
			Result.ExpiresAt = HaivenBlueprintDetail::FromUtf8((*Value.ExpiresAt));
		}
		return Result;
	}

	Haiven::Contracts::V0::WsPresenceEventStatus ToCpp(const FHaivenWsPresenceEventStatus& Value)
	{
		Haiven::Contracts::V0::WsPresenceEventStatus Result;
		Result.Emoji = HaivenBlueprintDetail::ToUtf8(Value.Emoji);
		Result.Text = HaivenBlueprintDetail::ToUtf8(Value.Text);
		if (Value.bHasExpiresAt)
		{
			Result.ExpiresAt = HaivenBlueprintDetail::ToUtf8(Value.ExpiresAt);
		}
		return Result;
	}

	FHaivenWsPresenceEventAvailability FromCpp(const Haiven::Contracts::V0::WsPresenceEventAvailability& Value)
	{
		FHaivenWsPresenceEventAvailability Result;
		Result.State = HaivenBlueprintDetail::FromUtf8(Value.State);
		Result.bHasExpiresAt = Value.ExpiresAt.has_value();
		if (Value.ExpiresAt)
		{
			Result.ExpiresAt = HaivenBlueprintDetail::FromUtf8((*Value.ExpiresAt));
		}
		return Result;
	}

	Haiven::Contracts::V0::WsPresenceEventAvailability ToCpp(const FHaivenWsPresenceEventAvailability& Value)
	{
		Haiven::Contracts::V0::WsPresenceEventAvailability Result;
		Result.State = HaivenBlueprintDetail::ToUtf8(Value.State);
		if (Value.bHasExpiresAt)
		{
			Result.ExpiresAt = HaivenBlueprintDetail::ToUtf8(Value.ExpiresAt);
		}
		return Result;
	}

	FHaivenWsPresenceEvent FromCpp(const Haiven::Contracts::V0::WsPresenceEvent& Value)
	{
		FHaivenWsPresenceEvent Result;
		Result.UserId = HaivenBlueprintDetail::FromUtf8(Value.UserId);
		Result.Availability = FromCpp(Value.Availability);
		Result.Status = FromCpp(Value.Status);
		return Result;
	}

	Haiven::Contracts::V0::WsPresenceEvent ToCpp(const FHaivenWsPresenceEvent& Value)
	{
		Haiven::Contracts::V0::WsPresenceEvent Result;
		Result.UserId = HaivenBlueprintDetail::ToUtf8(Value.UserId);
		Result.Availability = ToCpp(Value.Availability);
		Result.Status = ToCpp(Value.Status);
		return Result;
	}

	FHaivenWsServerEvent FromCpp(const Haiven::Contracts::V0::WsServerEvent& Value)
	{
		FHaivenWsServerEvent Result;
		Result.Type = HaivenBlueprintDetail::FromUtf8(Value.Type);
		Result.bHasPayload = Value.Payload.has_value();
		if (Value.Payload)
		{
			Result.Payload = HaivenBlueprintDetail::FromUtf8((*Value.Payload));
		}
		return Result;
	}

	Haiven::Contracts::V0::WsServerEvent ToCpp(const FHaivenWsServerEvent& Value)
	{
		Haiven::Contracts::V0::WsServerEvent Result;
		Result.Type = HaivenBlueprintDetail::ToUtf8(Value.Type);
		if (Value.bHasPayload)
		{
			Result.Payload = HaivenBlueprintDetail::ToUtf8(Value.Payload);
		}
		return Result;
	}

	FHaivenWsServerReply FromCpp(const Haiven::Contracts::V0::WsServerReply& Value)
	{
		FHaivenWsServerReply Result;
		Result.Type = HaivenBlueprintDetail::FromUtf8(Value.Type);
		Result.RequestId = HaivenBlueprintDetail::FromUtf8(Value.RequestId);
		Result.bHasSuccess = Value.Success.has_value();
		if (Value.Success)
		{
			Result.Success = (*Value.Success);
		}
		Result.bHasPayload = Value.Payload.has_value();
		if (Value.Payload)
		{
			Result.Payload = HaivenBlueprintDetail::FromUtf8((*Value.Payload));
		}
		Result.bHasError = Value.Error.has_value();
		if (Value.Error)
		{
			Result.Error = HaivenBlueprintDetail::FromUtf8((*Value.Error));
		}
		return Result;
	}

	Haiven::Contracts::V0::WsServerReply ToCpp(const FHaivenWsServerReply& Value)
	{
		Haiven::Contracts::V0::WsServerReply Result;
		Result.Type = HaivenBlueprintDetail::ToUtf8(Value.Type);
		Result.RequestId = HaivenBlueprintDetail::ToUtf8(Value.RequestId);
		if (Value.bHasSuccess)
		{
			Result.Success = Value.Success;
		}
		if (Value.bHasPayload)
		{
			Result.Payload = HaivenBlueprintDetail::ToUtf8(Value.Payload);
		}
		if (Value.bHasError)
		{
			Result.Error = HaivenBlueprintDetail::ToUtf8(Value.Error);
		}
		return Result;
	}
}

bool UHaivenBlueprintContracts::ParseAccountIdentityLinkFailed(const FString& Json, FHaivenAccountIdentityLinkFailed& Value, FString& Error)
{
	Haiven::Contracts::V0::AccountIdentityLinkFailed Parsed;
	std::string Problem;
	if (!Haiven::ContractsJson::FromJson(HaivenBlueprintDetail::ToUtf8(Json), Parsed, Problem))
	{
		Value = FHaivenAccountIdentityLinkFailed();
		Error = HaivenBlueprintDetail::FromUtf8(Problem);
		return false;
	}
	Value = Haiven::Blueprint::FromCpp(Parsed);
	Error.Reset();
	return true;
}

FString UHaivenBlueprintContracts::AccountIdentityLinkFailedToJson(const FHaivenAccountIdentityLinkFailed& Value)
{
	if (!HaivenBlueprintDetail::CanConvertToCpp(Value)) return FString();
	return HaivenBlueprintDetail::FromUtf8(Haiven::ContractsJson::ToJson(Haiven::Blueprint::ToCpp(Value)));
}

bool UHaivenBlueprintContracts::ParseAccountIdentityLinked(const FString& Json, FHaivenAccountIdentityLinked& Value, FString& Error)
{
	Haiven::Contracts::V0::AccountIdentityLinked Parsed;
	std::string Problem;
	if (!Haiven::ContractsJson::FromJson(HaivenBlueprintDetail::ToUtf8(Json), Parsed, Problem))
	{
		Value = FHaivenAccountIdentityLinked();
		Error = HaivenBlueprintDetail::FromUtf8(Problem);
		return false;
	}
	Value = Haiven::Blueprint::FromCpp(Parsed);
	Error.Reset();
	return true;
}

FString UHaivenBlueprintContracts::AccountIdentityLinkedToJson(const FHaivenAccountIdentityLinked& Value)
{
	if (!HaivenBlueprintDetail::CanConvertToCpp(Value)) return FString();
	return HaivenBlueprintDetail::FromUtf8(Haiven::ContractsJson::ToJson(Haiven::Blueprint::ToCpp(Value)));
}

bool UHaivenBlueprintContracts::ParseAgegateUpdated(const FString& Json, FHaivenAgegateUpdated& Value, FString& Error)
{
	Haiven::Contracts::V0::AgegateUpdated Parsed;
	std::string Problem;
	if (!Haiven::ContractsJson::FromJson(HaivenBlueprintDetail::ToUtf8(Json), Parsed, Problem))
	{
		Value = FHaivenAgegateUpdated();
		Error = HaivenBlueprintDetail::FromUtf8(Problem);
		return false;
	}
	Value = Haiven::Blueprint::FromCpp(Parsed);
	Error.Reset();
	return true;
}

FString UHaivenBlueprintContracts::AgegateUpdatedToJson(const FHaivenAgegateUpdated& Value)
{
	if (!HaivenBlueprintDetail::CanConvertToCpp(Value)) return FString();
	return HaivenBlueprintDetail::FromUtf8(Haiven::ContractsJson::ToJson(Haiven::Blueprint::ToCpp(Value)));
}

bool UHaivenBlueprintContracts::ParseChatChannelRemoved(const FString& Json, FHaivenChatChannelRemoved& Value, FString& Error)
{
	Haiven::Contracts::V0::ChatChannelRemoved Parsed;
	std::string Problem;
	if (!Haiven::ContractsJson::FromJson(HaivenBlueprintDetail::ToUtf8(Json), Parsed, Problem))
	{
		Value = FHaivenChatChannelRemoved();
		Error = HaivenBlueprintDetail::FromUtf8(Problem);
		return false;
	}
	Value = Haiven::Blueprint::FromCpp(Parsed);
	Error.Reset();
	return true;
}

FString UHaivenBlueprintContracts::ChatChannelRemovedToJson(const FHaivenChatChannelRemoved& Value)
{
	if (!HaivenBlueprintDetail::CanConvertToCpp(Value)) return FString();
	return HaivenBlueprintDetail::FromUtf8(Haiven::ContractsJson::ToJson(Haiven::Blueprint::ToCpp(Value)));
}

bool UHaivenBlueprintContracts::ParseChatChannel(const FString& Json, FHaivenChatChannel& Value, FString& Error)
{
	Haiven::Contracts::V0::ChatChannel Parsed;
	std::string Problem;
	if (!Haiven::ContractsJson::FromJson(HaivenBlueprintDetail::ToUtf8(Json), Parsed, Problem))
	{
		Value = FHaivenChatChannel();
		Error = HaivenBlueprintDetail::FromUtf8(Problem);
		return false;
	}
	Value = Haiven::Blueprint::FromCpp(Parsed);
	Error.Reset();
	return true;
}

FString UHaivenBlueprintContracts::ChatChannelToJson(const FHaivenChatChannel& Value)
{
	if (!HaivenBlueprintDetail::CanConvertToCpp(Value)) return FString();
	return HaivenBlueprintDetail::FromUtf8(Haiven::ContractsJson::ToJson(Haiven::Blueprint::ToCpp(Value)));
}

bool UHaivenBlueprintContracts::ParseChatCommunityDeleted(const FString& Json, FHaivenChatCommunityDeleted& Value, FString& Error)
{
	Haiven::Contracts::V0::ChatCommunityDeleted Parsed;
	std::string Problem;
	if (!Haiven::ContractsJson::FromJson(HaivenBlueprintDetail::ToUtf8(Json), Parsed, Problem))
	{
		Value = FHaivenChatCommunityDeleted();
		Error = HaivenBlueprintDetail::FromUtf8(Problem);
		return false;
	}
	Value = Haiven::Blueprint::FromCpp(Parsed);
	Error.Reset();
	return true;
}

FString UHaivenBlueprintContracts::ChatCommunityDeletedToJson(const FHaivenChatCommunityDeleted& Value)
{
	if (!HaivenBlueprintDetail::CanConvertToCpp(Value)) return FString();
	return HaivenBlueprintDetail::FromUtf8(Haiven::ContractsJson::ToJson(Haiven::Blueprint::ToCpp(Value)));
}

bool UHaivenBlueprintContracts::ParseChatCommunityMember(const FString& Json, FHaivenChatCommunityMember& Value, FString& Error)
{
	Haiven::Contracts::V0::ChatCommunityMember Parsed;
	std::string Problem;
	if (!Haiven::ContractsJson::FromJson(HaivenBlueprintDetail::ToUtf8(Json), Parsed, Problem))
	{
		Value = FHaivenChatCommunityMember();
		Error = HaivenBlueprintDetail::FromUtf8(Problem);
		return false;
	}
	Value = Haiven::Blueprint::FromCpp(Parsed);
	Error.Reset();
	return true;
}

FString UHaivenBlueprintContracts::ChatCommunityMemberToJson(const FHaivenChatCommunityMember& Value)
{
	if (!HaivenBlueprintDetail::CanConvertToCpp(Value)) return FString();
	return HaivenBlueprintDetail::FromUtf8(Haiven::ContractsJson::ToJson(Haiven::Blueprint::ToCpp(Value)));
}

bool UHaivenBlueprintContracts::ParseChatCommunityUpdate(const FString& Json, FHaivenChatCommunityUpdate& Value, FString& Error)
{
	Haiven::Contracts::V0::ChatCommunityUpdate Parsed;
	std::string Problem;
	if (!Haiven::ContractsJson::FromJson(HaivenBlueprintDetail::ToUtf8(Json), Parsed, Problem))
	{
		Value = FHaivenChatCommunityUpdate();
		Error = HaivenBlueprintDetail::FromUtf8(Problem);
		return false;
	}
	Value = Haiven::Blueprint::FromCpp(Parsed);
	Error.Reset();
	return true;
}

FString UHaivenBlueprintContracts::ChatCommunityUpdateToJson(const FHaivenChatCommunityUpdate& Value)
{
	if (!HaivenBlueprintDetail::CanConvertToCpp(Value)) return FString();
	return HaivenBlueprintDetail::FromUtf8(Haiven::ContractsJson::ToJson(Haiven::Blueprint::ToCpp(Value)));
}

bool UHaivenBlueprintContracts::ParseChatDm(const FString& Json, FHaivenChatDm& Value, FString& Error)
{
	Haiven::Contracts::V0::ChatDm Parsed;
	std::string Problem;
	if (!Haiven::ContractsJson::FromJson(HaivenBlueprintDetail::ToUtf8(Json), Parsed, Problem))
	{
		Value = FHaivenChatDm();
		Error = HaivenBlueprintDetail::FromUtf8(Problem);
		return false;
	}
	Value = Haiven::Blueprint::FromCpp(Parsed);
	Error.Reset();
	return true;
}

FString UHaivenBlueprintContracts::ChatDmToJson(const FHaivenChatDm& Value)
{
	if (!HaivenBlueprintDetail::CanConvertToCpp(Value)) return FString();
	return HaivenBlueprintDetail::FromUtf8(Haiven::ContractsJson::ToJson(Haiven::Blueprint::ToCpp(Value)));
}

bool UHaivenBlueprintContracts::ParseChatEditRequest(const FString& Json, FHaivenChatEditRequest& Value, FString& Error)
{
	Haiven::Contracts::V0::ChatEditRequest Parsed;
	std::string Problem;
	if (!Haiven::ContractsJson::FromJson(HaivenBlueprintDetail::ToUtf8(Json), Parsed, Problem))
	{
		Value = FHaivenChatEditRequest();
		Error = HaivenBlueprintDetail::FromUtf8(Problem);
		return false;
	}
	Value = Haiven::Blueprint::FromCpp(Parsed);
	Error.Reset();
	return true;
}

FString UHaivenBlueprintContracts::ChatEditRequestToJson(const FHaivenChatEditRequest& Value)
{
	if (!HaivenBlueprintDetail::CanConvertToCpp(Value)) return FString();
	return HaivenBlueprintDetail::FromUtf8(Haiven::ContractsJson::ToJson(Haiven::Blueprint::ToCpp(Value)));
}

bool UHaivenBlueprintContracts::ParseChatMessageModerated(const FString& Json, FHaivenChatMessageModerated& Value, FString& Error)
{
	Haiven::Contracts::V0::ChatMessageModerated Parsed;
	std::string Problem;
	if (!Haiven::ContractsJson::FromJson(HaivenBlueprintDetail::ToUtf8(Json), Parsed, Problem))
	{
		Value = FHaivenChatMessageModerated();
		Error = HaivenBlueprintDetail::FromUtf8(Problem);
		return false;
	}
	Value = Haiven::Blueprint::FromCpp(Parsed);
	Error.Reset();
	return true;
}

FString UHaivenBlueprintContracts::ChatMessageModeratedToJson(const FHaivenChatMessageModerated& Value)
{
	if (!HaivenBlueprintDetail::CanConvertToCpp(Value)) return FString();
	return HaivenBlueprintDetail::FromUtf8(Haiven::ContractsJson::ToJson(Haiven::Blueprint::ToCpp(Value)));
}

bool UHaivenBlueprintContracts::ParseChatMessageReaction(const FString& Json, FHaivenChatMessageReaction& Value, FString& Error)
{
	Haiven::Contracts::V0::ChatMessageReaction Parsed;
	std::string Problem;
	if (!Haiven::ContractsJson::FromJson(HaivenBlueprintDetail::ToUtf8(Json), Parsed, Problem))
	{
		Value = FHaivenChatMessageReaction();
		Error = HaivenBlueprintDetail::FromUtf8(Problem);
		return false;
	}
	Value = Haiven::Blueprint::FromCpp(Parsed);
	Error.Reset();
	return true;
}

FString UHaivenBlueprintContracts::ChatMessageReactionToJson(const FHaivenChatMessageReaction& Value)
{
	if (!HaivenBlueprintDetail::CanConvertToCpp(Value)) return FString();
	return HaivenBlueprintDetail::FromUtf8(Haiven::ContractsJson::ToJson(Haiven::Blueprint::ToCpp(Value)));
}

bool UHaivenBlueprintContracts::ParseChatMessageSubmission(const FString& Json, FHaivenChatMessageSubmission& Value, FString& Error)
{
	Haiven::Contracts::V0::ChatMessageSubmission Parsed;
	std::string Problem;
	if (!Haiven::ContractsJson::FromJson(HaivenBlueprintDetail::ToUtf8(Json), Parsed, Problem))
	{
		Value = FHaivenChatMessageSubmission();
		Error = HaivenBlueprintDetail::FromUtf8(Problem);
		return false;
	}
	Value = Haiven::Blueprint::FromCpp(Parsed);
	Error.Reset();
	return true;
}

FString UHaivenBlueprintContracts::ChatMessageSubmissionToJson(const FHaivenChatMessageSubmission& Value)
{
	if (!HaivenBlueprintDetail::CanConvertToCpp(Value)) return FString();
	return HaivenBlueprintDetail::FromUtf8(Haiven::ContractsJson::ToJson(Haiven::Blueprint::ToCpp(Value)));
}

bool UHaivenBlueprintContracts::ParseChatMessage(const FString& Json, FHaivenChatMessage& Value, FString& Error)
{
	Haiven::Contracts::V0::ChatMessage Parsed;
	std::string Problem;
	if (!Haiven::ContractsJson::FromJson(HaivenBlueprintDetail::ToUtf8(Json), Parsed, Problem))
	{
		Value = FHaivenChatMessage();
		Error = HaivenBlueprintDetail::FromUtf8(Problem);
		return false;
	}
	Value = Haiven::Blueprint::FromCpp(Parsed);
	Error.Reset();
	return true;
}

FString UHaivenBlueprintContracts::ChatMessageToJson(const FHaivenChatMessage& Value)
{
	if (!HaivenBlueprintDetail::CanConvertToCpp(Value)) return FString();
	return HaivenBlueprintDetail::FromUtf8(Haiven::ContractsJson::ToJson(Haiven::Blueprint::ToCpp(Value)));
}

bool UHaivenBlueprintContracts::ParseChatSendRequest(const FString& Json, FHaivenChatSendRequest& Value, FString& Error)
{
	Haiven::Contracts::V0::ChatSendRequest Parsed;
	std::string Problem;
	if (!Haiven::ContractsJson::FromJson(HaivenBlueprintDetail::ToUtf8(Json), Parsed, Problem))
	{
		Value = FHaivenChatSendRequest();
		Error = HaivenBlueprintDetail::FromUtf8(Problem);
		return false;
	}
	Value = Haiven::Blueprint::FromCpp(Parsed);
	Error.Reset();
	return true;
}

FString UHaivenBlueprintContracts::ChatSendRequestToJson(const FHaivenChatSendRequest& Value)
{
	if (!HaivenBlueprintDetail::CanConvertToCpp(Value)) return FString();
	return HaivenBlueprintDetail::FromUtf8(Haiven::ContractsJson::ToJson(Haiven::Blueprint::ToCpp(Value)));
}

bool UHaivenBlueprintContracts::ParseChatTyping(const FString& Json, FHaivenChatTyping& Value, FString& Error)
{
	Haiven::Contracts::V0::ChatTyping Parsed;
	std::string Problem;
	if (!Haiven::ContractsJson::FromJson(HaivenBlueprintDetail::ToUtf8(Json), Parsed, Problem))
	{
		Value = FHaivenChatTyping();
		Error = HaivenBlueprintDetail::FromUtf8(Problem);
		return false;
	}
	Value = Haiven::Blueprint::FromCpp(Parsed);
	Error.Reset();
	return true;
}

FString UHaivenBlueprintContracts::ChatTypingToJson(const FHaivenChatTyping& Value)
{
	if (!HaivenBlueprintDetail::CanConvertToCpp(Value)) return FString();
	return HaivenBlueprintDetail::FromUtf8(Haiven::ContractsJson::ToJson(Haiven::Blueprint::ToCpp(Value)));
}

bool UHaivenBlueprintContracts::ParseContentSafetyInput(const FString& Json, FHaivenContentSafetyInput& Value, FString& Error)
{
	Haiven::Contracts::V0::ContentSafetyInput Parsed;
	std::string Problem;
	if (!Haiven::ContractsJson::FromJson(HaivenBlueprintDetail::ToUtf8(Json), Parsed, Problem))
	{
		Value = FHaivenContentSafetyInput();
		Error = HaivenBlueprintDetail::FromUtf8(Problem);
		return false;
	}
	Value = Haiven::Blueprint::FromCpp(Parsed);
	Error.Reset();
	return true;
}

FString UHaivenBlueprintContracts::ContentSafetyInputToJson(const FHaivenContentSafetyInput& Value)
{
	if (!HaivenBlueprintDetail::CanConvertToCpp(Value)) return FString();
	return HaivenBlueprintDetail::FromUtf8(Haiven::ContractsJson::ToJson(Haiven::Blueprint::ToCpp(Value)));
}

bool UHaivenBlueprintContracts::ParseDepotBuild(const FString& Json, FHaivenDepotBuild& Value, FString& Error)
{
	Haiven::Contracts::V0::DepotBuild Parsed;
	std::string Problem;
	if (!Haiven::ContractsJson::FromJson(HaivenBlueprintDetail::ToUtf8(Json), Parsed, Problem))
	{
		Value = FHaivenDepotBuild();
		Error = HaivenBlueprintDetail::FromUtf8(Problem);
		return false;
	}
	Value = Haiven::Blueprint::FromCpp(Parsed);
	Error.Reset();
	return true;
}

FString UHaivenBlueprintContracts::DepotBuildToJson(const FHaivenDepotBuild& Value)
{
	if (!HaivenBlueprintDetail::CanConvertToCpp(Value)) return FString();
	return HaivenBlueprintDetail::FromUtf8(Haiven::ContractsJson::ToJson(Haiven::Blueprint::ToCpp(Value)));
}

bool UHaivenBlueprintContracts::ParseEntitlementsUpdated(const FString& Json, FHaivenEntitlementsUpdated& Value, FString& Error)
{
	Haiven::Contracts::V0::EntitlementsUpdated Parsed;
	std::string Problem;
	if (!Haiven::ContractsJson::FromJson(HaivenBlueprintDetail::ToUtf8(Json), Parsed, Problem))
	{
		Value = FHaivenEntitlementsUpdated();
		Error = HaivenBlueprintDetail::FromUtf8(Problem);
		return false;
	}
	Value = Haiven::Blueprint::FromCpp(Parsed);
	Error.Reset();
	return true;
}

FString UHaivenBlueprintContracts::EntitlementsUpdatedToJson(const FHaivenEntitlementsUpdated& Value)
{
	if (!HaivenBlueprintDetail::CanConvertToCpp(Value)) return FString();
	return HaivenBlueprintDetail::FromUtf8(Haiven::ContractsJson::ToJson(Haiven::Blueprint::ToCpp(Value)));
}

bool UHaivenBlueprintContracts::ParseErrorGuidance(const FString& Json, FHaivenErrorGuidance& Value, FString& Error)
{
	Haiven::Contracts::V0::ErrorGuidance Parsed;
	std::string Problem;
	if (!Haiven::ContractsJson::FromJson(HaivenBlueprintDetail::ToUtf8(Json), Parsed, Problem))
	{
		Value = FHaivenErrorGuidance();
		Error = HaivenBlueprintDetail::FromUtf8(Problem);
		return false;
	}
	Value = Haiven::Blueprint::FromCpp(Parsed);
	Error.Reset();
	return true;
}

FString UHaivenBlueprintContracts::ErrorGuidanceToJson(const FHaivenErrorGuidance& Value)
{
	if (!HaivenBlueprintDetail::CanConvertToCpp(Value)) return FString();
	return HaivenBlueprintDetail::FromUtf8(Haiven::ContractsJson::ToJson(Haiven::Blueprint::ToCpp(Value)));
}

bool UHaivenBlueprintContracts::ParseFriendRelationship(const FString& Json, FHaivenFriendRelationship& Value, FString& Error)
{
	Haiven::Contracts::V0::FriendRelationship Parsed;
	std::string Problem;
	if (!Haiven::ContractsJson::FromJson(HaivenBlueprintDetail::ToUtf8(Json), Parsed, Problem))
	{
		Value = FHaivenFriendRelationship();
		Error = HaivenBlueprintDetail::FromUtf8(Problem);
		return false;
	}
	Value = Haiven::Blueprint::FromCpp(Parsed);
	Error.Reset();
	return true;
}

FString UHaivenBlueprintContracts::FriendRelationshipToJson(const FHaivenFriendRelationship& Value)
{
	if (!HaivenBlueprintDetail::CanConvertToCpp(Value)) return FString();
	return HaivenBlueprintDetail::FromUtf8(Haiven::ContractsJson::ToJson(Haiven::Blueprint::ToCpp(Value)));
}

bool UHaivenBlueprintContracts::ParseFriendRemoved(const FString& Json, FHaivenFriendRemoved& Value, FString& Error)
{
	Haiven::Contracts::V0::FriendRemoved Parsed;
	std::string Problem;
	if (!Haiven::ContractsJson::FromJson(HaivenBlueprintDetail::ToUtf8(Json), Parsed, Problem))
	{
		Value = FHaivenFriendRemoved();
		Error = HaivenBlueprintDetail::FromUtf8(Problem);
		return false;
	}
	Value = Haiven::Blueprint::FromCpp(Parsed);
	Error.Reset();
	return true;
}

FString UHaivenBlueprintContracts::FriendRemovedToJson(const FHaivenFriendRemoved& Value)
{
	if (!HaivenBlueprintDetail::CanConvertToCpp(Value)) return FString();
	return HaivenBlueprintDetail::FromUtf8(Haiven::ContractsJson::ToJson(Haiven::Blueprint::ToCpp(Value)));
}

bool UHaivenBlueprintContracts::ParseFriendRequest(const FString& Json, FHaivenFriendRequest& Value, FString& Error)
{
	Haiven::Contracts::V0::FriendRequest Parsed;
	std::string Problem;
	if (!Haiven::ContractsJson::FromJson(HaivenBlueprintDetail::ToUtf8(Json), Parsed, Problem))
	{
		Value = FHaivenFriendRequest();
		Error = HaivenBlueprintDetail::FromUtf8(Problem);
		return false;
	}
	Value = Haiven::Blueprint::FromCpp(Parsed);
	Error.Reset();
	return true;
}

FString UHaivenBlueprintContracts::FriendRequestToJson(const FHaivenFriendRequest& Value)
{
	if (!HaivenBlueprintDetail::CanConvertToCpp(Value)) return FString();
	return HaivenBlueprintDetail::FromUtf8(Haiven::ContractsJson::ToJson(Haiven::Blueprint::ToCpp(Value)));
}

bool UHaivenBlueprintContracts::ParseLocalSafetyAssessment(const FString& Json, FHaivenLocalSafetyAssessment& Value, FString& Error)
{
	Haiven::Contracts::V0::LocalSafetyAssessment Parsed;
	std::string Problem;
	if (!Haiven::ContractsJson::FromJson(HaivenBlueprintDetail::ToUtf8(Json), Parsed, Problem))
	{
		Value = FHaivenLocalSafetyAssessment();
		Error = HaivenBlueprintDetail::FromUtf8(Problem);
		return false;
	}
	Value = Haiven::Blueprint::FromCpp(Parsed);
	Error.Reset();
	return true;
}

FString UHaivenBlueprintContracts::LocalSafetyAssessmentToJson(const FHaivenLocalSafetyAssessment& Value)
{
	if (!HaivenBlueprintDetail::CanConvertToCpp(Value)) return FString();
	return HaivenBlueprintDetail::FromUtf8(Haiven::ContractsJson::ToJson(Haiven::Blueprint::ToCpp(Value)));
}

bool UHaivenBlueprintContracts::ParseMotd(const FString& Json, FHaivenMotd& Value, FString& Error)
{
	Haiven::Contracts::V0::Motd Parsed;
	std::string Problem;
	if (!Haiven::ContractsJson::FromJson(HaivenBlueprintDetail::ToUtf8(Json), Parsed, Problem))
	{
		Value = FHaivenMotd();
		Error = HaivenBlueprintDetail::FromUtf8(Problem);
		return false;
	}
	Value = Haiven::Blueprint::FromCpp(Parsed);
	Error.Reset();
	return true;
}

FString UHaivenBlueprintContracts::MotdToJson(const FHaivenMotd& Value)
{
	if (!HaivenBlueprintDetail::CanConvertToCpp(Value)) return FString();
	return HaivenBlueprintDetail::FromUtf8(Haiven::ContractsJson::ToJson(Haiven::Blueprint::ToCpp(Value)));
}

bool UHaivenBlueprintContracts::ParseNotificationDelete(const FString& Json, FHaivenNotificationDelete& Value, FString& Error)
{
	Haiven::Contracts::V0::NotificationDelete Parsed;
	std::string Problem;
	if (!Haiven::ContractsJson::FromJson(HaivenBlueprintDetail::ToUtf8(Json), Parsed, Problem))
	{
		Value = FHaivenNotificationDelete();
		Error = HaivenBlueprintDetail::FromUtf8(Problem);
		return false;
	}
	Value = Haiven::Blueprint::FromCpp(Parsed);
	Error.Reset();
	return true;
}

FString UHaivenBlueprintContracts::NotificationDeleteToJson(const FHaivenNotificationDelete& Value)
{
	if (!HaivenBlueprintDetail::CanConvertToCpp(Value)) return FString();
	return HaivenBlueprintDetail::FromUtf8(Haiven::ContractsJson::ToJson(Haiven::Blueprint::ToCpp(Value)));
}

bool UHaivenBlueprintContracts::ParseNotificationGetRequest(const FString& Json, FHaivenNotificationGetRequest& Value, FString& Error)
{
	Haiven::Contracts::V0::NotificationGetRequest Parsed;
	std::string Problem;
	if (!Haiven::ContractsJson::FromJson(HaivenBlueprintDetail::ToUtf8(Json), Parsed, Problem))
	{
		Value = FHaivenNotificationGetRequest();
		Error = HaivenBlueprintDetail::FromUtf8(Problem);
		return false;
	}
	Value = Haiven::Blueprint::FromCpp(Parsed);
	Error.Reset();
	return true;
}

FString UHaivenBlueprintContracts::NotificationGetRequestToJson(const FHaivenNotificationGetRequest& Value)
{
	if (!HaivenBlueprintDetail::CanConvertToCpp(Value)) return FString();
	return HaivenBlueprintDetail::FromUtf8(Haiven::ContractsJson::ToJson(Haiven::Blueprint::ToCpp(Value)));
}

bool UHaivenBlueprintContracts::ParseNotificationList(const FString& Json, TArray<FHaivenNotificationListItem>& Value, FString& Error)
{
	Haiven::Contracts::V0::NotificationList Parsed;
	std::string Problem;
	if (!Haiven::ContractsJson::FromJson(HaivenBlueprintDetail::ToUtf8(Json), Parsed, Problem))
	{
		Value = TArray<FHaivenNotificationListItem>();
		Error = HaivenBlueprintDetail::FromUtf8(Problem);
		return false;
	}
	Value.Reset(static_cast<int32>(Parsed.size()));
	for (const auto& Item : Parsed)
	{
		Value.Add(Haiven::Blueprint::FromCpp(Item));
	}
	Error.Reset();
	return true;
}

FString UHaivenBlueprintContracts::NotificationListToJson(const TArray<FHaivenNotificationListItem>& Value)
{
	Haiven::Contracts::V0::NotificationList Items;
	Items.reserve(Value.Num());
	for (const auto& Item : Value)
	{
		if (!HaivenBlueprintDetail::CanConvertToCpp(Item)) return FString();
		Items.push_back(Haiven::Blueprint::ToCpp(Item));
	}
	return HaivenBlueprintDetail::FromUtf8(Haiven::ContractsJson::ToJson(Items));
}

bool UHaivenBlueprintContracts::ParseNotificationReadRequest(const FString& Json, FHaivenNotificationReadRequest& Value, FString& Error)
{
	Haiven::Contracts::V0::NotificationReadRequest Parsed;
	std::string Problem;
	if (!Haiven::ContractsJson::FromJson(HaivenBlueprintDetail::ToUtf8(Json), Parsed, Problem))
	{
		Value = FHaivenNotificationReadRequest();
		Error = HaivenBlueprintDetail::FromUtf8(Problem);
		return false;
	}
	Value = Haiven::Blueprint::FromCpp(Parsed);
	Error.Reset();
	return true;
}

FString UHaivenBlueprintContracts::NotificationReadRequestToJson(const FHaivenNotificationReadRequest& Value)
{
	if (!HaivenBlueprintDetail::CanConvertToCpp(Value)) return FString();
	return HaivenBlueprintDetail::FromUtf8(Haiven::ContractsJson::ToJson(Haiven::Blueprint::ToCpp(Value)));
}

bool UHaivenBlueprintContracts::ParseNotificationUpdateRequest(const FString& Json, FHaivenNotificationUpdateRequest& Value, FString& Error)
{
	Haiven::Contracts::V0::NotificationUpdateRequest Parsed;
	std::string Problem;
	if (!Haiven::ContractsJson::FromJson(HaivenBlueprintDetail::ToUtf8(Json), Parsed, Problem))
	{
		Value = FHaivenNotificationUpdateRequest();
		Error = HaivenBlueprintDetail::FromUtf8(Problem);
		return false;
	}
	Value = Haiven::Blueprint::FromCpp(Parsed);
	Error.Reset();
	return true;
}

FString UHaivenBlueprintContracts::NotificationUpdateRequestToJson(const FHaivenNotificationUpdateRequest& Value)
{
	if (!HaivenBlueprintDetail::CanConvertToCpp(Value)) return FString();
	return HaivenBlueprintDetail::FromUtf8(Haiven::ContractsJson::ToJson(Haiven::Blueprint::ToCpp(Value)));
}

bool UHaivenBlueprintContracts::ParseNotification(const FString& Json, FHaivenNotification& Value, FString& Error)
{
	Haiven::Contracts::V0::Notification Parsed;
	std::string Problem;
	if (!Haiven::ContractsJson::FromJson(HaivenBlueprintDetail::ToUtf8(Json), Parsed, Problem))
	{
		Value = FHaivenNotification();
		Error = HaivenBlueprintDetail::FromUtf8(Problem);
		return false;
	}
	Value = Haiven::Blueprint::FromCpp(Parsed);
	Error.Reset();
	return true;
}

FString UHaivenBlueprintContracts::NotificationToJson(const FHaivenNotification& Value)
{
	if (!HaivenBlueprintDetail::CanConvertToCpp(Value)) return FString();
	return HaivenBlueprintDetail::FromUtf8(Haiven::ContractsJson::ToJson(Haiven::Blueprint::ToCpp(Value)));
}

bool UHaivenBlueprintContracts::ParseOfflineEntitlementsSnapshot(const FString& Json, FHaivenOfflineEntitlementsSnapshot& Value, FString& Error)
{
	Haiven::Contracts::V0::OfflineEntitlementsSnapshot Parsed;
	std::string Problem;
	if (!Haiven::ContractsJson::FromJson(HaivenBlueprintDetail::ToUtf8(Json), Parsed, Problem))
	{
		Value = FHaivenOfflineEntitlementsSnapshot();
		Error = HaivenBlueprintDetail::FromUtf8(Problem);
		return false;
	}
	Value = Haiven::Blueprint::FromCpp(Parsed);
	Error.Reset();
	return true;
}

FString UHaivenBlueprintContracts::OfflineEntitlementsSnapshotToJson(const FHaivenOfflineEntitlementsSnapshot& Value)
{
	if (!HaivenBlueprintDetail::CanConvertToCpp(Value)) return FString();
	try
	{
		return HaivenBlueprintDetail::FromUtf8(Haiven::ContractsJson::ToJson(Haiven::Blueprint::ToCpp(Value)));
	}
	catch (const std::invalid_argument&)
	{
		return FString();
	}
}

bool UHaivenBlueprintContracts::ParseOfflineInventorySnapshot(const FString& Json, FHaivenOfflineInventorySnapshot& Value, FString& Error)
{
	Haiven::Contracts::V0::OfflineInventorySnapshot Parsed;
	std::string Problem;
	if (!Haiven::ContractsJson::FromJson(HaivenBlueprintDetail::ToUtf8(Json), Parsed, Problem))
	{
		Value = FHaivenOfflineInventorySnapshot();
		Error = HaivenBlueprintDetail::FromUtf8(Problem);
		return false;
	}
	Value = Haiven::Blueprint::FromCpp(Parsed);
	Error.Reset();
	return true;
}

FString UHaivenBlueprintContracts::OfflineInventorySnapshotToJson(const FHaivenOfflineInventorySnapshot& Value)
{
	if (!HaivenBlueprintDetail::CanConvertToCpp(Value)) return FString();
	try
	{
		return HaivenBlueprintDetail::FromUtf8(Haiven::ContractsJson::ToJson(Haiven::Blueprint::ToCpp(Value)));
	}
	catch (const std::invalid_argument&)
	{
		return FString();
	}
}

bool UHaivenBlueprintContracts::ParseOfflineKeySet(const FString& Json, FHaivenOfflineKeySet& Value, FString& Error)
{
	Haiven::Contracts::V0::OfflineKeySet Parsed;
	std::string Problem;
	if (!Haiven::ContractsJson::FromJson(HaivenBlueprintDetail::ToUtf8(Json), Parsed, Problem))
	{
		Value = FHaivenOfflineKeySet();
		Error = HaivenBlueprintDetail::FromUtf8(Problem);
		return false;
	}
	Value = Haiven::Blueprint::FromCpp(Parsed);
	Error.Reset();
	return true;
}

FString UHaivenBlueprintContracts::OfflineKeySetToJson(const FHaivenOfflineKeySet& Value)
{
	if (!HaivenBlueprintDetail::CanConvertToCpp(Value)) return FString();
	return HaivenBlueprintDetail::FromUtf8(Haiven::ContractsJson::ToJson(Haiven::Blueprint::ToCpp(Value)));
}

bool UHaivenBlueprintContracts::ParseP2pIceServersReply(const FString& Json, FHaivenP2pIceServersReply& Value, FString& Error)
{
	Haiven::Contracts::V0::P2pIceServersReply Parsed;
	std::string Problem;
	if (!Haiven::ContractsJson::FromJson(HaivenBlueprintDetail::ToUtf8(Json), Parsed, Problem))
	{
		Value = FHaivenP2pIceServersReply();
		Error = HaivenBlueprintDetail::FromUtf8(Problem);
		return false;
	}
	Value = Haiven::Blueprint::FromCpp(Parsed);
	Error.Reset();
	return true;
}

FString UHaivenBlueprintContracts::P2pIceServersReplyToJson(const FHaivenP2pIceServersReply& Value)
{
	if (!HaivenBlueprintDetail::CanConvertToCpp(Value)) return FString();
	return HaivenBlueprintDetail::FromUtf8(Haiven::ContractsJson::ToJson(Haiven::Blueprint::ToCpp(Value)));
}

bool UHaivenBlueprintContracts::ParseP2pSignalAckEvent(const FString& Json, FHaivenP2pSignalAckEvent& Value, FString& Error)
{
	Haiven::Contracts::V0::P2pSignalAckEvent Parsed;
	std::string Problem;
	if (!Haiven::ContractsJson::FromJson(HaivenBlueprintDetail::ToUtf8(Json), Parsed, Problem))
	{
		Value = FHaivenP2pSignalAckEvent();
		Error = HaivenBlueprintDetail::FromUtf8(Problem);
		return false;
	}
	Value = Haiven::Blueprint::FromCpp(Parsed);
	Error.Reset();
	return true;
}

FString UHaivenBlueprintContracts::P2pSignalAckEventToJson(const FHaivenP2pSignalAckEvent& Value)
{
	if (!HaivenBlueprintDetail::CanConvertToCpp(Value)) return FString();
	return HaivenBlueprintDetail::FromUtf8(Haiven::ContractsJson::ToJson(Haiven::Blueprint::ToCpp(Value)));
}

bool UHaivenBlueprintContracts::ParseP2pSignalAck(const FString& Json, FHaivenP2pSignalAck& Value, FString& Error)
{
	Haiven::Contracts::V0::P2pSignalAck Parsed;
	std::string Problem;
	if (!Haiven::ContractsJson::FromJson(HaivenBlueprintDetail::ToUtf8(Json), Parsed, Problem))
	{
		Value = FHaivenP2pSignalAck();
		Error = HaivenBlueprintDetail::FromUtf8(Problem);
		return false;
	}
	Value = Haiven::Blueprint::FromCpp(Parsed);
	Error.Reset();
	return true;
}

FString UHaivenBlueprintContracts::P2pSignalAckToJson(const FHaivenP2pSignalAck& Value)
{
	if (!HaivenBlueprintDetail::CanConvertToCpp(Value)) return FString();
	return HaivenBlueprintDetail::FromUtf8(Haiven::ContractsJson::ToJson(Haiven::Blueprint::ToCpp(Value)));
}

bool UHaivenBlueprintContracts::ParseP2pSignalReceived(const FString& Json, FHaivenP2pSignalReceived& Value, FString& Error)
{
	Haiven::Contracts::V0::P2pSignalReceived Parsed;
	std::string Problem;
	if (!Haiven::ContractsJson::FromJson(HaivenBlueprintDetail::ToUtf8(Json), Parsed, Problem))
	{
		Value = FHaivenP2pSignalReceived();
		Error = HaivenBlueprintDetail::FromUtf8(Problem);
		return false;
	}
	Value = Haiven::Blueprint::FromCpp(Parsed);
	Error.Reset();
	return true;
}

FString UHaivenBlueprintContracts::P2pSignalReceivedToJson(const FHaivenP2pSignalReceived& Value)
{
	if (!HaivenBlueprintDetail::CanConvertToCpp(Value)) return FString();
	return HaivenBlueprintDetail::FromUtf8(Haiven::ContractsJson::ToJson(Haiven::Blueprint::ToCpp(Value)));
}

bool UHaivenBlueprintContracts::ParseP2pSignal(const FString& Json, FHaivenP2pSignal& Value, FString& Error)
{
	Haiven::Contracts::V0::P2pSignal Parsed;
	std::string Problem;
	if (!Haiven::ContractsJson::FromJson(HaivenBlueprintDetail::ToUtf8(Json), Parsed, Problem))
	{
		Value = FHaivenP2pSignal();
		Error = HaivenBlueprintDetail::FromUtf8(Problem);
		return false;
	}
	Value = Haiven::Blueprint::FromCpp(Parsed);
	Error.Reset();
	return true;
}

FString UHaivenBlueprintContracts::P2pSignalToJson(const FHaivenP2pSignal& Value)
{
	if (!HaivenBlueprintDetail::CanConvertToCpp(Value)) return FString();
	return HaivenBlueprintDetail::FromUtf8(Haiven::ContractsJson::ToJson(Haiven::Blueprint::ToCpp(Value)));
}

bool UHaivenBlueprintContracts::ParsePresence(const FString& Json, FHaivenPresence& Value, FString& Error)
{
	Haiven::Contracts::V0::Presence Parsed;
	std::string Problem;
	if (!Haiven::ContractsJson::FromJson(HaivenBlueprintDetail::ToUtf8(Json), Parsed, Problem))
	{
		Value = FHaivenPresence();
		Error = HaivenBlueprintDetail::FromUtf8(Problem);
		return false;
	}
	Value = Haiven::Blueprint::FromCpp(Parsed);
	Error.Reset();
	return true;
}

FString UHaivenBlueprintContracts::PresenceToJson(const FHaivenPresence& Value)
{
	if (!HaivenBlueprintDetail::CanConvertToCpp(Value)) return FString();
	return HaivenBlueprintDetail::FromUtf8(Haiven::ContractsJson::ToJson(Haiven::Blueprint::ToCpp(Value)));
}

bool UHaivenBlueprintContracts::ParseSafetyBundleManifest(const FString& Json, FHaivenSafetyBundleManifest& Value, FString& Error)
{
	Haiven::Contracts::V0::SafetyBundleManifest Parsed;
	std::string Problem;
	if (!Haiven::ContractsJson::FromJson(HaivenBlueprintDetail::ToUtf8(Json), Parsed, Problem))
	{
		Value = FHaivenSafetyBundleManifest();
		Error = HaivenBlueprintDetail::FromUtf8(Problem);
		return false;
	}
	Value = Haiven::Blueprint::FromCpp(Parsed);
	Error.Reset();
	return true;
}

FString UHaivenBlueprintContracts::SafetyBundleManifestToJson(const FHaivenSafetyBundleManifest& Value)
{
	if (!HaivenBlueprintDetail::CanConvertToCpp(Value)) return FString();
	return HaivenBlueprintDetail::FromUtf8(Haiven::ContractsJson::ToJson(Haiven::Blueprint::ToCpp(Value)));
}

bool UHaivenBlueprintContracts::ParseSessionChatDeclared(const FString& Json, FHaivenSessionChatDeclared& Value, FString& Error)
{
	Haiven::Contracts::V0::SessionChatDeclared Parsed;
	std::string Problem;
	if (!Haiven::ContractsJson::FromJson(HaivenBlueprintDetail::ToUtf8(Json), Parsed, Problem))
	{
		Value = FHaivenSessionChatDeclared();
		Error = HaivenBlueprintDetail::FromUtf8(Problem);
		return false;
	}
	Value = Haiven::Blueprint::FromCpp(Parsed);
	Error.Reset();
	return true;
}

FString UHaivenBlueprintContracts::SessionChatDeclaredToJson(const FHaivenSessionChatDeclared& Value)
{
	if (!HaivenBlueprintDetail::CanConvertToCpp(Value)) return FString();
	return HaivenBlueprintDetail::FromUtf8(Haiven::ContractsJson::ToJson(Haiven::Blueprint::ToCpp(Value)));
}

bool UHaivenBlueprintContracts::ParseSessionClosed(const FString& Json, FHaivenSessionClosed& Value, FString& Error)
{
	Haiven::Contracts::V0::SessionClosed Parsed;
	std::string Problem;
	if (!Haiven::ContractsJson::FromJson(HaivenBlueprintDetail::ToUtf8(Json), Parsed, Problem))
	{
		Value = FHaivenSessionClosed();
		Error = HaivenBlueprintDetail::FromUtf8(Problem);
		return false;
	}
	Value = Haiven::Blueprint::FromCpp(Parsed);
	Error.Reset();
	return true;
}

FString UHaivenBlueprintContracts::SessionClosedToJson(const FHaivenSessionClosed& Value)
{
	if (!HaivenBlueprintDetail::CanConvertToCpp(Value)) return FString();
	return HaivenBlueprintDetail::FromUtf8(Haiven::ContractsJson::ToJson(Haiven::Blueprint::ToCpp(Value)));
}

bool UHaivenBlueprintContracts::ParseSessionMemberJoined(const FString& Json, FHaivenSessionMemberJoined& Value, FString& Error)
{
	Haiven::Contracts::V0::SessionMemberJoined Parsed;
	std::string Problem;
	if (!Haiven::ContractsJson::FromJson(HaivenBlueprintDetail::ToUtf8(Json), Parsed, Problem))
	{
		Value = FHaivenSessionMemberJoined();
		Error = HaivenBlueprintDetail::FromUtf8(Problem);
		return false;
	}
	Value = Haiven::Blueprint::FromCpp(Parsed);
	Error.Reset();
	return true;
}

FString UHaivenBlueprintContracts::SessionMemberJoinedToJson(const FHaivenSessionMemberJoined& Value)
{
	if (!HaivenBlueprintDetail::CanConvertToCpp(Value)) return FString();
	return HaivenBlueprintDetail::FromUtf8(Haiven::ContractsJson::ToJson(Haiven::Blueprint::ToCpp(Value)));
}

bool UHaivenBlueprintContracts::ParseSessionMemberLeft(const FString& Json, FHaivenSessionMemberLeft& Value, FString& Error)
{
	Haiven::Contracts::V0::SessionMemberLeft Parsed;
	std::string Problem;
	if (!Haiven::ContractsJson::FromJson(HaivenBlueprintDetail::ToUtf8(Json), Parsed, Problem))
	{
		Value = FHaivenSessionMemberLeft();
		Error = HaivenBlueprintDetail::FromUtf8(Problem);
		return false;
	}
	Value = Haiven::Blueprint::FromCpp(Parsed);
	Error.Reset();
	return true;
}

FString UHaivenBlueprintContracts::SessionMemberLeftToJson(const FHaivenSessionMemberLeft& Value)
{
	if (!HaivenBlueprintDetail::CanConvertToCpp(Value)) return FString();
	return HaivenBlueprintDetail::FromUtf8(Haiven::ContractsJson::ToJson(Haiven::Blueprint::ToCpp(Value)));
}

bool UHaivenBlueprintContracts::ParseSessionPeerConnected(const FString& Json, FHaivenSessionPeerConnected& Value, FString& Error)
{
	Haiven::Contracts::V0::SessionPeerConnected Parsed;
	std::string Problem;
	if (!Haiven::ContractsJson::FromJson(HaivenBlueprintDetail::ToUtf8(Json), Parsed, Problem))
	{
		Value = FHaivenSessionPeerConnected();
		Error = HaivenBlueprintDetail::FromUtf8(Problem);
		return false;
	}
	Value = Haiven::Blueprint::FromCpp(Parsed);
	Error.Reset();
	return true;
}

FString UHaivenBlueprintContracts::SessionPeerConnectedToJson(const FHaivenSessionPeerConnected& Value)
{
	if (!HaivenBlueprintDetail::CanConvertToCpp(Value)) return FString();
	return HaivenBlueprintDetail::FromUtf8(Haiven::ContractsJson::ToJson(Haiven::Blueprint::ToCpp(Value)));
}

bool UHaivenBlueprintContracts::ParseSessionResumeReply(const FString& Json, FHaivenSessionResumeReply& Value, FString& Error)
{
	Haiven::Contracts::V0::SessionResumeReply Parsed;
	std::string Problem;
	if (!Haiven::ContractsJson::FromJson(HaivenBlueprintDetail::ToUtf8(Json), Parsed, Problem))
	{
		Value = FHaivenSessionResumeReply();
		Error = HaivenBlueprintDetail::FromUtf8(Problem);
		return false;
	}
	Value = Haiven::Blueprint::FromCpp(Parsed);
	Error.Reset();
	return true;
}

FString UHaivenBlueprintContracts::SessionResumeReplyToJson(const FHaivenSessionResumeReply& Value)
{
	if (!HaivenBlueprintDetail::CanConvertToCpp(Value)) return FString();
	return HaivenBlueprintDetail::FromUtf8(Haiven::ContractsJson::ToJson(Haiven::Blueprint::ToCpp(Value)));
}

bool UHaivenBlueprintContracts::ParseSessionResumeRequest(const FString& Json, FHaivenSessionResumeRequest& Value, FString& Error)
{
	Haiven::Contracts::V0::SessionResumeRequest Parsed;
	std::string Problem;
	if (!Haiven::ContractsJson::FromJson(HaivenBlueprintDetail::ToUtf8(Json), Parsed, Problem))
	{
		Value = FHaivenSessionResumeRequest();
		Error = HaivenBlueprintDetail::FromUtf8(Problem);
		return false;
	}
	Value = Haiven::Blueprint::FromCpp(Parsed);
	Error.Reset();
	return true;
}

FString UHaivenBlueprintContracts::SessionResumeRequestToJson(const FHaivenSessionResumeRequest& Value)
{
	if (!HaivenBlueprintDetail::CanConvertToCpp(Value)) return FString();
	return HaivenBlueprintDetail::FromUtf8(Haiven::ContractsJson::ToJson(Haiven::Blueprint::ToCpp(Value)));
}

bool UHaivenBlueprintContracts::ParseSessionUpdated(const FString& Json, FHaivenSessionUpdated& Value, FString& Error)
{
	Haiven::Contracts::V0::SessionUpdated Parsed;
	std::string Problem;
	if (!Haiven::ContractsJson::FromJson(HaivenBlueprintDetail::ToUtf8(Json), Parsed, Problem))
	{
		Value = FHaivenSessionUpdated();
		Error = HaivenBlueprintDetail::FromUtf8(Problem);
		return false;
	}
	Value = Haiven::Blueprint::FromCpp(Parsed);
	Error.Reset();
	return true;
}

FString UHaivenBlueprintContracts::SessionUpdatedToJson(const FHaivenSessionUpdated& Value)
{
	if (!HaivenBlueprintDetail::CanConvertToCpp(Value)) return FString();
	return HaivenBlueprintDetail::FromUtf8(Haiven::ContractsJson::ToJson(Haiven::Blueprint::ToCpp(Value)));
}

bool UHaivenBlueprintContracts::ParseSetupManifest(const FString& Json, FHaivenSetupManifest& Value, FString& Error)
{
	Haiven::Contracts::V0::SetupManifest Parsed;
	std::string Problem;
	if (!Haiven::ContractsJson::FromJson(HaivenBlueprintDetail::ToUtf8(Json), Parsed, Problem))
	{
		Value = FHaivenSetupManifest();
		Error = HaivenBlueprintDetail::FromUtf8(Problem);
		return false;
	}
	Value = Haiven::Blueprint::FromCpp(Parsed);
	Error.Reset();
	return true;
}

FString UHaivenBlueprintContracts::SetupManifestToJson(const FHaivenSetupManifest& Value)
{
	if (!HaivenBlueprintDetail::CanConvertToCpp(Value)) return FString();
	return HaivenBlueprintDetail::FromUtf8(Haiven::ContractsJson::ToJson(Haiven::Blueprint::ToCpp(Value)));
}

bool UHaivenBlueprintContracts::ParseSignedDepotBuild(const FString& Json, FHaivenSignedDepotBuild& Value, FString& Error)
{
	Haiven::Contracts::V0::SignedDepotBuild Parsed;
	std::string Problem;
	if (!Haiven::ContractsJson::FromJson(HaivenBlueprintDetail::ToUtf8(Json), Parsed, Problem))
	{
		Value = FHaivenSignedDepotBuild();
		Error = HaivenBlueprintDetail::FromUtf8(Problem);
		return false;
	}
	Value = Haiven::Blueprint::FromCpp(Parsed);
	Error.Reset();
	return true;
}

FString UHaivenBlueprintContracts::SignedDepotBuildToJson(const FHaivenSignedDepotBuild& Value)
{
	if (!HaivenBlueprintDetail::CanConvertToCpp(Value)) return FString();
	return HaivenBlueprintDetail::FromUtf8(Haiven::ContractsJson::ToJson(Haiven::Blueprint::ToCpp(Value)));
}

bool UHaivenBlueprintContracts::ParseWsAuthExpiredDropped(const FString& Json, FHaivenWsAuthExpiredDropped& Value, FString& Error)
{
	Haiven::Contracts::V0::WsAuthExpiredDropped Parsed;
	std::string Problem;
	if (!Haiven::ContractsJson::FromJson(HaivenBlueprintDetail::ToUtf8(Json), Parsed, Problem))
	{
		Value = FHaivenWsAuthExpiredDropped();
		Error = HaivenBlueprintDetail::FromUtf8(Problem);
		return false;
	}
	Value = Haiven::Blueprint::FromCpp(Parsed);
	Error.Reset();
	return true;
}

FString UHaivenBlueprintContracts::WsAuthExpiredDroppedToJson(const FHaivenWsAuthExpiredDropped& Value)
{
	if (!HaivenBlueprintDetail::CanConvertToCpp(Value)) return FString();
	return HaivenBlueprintDetail::FromUtf8(Haiven::ContractsJson::ToJson(Haiven::Blueprint::ToCpp(Value)));
}

bool UHaivenBlueprintContracts::ParseWsAuthRequest(const FString& Json, FHaivenWsAuthRequest& Value, FString& Error)
{
	Haiven::Contracts::V0::WsAuthRequest Parsed;
	std::string Problem;
	if (!Haiven::ContractsJson::FromJson(HaivenBlueprintDetail::ToUtf8(Json), Parsed, Problem))
	{
		Value = FHaivenWsAuthRequest();
		Error = HaivenBlueprintDetail::FromUtf8(Problem);
		return false;
	}
	Value = Haiven::Blueprint::FromCpp(Parsed);
	Error.Reset();
	return true;
}

FString UHaivenBlueprintContracts::WsAuthRequestToJson(const FHaivenWsAuthRequest& Value)
{
	if (!HaivenBlueprintDetail::CanConvertToCpp(Value)) return FString();
	return HaivenBlueprintDetail::FromUtf8(Haiven::ContractsJson::ToJson(Haiven::Blueprint::ToCpp(Value)));
}

bool UHaivenBlueprintContracts::ParseWsChatChannelEvent(const FString& Json, FHaivenWsChatChannelEvent& Value, FString& Error)
{
	Haiven::Contracts::V0::WsChatChannelEvent Parsed;
	std::string Problem;
	if (!Haiven::ContractsJson::FromJson(HaivenBlueprintDetail::ToUtf8(Json), Parsed, Problem))
	{
		Value = FHaivenWsChatChannelEvent();
		Error = HaivenBlueprintDetail::FromUtf8(Problem);
		return false;
	}
	Value = Haiven::Blueprint::FromCpp(Parsed);
	Error.Reset();
	return true;
}

FString UHaivenBlueprintContracts::WsChatChannelEventToJson(const FHaivenWsChatChannelEvent& Value)
{
	if (!HaivenBlueprintDetail::CanConvertToCpp(Value)) return FString();
	return HaivenBlueprintDetail::FromUtf8(Haiven::ContractsJson::ToJson(Haiven::Blueprint::ToCpp(Value)));
}

bool UHaivenBlueprintContracts::ParseWsChatDmEvent(const FString& Json, FHaivenWsChatDmEvent& Value, FString& Error)
{
	Haiven::Contracts::V0::WsChatDmEvent Parsed;
	std::string Problem;
	if (!Haiven::ContractsJson::FromJson(HaivenBlueprintDetail::ToUtf8(Json), Parsed, Problem))
	{
		Value = FHaivenWsChatDmEvent();
		Error = HaivenBlueprintDetail::FromUtf8(Problem);
		return false;
	}
	Value = Haiven::Blueprint::FromCpp(Parsed);
	Error.Reset();
	return true;
}

FString UHaivenBlueprintContracts::WsChatDmEventToJson(const FHaivenWsChatDmEvent& Value)
{
	if (!HaivenBlueprintDetail::CanConvertToCpp(Value)) return FString();
	return HaivenBlueprintDetail::FromUtf8(Haiven::ContractsJson::ToJson(Haiven::Blueprint::ToCpp(Value)));
}

bool UHaivenBlueprintContracts::ParseWsChatEditRequest(const FString& Json, FHaivenWsChatEditRequest& Value, FString& Error)
{
	Haiven::Contracts::V0::WsChatEditRequest Parsed;
	std::string Problem;
	if (!Haiven::ContractsJson::FromJson(HaivenBlueprintDetail::ToUtf8(Json), Parsed, Problem))
	{
		Value = FHaivenWsChatEditRequest();
		Error = HaivenBlueprintDetail::FromUtf8(Problem);
		return false;
	}
	Value = Haiven::Blueprint::FromCpp(Parsed);
	Error.Reset();
	return true;
}

FString UHaivenBlueprintContracts::WsChatEditRequestToJson(const FHaivenWsChatEditRequest& Value)
{
	if (!HaivenBlueprintDetail::CanConvertToCpp(Value)) return FString();
	return HaivenBlueprintDetail::FromUtf8(Haiven::ContractsJson::ToJson(Haiven::Blueprint::ToCpp(Value)));
}

bool UHaivenBlueprintContracts::ParseWsChatMemberEvent(const FString& Json, FHaivenWsChatMemberEvent& Value, FString& Error)
{
	Haiven::Contracts::V0::WsChatMemberEvent Parsed;
	std::string Problem;
	if (!Haiven::ContractsJson::FromJson(HaivenBlueprintDetail::ToUtf8(Json), Parsed, Problem))
	{
		Value = FHaivenWsChatMemberEvent();
		Error = HaivenBlueprintDetail::FromUtf8(Problem);
		return false;
	}
	Value = Haiven::Blueprint::FromCpp(Parsed);
	Error.Reset();
	return true;
}

FString UHaivenBlueprintContracts::WsChatMemberEventToJson(const FHaivenWsChatMemberEvent& Value)
{
	if (!HaivenBlueprintDetail::CanConvertToCpp(Value)) return FString();
	return HaivenBlueprintDetail::FromUtf8(Haiven::ContractsJson::ToJson(Haiven::Blueprint::ToCpp(Value)));
}

bool UHaivenBlueprintContracts::ParseWsChatMessageEvent(const FString& Json, FHaivenWsChatMessageEvent& Value, FString& Error)
{
	Haiven::Contracts::V0::WsChatMessageEvent Parsed;
	std::string Problem;
	if (!Haiven::ContractsJson::FromJson(HaivenBlueprintDetail::ToUtf8(Json), Parsed, Problem))
	{
		Value = FHaivenWsChatMessageEvent();
		Error = HaivenBlueprintDetail::FromUtf8(Problem);
		return false;
	}
	Value = Haiven::Blueprint::FromCpp(Parsed);
	Error.Reset();
	return true;
}

FString UHaivenBlueprintContracts::WsChatMessageEventToJson(const FHaivenWsChatMessageEvent& Value)
{
	if (!HaivenBlueprintDetail::CanConvertToCpp(Value)) return FString();
	return HaivenBlueprintDetail::FromUtf8(Haiven::ContractsJson::ToJson(Haiven::Blueprint::ToCpp(Value)));
}

bool UHaivenBlueprintContracts::ParseWsChatSendRequest(const FString& Json, FHaivenWsChatSendRequest& Value, FString& Error)
{
	Haiven::Contracts::V0::WsChatSendRequest Parsed;
	std::string Problem;
	if (!Haiven::ContractsJson::FromJson(HaivenBlueprintDetail::ToUtf8(Json), Parsed, Problem))
	{
		Value = FHaivenWsChatSendRequest();
		Error = HaivenBlueprintDetail::FromUtf8(Problem);
		return false;
	}
	Value = Haiven::Blueprint::FromCpp(Parsed);
	Error.Reset();
	return true;
}

FString UHaivenBlueprintContracts::WsChatSendRequestToJson(const FHaivenWsChatSendRequest& Value)
{
	if (!HaivenBlueprintDetail::CanConvertToCpp(Value)) return FString();
	return HaivenBlueprintDetail::FromUtf8(Haiven::ContractsJson::ToJson(Haiven::Blueprint::ToCpp(Value)));
}

bool UHaivenBlueprintContracts::ParseWsChatServerEvent(const FString& Json, FHaivenWsChatServerEvent& Value, FString& Error)
{
	Haiven::Contracts::V0::WsChatServerEvent Parsed;
	std::string Problem;
	if (!Haiven::ContractsJson::FromJson(HaivenBlueprintDetail::ToUtf8(Json), Parsed, Problem))
	{
		Value = FHaivenWsChatServerEvent();
		Error = HaivenBlueprintDetail::FromUtf8(Problem);
		return false;
	}
	Value = Haiven::Blueprint::FromCpp(Parsed);
	Error.Reset();
	return true;
}

FString UHaivenBlueprintContracts::WsChatServerEventToJson(const FHaivenWsChatServerEvent& Value)
{
	if (!HaivenBlueprintDetail::CanConvertToCpp(Value)) return FString();
	return HaivenBlueprintDetail::FromUtf8(Haiven::ContractsJson::ToJson(Haiven::Blueprint::ToCpp(Value)));
}

bool UHaivenBlueprintContracts::ParseWsChatTypingEvent(const FString& Json, FHaivenWsChatTypingEvent& Value, FString& Error)
{
	Haiven::Contracts::V0::WsChatTypingEvent Parsed;
	std::string Problem;
	if (!Haiven::ContractsJson::FromJson(HaivenBlueprintDetail::ToUtf8(Json), Parsed, Problem))
	{
		Value = FHaivenWsChatTypingEvent();
		Error = HaivenBlueprintDetail::FromUtf8(Problem);
		return false;
	}
	Value = Haiven::Blueprint::FromCpp(Parsed);
	Error.Reset();
	return true;
}

FString UHaivenBlueprintContracts::WsChatTypingEventToJson(const FHaivenWsChatTypingEvent& Value)
{
	if (!HaivenBlueprintDetail::CanConvertToCpp(Value)) return FString();
	return HaivenBlueprintDetail::FromUtf8(Haiven::ContractsJson::ToJson(Haiven::Blueprint::ToCpp(Value)));
}

bool UHaivenBlueprintContracts::ParseWsChatTypingRequest(const FString& Json, FHaivenWsChatTypingRequest& Value, FString& Error)
{
	Haiven::Contracts::V0::WsChatTypingRequest Parsed;
	std::string Problem;
	if (!Haiven::ContractsJson::FromJson(HaivenBlueprintDetail::ToUtf8(Json), Parsed, Problem))
	{
		Value = FHaivenWsChatTypingRequest();
		Error = HaivenBlueprintDetail::FromUtf8(Problem);
		return false;
	}
	Value = Haiven::Blueprint::FromCpp(Parsed);
	Error.Reset();
	return true;
}

FString UHaivenBlueprintContracts::WsChatTypingRequestToJson(const FHaivenWsChatTypingRequest& Value)
{
	if (!HaivenBlueprintDetail::CanConvertToCpp(Value)) return FString();
	return HaivenBlueprintDetail::FromUtf8(Haiven::ContractsJson::ToJson(Haiven::Blueprint::ToCpp(Value)));
}

bool UHaivenBlueprintContracts::ParseWsClientFrame(const FString& Json, FHaivenWsClientFrame& Value, FString& Error)
{
	Haiven::Contracts::V0::WsClientFrame Parsed;
	std::string Problem;
	if (!Haiven::ContractsJson::FromJson(HaivenBlueprintDetail::ToUtf8(Json), Parsed, Problem))
	{
		Value = FHaivenWsClientFrame();
		Error = HaivenBlueprintDetail::FromUtf8(Problem);
		return false;
	}
	Value = Haiven::Blueprint::FromCpp(Parsed);
	Error.Reset();
	return true;
}

FString UHaivenBlueprintContracts::WsClientFrameToJson(const FHaivenWsClientFrame& Value)
{
	if (!HaivenBlueprintDetail::CanConvertToCpp(Value)) return FString();
	return HaivenBlueprintDetail::FromUtf8(Haiven::ContractsJson::ToJson(Haiven::Blueprint::ToCpp(Value)));
}

bool UHaivenBlueprintContracts::ParseWsDroppedFrames(const FString& Json, FHaivenWsDroppedFrames& Value, FString& Error)
{
	Haiven::Contracts::V0::WsDroppedFrames Parsed;
	std::string Problem;
	if (!Haiven::ContractsJson::FromJson(HaivenBlueprintDetail::ToUtf8(Json), Parsed, Problem))
	{
		Value = FHaivenWsDroppedFrames();
		Error = HaivenBlueprintDetail::FromUtf8(Problem);
		return false;
	}
	Value = Haiven::Blueprint::FromCpp(Parsed);
	Error.Reset();
	return true;
}

FString UHaivenBlueprintContracts::WsDroppedFramesToJson(const FHaivenWsDroppedFrames& Value)
{
	if (!HaivenBlueprintDetail::CanConvertToCpp(Value)) return FString();
	return HaivenBlueprintDetail::FromUtf8(Haiven::ContractsJson::ToJson(Haiven::Blueprint::ToCpp(Value)));
}

bool UHaivenBlueprintContracts::ParseWsHandshake(const FString& Json, FHaivenWsHandshake& Value, FString& Error)
{
	Haiven::Contracts::V0::WsHandshake Parsed;
	std::string Problem;
	if (!Haiven::ContractsJson::FromJson(HaivenBlueprintDetail::ToUtf8(Json), Parsed, Problem))
	{
		Value = FHaivenWsHandshake();
		Error = HaivenBlueprintDetail::FromUtf8(Problem);
		return false;
	}
	Value = Haiven::Blueprint::FromCpp(Parsed);
	Error.Reset();
	return true;
}

FString UHaivenBlueprintContracts::WsHandshakeToJson(const FHaivenWsHandshake& Value)
{
	if (!HaivenBlueprintDetail::CanConvertToCpp(Value)) return FString();
	return HaivenBlueprintDetail::FromUtf8(Haiven::ContractsJson::ToJson(Haiven::Blueprint::ToCpp(Value)));
}

bool UHaivenBlueprintContracts::ParseWsNotificationGetRequest(const FString& Json, FHaivenWsNotificationGetRequest& Value, FString& Error)
{
	Haiven::Contracts::V0::WsNotificationGetRequest Parsed;
	std::string Problem;
	if (!Haiven::ContractsJson::FromJson(HaivenBlueprintDetail::ToUtf8(Json), Parsed, Problem))
	{
		Value = FHaivenWsNotificationGetRequest();
		Error = HaivenBlueprintDetail::FromUtf8(Problem);
		return false;
	}
	Value = Haiven::Blueprint::FromCpp(Parsed);
	Error.Reset();
	return true;
}

FString UHaivenBlueprintContracts::WsNotificationGetRequestToJson(const FHaivenWsNotificationGetRequest& Value)
{
	if (!HaivenBlueprintDetail::CanConvertToCpp(Value)) return FString();
	return HaivenBlueprintDetail::FromUtf8(Haiven::ContractsJson::ToJson(Haiven::Blueprint::ToCpp(Value)));
}

bool UHaivenBlueprintContracts::ParseWsNotificationReadRequest(const FString& Json, FHaivenWsNotificationReadRequest& Value, FString& Error)
{
	Haiven::Contracts::V0::WsNotificationReadRequest Parsed;
	std::string Problem;
	if (!Haiven::ContractsJson::FromJson(HaivenBlueprintDetail::ToUtf8(Json), Parsed, Problem))
	{
		Value = FHaivenWsNotificationReadRequest();
		Error = HaivenBlueprintDetail::FromUtf8(Problem);
		return false;
	}
	Value = Haiven::Blueprint::FromCpp(Parsed);
	Error.Reset();
	return true;
}

FString UHaivenBlueprintContracts::WsNotificationReadRequestToJson(const FHaivenWsNotificationReadRequest& Value)
{
	if (!HaivenBlueprintDetail::CanConvertToCpp(Value)) return FString();
	return HaivenBlueprintDetail::FromUtf8(Haiven::ContractsJson::ToJson(Haiven::Blueprint::ToCpp(Value)));
}

bool UHaivenBlueprintContracts::ParseWsNotificationUpdateRequest(const FString& Json, FHaivenWsNotificationUpdateRequest& Value, FString& Error)
{
	Haiven::Contracts::V0::WsNotificationUpdateRequest Parsed;
	std::string Problem;
	if (!Haiven::ContractsJson::FromJson(HaivenBlueprintDetail::ToUtf8(Json), Parsed, Problem))
	{
		Value = FHaivenWsNotificationUpdateRequest();
		Error = HaivenBlueprintDetail::FromUtf8(Problem);
		return false;
	}
	Value = Haiven::Blueprint::FromCpp(Parsed);
	Error.Reset();
	return true;
}

FString UHaivenBlueprintContracts::WsNotificationUpdateRequestToJson(const FHaivenWsNotificationUpdateRequest& Value)
{
	if (!HaivenBlueprintDetail::CanConvertToCpp(Value)) return FString();
	return HaivenBlueprintDetail::FromUtf8(Haiven::ContractsJson::ToJson(Haiven::Blueprint::ToCpp(Value)));
}

bool UHaivenBlueprintContracts::ParseWsNotification(const FString& Json, FHaivenWsNotification& Value, FString& Error)
{
	Haiven::Contracts::V0::WsNotification Parsed;
	std::string Problem;
	if (!Haiven::ContractsJson::FromJson(HaivenBlueprintDetail::ToUtf8(Json), Parsed, Problem))
	{
		Value = FHaivenWsNotification();
		Error = HaivenBlueprintDetail::FromUtf8(Problem);
		return false;
	}
	Value = Haiven::Blueprint::FromCpp(Parsed);
	Error.Reset();
	return true;
}

FString UHaivenBlueprintContracts::WsNotificationToJson(const FHaivenWsNotification& Value)
{
	if (!HaivenBlueprintDetail::CanConvertToCpp(Value)) return FString();
	return HaivenBlueprintDetail::FromUtf8(Haiven::ContractsJson::ToJson(Haiven::Blueprint::ToCpp(Value)));
}

bool UHaivenBlueprintContracts::ParseWsPresenceEvent(const FString& Json, FHaivenWsPresenceEvent& Value, FString& Error)
{
	Haiven::Contracts::V0::WsPresenceEvent Parsed;
	std::string Problem;
	if (!Haiven::ContractsJson::FromJson(HaivenBlueprintDetail::ToUtf8(Json), Parsed, Problem))
	{
		Value = FHaivenWsPresenceEvent();
		Error = HaivenBlueprintDetail::FromUtf8(Problem);
		return false;
	}
	Value = Haiven::Blueprint::FromCpp(Parsed);
	Error.Reset();
	return true;
}

FString UHaivenBlueprintContracts::WsPresenceEventToJson(const FHaivenWsPresenceEvent& Value)
{
	if (!HaivenBlueprintDetail::CanConvertToCpp(Value)) return FString();
	return HaivenBlueprintDetail::FromUtf8(Haiven::ContractsJson::ToJson(Haiven::Blueprint::ToCpp(Value)));
}

bool UHaivenBlueprintContracts::ParseWsServerEvent(const FString& Json, FHaivenWsServerEvent& Value, FString& Error)
{
	Haiven::Contracts::V0::WsServerEvent Parsed;
	std::string Problem;
	if (!Haiven::ContractsJson::FromJson(HaivenBlueprintDetail::ToUtf8(Json), Parsed, Problem))
	{
		Value = FHaivenWsServerEvent();
		Error = HaivenBlueprintDetail::FromUtf8(Problem);
		return false;
	}
	Value = Haiven::Blueprint::FromCpp(Parsed);
	Error.Reset();
	return true;
}

FString UHaivenBlueprintContracts::WsServerEventToJson(const FHaivenWsServerEvent& Value)
{
	if (!HaivenBlueprintDetail::CanConvertToCpp(Value)) return FString();
	return HaivenBlueprintDetail::FromUtf8(Haiven::ContractsJson::ToJson(Haiven::Blueprint::ToCpp(Value)));
}

bool UHaivenBlueprintContracts::ParseWsServerReply(const FString& Json, FHaivenWsServerReply& Value, FString& Error)
{
	Haiven::Contracts::V0::WsServerReply Parsed;
	std::string Problem;
	if (!Haiven::ContractsJson::FromJson(HaivenBlueprintDetail::ToUtf8(Json), Parsed, Problem))
	{
		Value = FHaivenWsServerReply();
		Error = HaivenBlueprintDetail::FromUtf8(Problem);
		return false;
	}
	Value = Haiven::Blueprint::FromCpp(Parsed);
	Error.Reset();
	return true;
}

FString UHaivenBlueprintContracts::WsServerReplyToJson(const FHaivenWsServerReply& Value)
{
	if (!HaivenBlueprintDetail::CanConvertToCpp(Value)) return FString();
	return HaivenBlueprintDetail::FromUtf8(Haiven::ContractsJson::ToJson(Haiven::Blueprint::ToCpp(Value)));
}

EHaivenErrorCode UHaivenBlueprintContracts::ToErrorCode(const FString& Value)
{
	const std::string Wire = HaivenBlueprintDetail::ToUtf8(Value);
	static const std::pair<const char*, EHaivenErrorCode> Values[] = {
		{"unauthorized", EHaivenErrorCode::Unauthorized},
		{"forbidden", EHaivenErrorCode::Forbidden},
		{"bad_request", EHaivenErrorCode::BadRequest},
		{"internal_error", EHaivenErrorCode::InternalError},
		{"invalid_json", EHaivenErrorCode::InvalidJson},
		{"failed_to_decode_json", EHaivenErrorCode::FailedToDecodeJson},
		{"request_body_too_large", EHaivenErrorCode::RequestBodyTooLarge},
		{"resource_not_found", EHaivenErrorCode::ResourceNotFound},
		{"resource_already_exists", EHaivenErrorCode::ResourceAlreadyExists},
		{"media_rejected", EHaivenErrorCode::MediaRejected},
		{"media_too_large", EHaivenErrorCode::MediaTooLarge},
		{"invalid_form_request", EHaivenErrorCode::InvalidFormRequest},
		{"message_not_found", EHaivenErrorCode::MessageNotFound},
		{"rate_limited", EHaivenErrorCode::RateLimited},
		{"user_exists", EHaivenErrorCode::UserExists},
		{"user_unverified", EHaivenErrorCode::UserUnverified},
		{"user_creation_failed", EHaivenErrorCode::UserCreationFailed},
		{"username_required", EHaivenErrorCode::UsernameRequired},
		{"username_or_email_required", EHaivenErrorCode::UsernameOrEmailRequired},
		{"username_invalid", EHaivenErrorCode::UsernameInvalid},
		{"display_name_invalid", EHaivenErrorCode::DisplayNameInvalid},
		{"date_of_birth_invalid", EHaivenErrorCode::DateOfBirthInvalid},
		{"date_of_birth_required", EHaivenErrorCode::DateOfBirthRequired},
		{"email_required", EHaivenErrorCode::EmailRequired},
		{"email_invalid", EHaivenErrorCode::EmailInvalid},
		{"email_exists", EHaivenErrorCode::EmailExists},
		{"early_access_code_required", EHaivenErrorCode::EarlyAccessCodeRequired},
		{"early_access_code_invalid", EHaivenErrorCode::EarlyAccessCodeInvalid},
		{"password_invalid", EHaivenErrorCode::PasswordInvalid},
		{"passwords_match", EHaivenErrorCode::PasswordsMatch},
		{"password_required", EHaivenErrorCode::PasswordRequired},
		{"new_password_required", EHaivenErrorCode::NewPasswordRequired},
		{"previous_password_required", EHaivenErrorCode::PreviousPasswordRequired},
		{"challenge_unsupported", EHaivenErrorCode::ChallengeUnsupported},
		{"challenge_session_required", EHaivenErrorCode::ChallengeSessionRequired},
		{"challenge_field_required", EHaivenErrorCode::ChallengeFieldRequired},
		{"logout_failed", EHaivenErrorCode::LogoutFailed},
		{"dev_eula_required", EHaivenErrorCode::DevEulaRequired},
		{"legal_version_stale", EHaivenErrorCode::LegalVersionStale},
		{"legal_version_exists", EHaivenErrorCode::LegalVersionExists},
		{"email_not_verified", EHaivenErrorCode::EmailNotVerified},
		{"token_required", EHaivenErrorCode::TokenRequired},
		{"token_expired_or_not_found", EHaivenErrorCode::TokenExpiredOrNotFound},
		{"validation_secret_mismatch", EHaivenErrorCode::ValidationSecretMismatch},
		{"invalid_channel_id", EHaivenErrorCode::InvalidChannelId},
		{"invalid_community_id", EHaivenErrorCode::InvalidCommunityId},
		{"invalid_before_community_id", EHaivenErrorCode::InvalidBeforeCommunityId},
		{"invalid_message_id", EHaivenErrorCode::InvalidMessageId},
		{"invalid_parent_message_id", EHaivenErrorCode::InvalidParentMessageId},
		{"invalid_before_message_id", EHaivenErrorCode::InvalidBeforeMessageId},
		{"invalid_member_id", EHaivenErrorCode::InvalidMemberId},
		{"invalid_group_id", EHaivenErrorCode::InvalidGroupId},
		{"invalid_group_name", EHaivenErrorCode::InvalidGroupName},
		{"invalid_user_id", EHaivenErrorCode::InvalidUserId},
		{"invalid_limit", EHaivenErrorCode::InvalidLimit},
		{"invalid_community_name", EHaivenErrorCode::InvalidCommunityName},
		{"invalid_channel_name", EHaivenErrorCode::InvalidChannelName},
		{"not_community_owner", EHaivenErrorCode::NotCommunityOwner},
		{"not_community_member", EHaivenErrorCode::NotCommunityMember},
		{"not_channel_member", EHaivenErrorCode::NotChannelMember},
		{"not_message_author", EHaivenErrorCode::NotMessageAuthor},
		{"content_required", EHaivenErrorCode::ContentRequired},
		{"content_too_long", EHaivenErrorCode::ContentTooLong},
		{"client_message_id_invalid", EHaivenErrorCode::ClientMessageIdInvalid},
		{"client_message_id_conflict", EHaivenErrorCode::ClientMessageIdConflict},
		{"cannot_remove_owner", EHaivenErrorCode::CannotRemoveOwner},
		{"dm_self_forbidden", EHaivenErrorCode::DmSelfForbidden},
		{"not_friends", EHaivenErrorCode::NotFriends},
		{"friend_self_forbidden", EHaivenErrorCode::FriendSelfForbidden},
		{"request_not_found", EHaivenErrorCode::RequestNotFound},
		{"user_not_found", EHaivenErrorCode::UserNotFound},
		{"report_reason_invalid", EHaivenErrorCode::ReportReasonInvalid},
		{"report_self_forbidden", EHaivenErrorCode::ReportSelfForbidden},
		{"report_limit_reached", EHaivenErrorCode::ReportLimitReached},
		{"block_self_forbidden", EHaivenErrorCode::BlockSelfForbidden},
		{"message_not_accessible", EHaivenErrorCode::MessageNotAccessible},
		{"invalid_scope", EHaivenErrorCode::InvalidScope},
		{"invalid_resource_id", EHaivenErrorCode::InvalidResourceId},
		{"invalid_role_id", EHaivenErrorCode::InvalidRoleId},
		{"invalid_role_name", EHaivenErrorCode::InvalidRoleName},
		{"no_permissions_provided", EHaivenErrorCode::NoPermissionsProvided},
		{"unknown_permission", EHaivenErrorCode::UnknownPermission},
		{"permission_not_in_scope", EHaivenErrorCode::PermissionNotInScope},
		{"user_not_member", EHaivenErrorCode::UserNotMember},
		{"role_not_in_scope", EHaivenErrorCode::RoleNotInScope},
		{"role_not_owned", EHaivenErrorCode::RoleNotOwned},
		{"system_role_forbidden", EHaivenErrorCode::SystemRoleForbidden},
		{"role_not_found", EHaivenErrorCode::RoleNotFound},
		{"unknown_availability", EHaivenErrorCode::UnknownAvailability},
		{"invalid_status_emoji", EHaivenErrorCode::InvalidStatusEmoji},
		{"status_text_too_long", EHaivenErrorCode::StatusTextTooLong},
		{"invalid_emoji", EHaivenErrorCode::InvalidEmoji},
		{"emoji_not_owned", EHaivenErrorCode::EmojiNotOwned},
		{"reaction_limit_reached", EHaivenErrorCode::ReactionLimitReached},
		{"bio_too_long", EHaivenErrorCode::BioTooLong},
		{"headline_too_long", EHaivenErrorCode::HeadlineTooLong},
		{"invalid_visibility", EHaivenErrorCode::InvalidVisibility},
		{"image_fields_required", EHaivenErrorCode::ImageFieldsRequired},
		{"invalid_image_type", EHaivenErrorCode::InvalidImageType},
		{"unsupported_content_type", EHaivenErrorCode::UnsupportedContentType},
		{"invite_not_found", EHaivenErrorCode::InviteNotFound},
		{"invalid_invite_code", EHaivenErrorCode::InvalidInviteCode},
		{"unable_to_delete_invite", EHaivenErrorCode::UnableToDeleteInvite},
		{"community_id_required", EHaivenErrorCode::CommunityIdRequired},
		{"invalid_studio_id", EHaivenErrorCode::InvalidStudioId},
		{"unable_to_parse_quantity", EHaivenErrorCode::UnableToParseQuantity},
		{"quantity_required", EHaivenErrorCode::QuantityRequired},
		{"unable_to_create_codes", EHaivenErrorCode::UnableToCreateCodes},
		{"member_id_required", EHaivenErrorCode::MemberIdRequired},
		{"invalid_link", EHaivenErrorCode::InvalidLink},
		{"studio_id_required", EHaivenErrorCode::StudioIdRequired},
		{"app_id_required", EHaivenErrorCode::AppIdRequired},
		{"build_id_required", EHaivenErrorCode::BuildIdRequired},
		{"user_id_required", EHaivenErrorCode::UserIdRequired},
		{"hook_name_required", EHaivenErrorCode::HookNameRequired},
		{"invalid_hook_name", EHaivenErrorCode::InvalidHookName},
		{"invalid_app_id", EHaivenErrorCode::InvalidAppId},
		{"invalid_file_name", EHaivenErrorCode::InvalidFileName},
		{"invalid_status_type", EHaivenErrorCode::InvalidStatusType},
		{"studio_slug_required", EHaivenErrorCode::StudioSlugRequired},
		{"player_name_required", EHaivenErrorCode::PlayerNameRequired},
		{"steam_id_required", EHaivenErrorCode::SteamIdRequired},
		{"invite_code_required", EHaivenErrorCode::InviteCodeRequired},
		{"confirmation_code_required", EHaivenErrorCode::ConfirmationCodeRequired},
		{"studio_name_exists", EHaivenErrorCode::StudioNameExists},
		{"invalid_handoff_request", EHaivenErrorCode::InvalidHandoffRequest},
		{"unsupported_pkce", EHaivenErrorCode::UnsupportedPkce},
		{"invalid_handoff_code", EHaivenErrorCode::InvalidHandoffCode},
		{"handoff_session_expired", EHaivenErrorCode::HandoffSessionExpired},
		{"handoff_unavailable", EHaivenErrorCode::HandoffUnavailable},
		{"avatar_frame_invalid", EHaivenErrorCode::AvatarFrameInvalid},
		{"avatar_frame_not_owned", EHaivenErrorCode::AvatarFrameNotOwned},
		{"auth_unavailable", EHaivenErrorCode::AuthUnavailable},
		{"federation_unavailable", EHaivenErrorCode::FederationUnavailable},
		{"federation_provider_invalid", EHaivenErrorCode::FederationProviderInvalid},
		{"federation_state_invalid", EHaivenErrorCode::FederationStateInvalid},
		{"federation_exchange_failed", EHaivenErrorCode::FederationExchangeFailed},
		{"continuation_invalid", EHaivenErrorCode::ContinuationInvalid},
		{"stale_purchase_revision", EHaivenErrorCode::StalePurchaseRevision},
		{"purchase_in_progress", EHaivenErrorCode::PurchaseInProgress},
		{"accept_before_expired", EHaivenErrorCode::AcceptBeforeExpired},
		{"purchase_unavailable", EHaivenErrorCode::PurchaseUnavailable},
		{"reward_not_eligible", EHaivenErrorCode::RewardNotEligible},
		{"reward_already_claimed", EHaivenErrorCode::RewardAlreadyClaimed},
		{"reward_claim_conflict", EHaivenErrorCode::RewardClaimConflict},
		{"app_in_review", EHaivenErrorCode::AppInReview},
		{"email_registered_with_sso", EHaivenErrorCode::EmailRegisteredWithSso},
		{"email_registered_with_password", EHaivenErrorCode::EmailRegisteredWithPassword},
		{"identity_already_linked", EHaivenErrorCode::IdentityAlreadyLinked},
		{"provider_already_linked", EHaivenErrorCode::ProviderAlreadyLinked},
		{"password_already_set", EHaivenErrorCode::PasswordAlreadySet},
		{"last_sign_in_method", EHaivenErrorCode::LastSignInMethod},
		{"jurisdiction_required", EHaivenErrorCode::JurisdictionRequired},
		{"jurisdiction_invalid", EHaivenErrorCode::JurisdictionInvalid},
		{"jurisdiction_mismatch", EHaivenErrorCode::JurisdictionMismatch},
		{"age_assurance_unavailable", EHaivenErrorCode::AgeAssuranceUnavailable},
		{"age_verification_required", EHaivenErrorCode::AgeVerificationRequired},
		{"parental_consent_required", EHaivenErrorCode::ParentalConsentRequired},
		{"jurisdiction_prohibited", EHaivenErrorCode::JurisdictionProhibited},
		{"own_age_verification_required", EHaivenErrorCode::OwnAgeVerificationRequired},
		{"child_lite_access_available", EHaivenErrorCode::ChildLiteAccessAvailable},
		{"player_opt_in_required", EHaivenErrorCode::PlayerOptInRequired},
		{"age_gate_no_pending_challenge", EHaivenErrorCode::AgeGateNoPendingChallenge},
		{"age_gate_no_active_session", EHaivenErrorCode::AgeGateNoActiveSession},
		{"age_gate_vendor_rejected", EHaivenErrorCode::AgeGateVendorRejected},
		{"age_gate_jurisdiction_unknown", EHaivenErrorCode::AgeGateJurisdictionUnknown},
		{"age_gate_already_classified", EHaivenErrorCode::AgeGateAlreadyClassified},
		{"age_gate_details_on_file", EHaivenErrorCode::AgeGateDetailsOnFile},
		{"parental_consent_denied", EHaivenErrorCode::ParentalConsentDenied},
		{"age_gate_retry_not_yet", EHaivenErrorCode::AgeGateRetryNotYet},
		{"age_gate_nothing_to_retry", EHaivenErrorCode::AgeGateNothingToRetry},
		{"already_on_waitlist", EHaivenErrorCode::AlreadyOnWaitlist},
		{"invite_already_redeemed", EHaivenErrorCode::InviteAlreadyRedeemed},
		{"email_send_failed", EHaivenErrorCode::EmailSendFailed},
		{"steam_app_not_found", EHaivenErrorCode::SteamAppNotFound},
		{"invalid_app_name", EHaivenErrorCode::InvalidAppName},
		{"release_day_required", EHaivenErrorCode::ReleaseDayRequired},
		{"client_closed_request", EHaivenErrorCode::ClientClosedRequest},
		{"session_not_found", EHaivenErrorCode::SessionNotFound},
		{"session_full", EHaivenErrorCode::SessionFull},
		{"session_locked", EHaivenErrorCode::SessionLocked},
		{"kicked_from_session", EHaivenErrorCode::KickedFromSession},
		{"already_in_session", EHaivenErrorCode::AlreadyInSession},
		{"connection_not_bound", EHaivenErrorCode::ConnectionNotBound},
		{"session_update_refused", EHaivenErrorCode::SessionUpdateRefused},
		{"game_access_required", EHaivenErrorCode::GameAccessRequired},
		{"relay_unavailable", EHaivenErrorCode::RelayUnavailable},
		{"invalid_join_policy", EHaivenErrorCode::InvalidJoinPolicy},
		{"community_invite_only", EHaivenErrorCode::CommunityInviteOnly},
		{"official_community_must_stay_public", EHaivenErrorCode::OfficialCommunityMustStayPublic},
		{"community_open", EHaivenErrorCode::CommunityOpen},
		{"already_community_member", EHaivenErrorCode::AlreadyCommunityMember},
		{"join_request_pending", EHaivenErrorCode::JoinRequestPending},
		{"app_not_published", EHaivenErrorCode::AppNotPublished},
		{"app_not_approved", EHaivenErrorCode::AppNotApproved},
		{"official_name_reserved", EHaivenErrorCode::OfficialNameReserved},
		{"invalid_channel_audience", EHaivenErrorCode::InvalidChannelAudience},
		{"studio_owner_changed", EHaivenErrorCode::StudioOwnerChanged},
		{"owner_not_eligible", EHaivenErrorCode::OwnerNotEligible},
		{"invalid_reason", EHaivenErrorCode::InvalidReason},
		{"last_super_admin", EHaivenErrorCode::LastSuperAdmin},
		{"admin_studio_invites_disabled", EHaivenErrorCode::AdminStudioInvitesDisabled},
		{"upload_missing", EHaivenErrorCode::UploadMissing},
		{"upload_content_type_mismatch", EHaivenErrorCode::UploadContentTypeMismatch},
		{"insufficient_game_items", EHaivenErrorCode::InsufficientGameItems},
		{"idempotency_conflict", EHaivenErrorCode::IdempotencyConflict},
		{"item_not_consumable", EHaivenErrorCode::ItemNotConsumable},
		{"quest_set_changed", EHaivenErrorCode::QuestSetChanged},
		{"build_manifest_invalid", EHaivenErrorCode::BuildManifestInvalid},
		{"build_upload_conflict", EHaivenErrorCode::BuildUploadConflict},
		{"build_chunk_reservation_conflict", EHaivenErrorCode::BuildChunkReservationConflict},
		{"build_storage_recovery_in_progress", EHaivenErrorCode::BuildStorageRecoveryInProgress},
		{"build_storage_quota_exceeded", EHaivenErrorCode::BuildStorageQuotaExceeded},
		{"account_disabled", EHaivenErrorCode::AccountDisabled},
		{"feature_disabled", EHaivenErrorCode::FeatureDisabled},
		{"account_owns_communities", EHaivenErrorCode::AccountOwnsCommunities},
		{"community_owned_by_studio", EHaivenErrorCode::CommunityOwnedByStudio},
		{"community_transfer_self_forbidden", EHaivenErrorCode::CommunityTransferSelfForbidden},
		{"studio_transfer_self_forbidden", EHaivenErrorCode::StudioTransferSelfForbidden},
		{"studio_frozen", EHaivenErrorCode::StudioFrozen},
		{"legal_hold_active", EHaivenErrorCode::LegalHoldActive},
		{"legal_hold_released", EHaivenErrorCode::LegalHoldReleased},
		{"account_banned", EHaivenErrorCode::AccountBanned},
		{"account_not_banned", EHaivenErrorCode::AccountNotBanned},
		{"account_deletion_started", EHaivenErrorCode::AccountDeletionStarted},
		{"ban_already_appealed", EHaivenErrorCode::BanAlreadyAppealed},
		{"ban_appeal_closed", EHaivenErrorCode::BanAppealClosed},
		{"ban_appeal_not_pending", EHaivenErrorCode::BanAppealNotPending},
		{"ban_changed", EHaivenErrorCode::BanChanged},
		{"data_export_pending", EHaivenErrorCode::DataExportPending},
		{"data_export_too_soon", EHaivenErrorCode::DataExportTooSoon},
		{"data_export_not_ready", EHaivenErrorCode::DataExportNotReady},
		{"data_export_unavailable", EHaivenErrorCode::DataExportUnavailable},
		{"temporarily_unavailable", EHaivenErrorCode::TemporarilyUnavailable},
	};
	for (const auto& Entry : Values)
	{
		if (Wire == Entry.first)
		{
			return Entry.second;
		}
	}
	return EHaivenErrorCode::Unrecognized;
}

FString UHaivenBlueprintContracts::ErrorCodeToString(EHaivenErrorCode Value)
{
	switch (Value)
	{
	case EHaivenErrorCode::Unauthorized:
		return TEXT("unauthorized");
	case EHaivenErrorCode::Forbidden:
		return TEXT("forbidden");
	case EHaivenErrorCode::BadRequest:
		return TEXT("bad_request");
	case EHaivenErrorCode::InternalError:
		return TEXT("internal_error");
	case EHaivenErrorCode::InvalidJson:
		return TEXT("invalid_json");
	case EHaivenErrorCode::FailedToDecodeJson:
		return TEXT("failed_to_decode_json");
	case EHaivenErrorCode::RequestBodyTooLarge:
		return TEXT("request_body_too_large");
	case EHaivenErrorCode::ResourceNotFound:
		return TEXT("resource_not_found");
	case EHaivenErrorCode::ResourceAlreadyExists:
		return TEXT("resource_already_exists");
	case EHaivenErrorCode::MediaRejected:
		return TEXT("media_rejected");
	case EHaivenErrorCode::MediaTooLarge:
		return TEXT("media_too_large");
	case EHaivenErrorCode::InvalidFormRequest:
		return TEXT("invalid_form_request");
	case EHaivenErrorCode::MessageNotFound:
		return TEXT("message_not_found");
	case EHaivenErrorCode::RateLimited:
		return TEXT("rate_limited");
	case EHaivenErrorCode::UserExists:
		return TEXT("user_exists");
	case EHaivenErrorCode::UserUnverified:
		return TEXT("user_unverified");
	case EHaivenErrorCode::UserCreationFailed:
		return TEXT("user_creation_failed");
	case EHaivenErrorCode::UsernameRequired:
		return TEXT("username_required");
	case EHaivenErrorCode::UsernameOrEmailRequired:
		return TEXT("username_or_email_required");
	case EHaivenErrorCode::UsernameInvalid:
		return TEXT("username_invalid");
	case EHaivenErrorCode::DisplayNameInvalid:
		return TEXT("display_name_invalid");
	case EHaivenErrorCode::DateOfBirthInvalid:
		return TEXT("date_of_birth_invalid");
	case EHaivenErrorCode::DateOfBirthRequired:
		return TEXT("date_of_birth_required");
	case EHaivenErrorCode::EmailRequired:
		return TEXT("email_required");
	case EHaivenErrorCode::EmailInvalid:
		return TEXT("email_invalid");
	case EHaivenErrorCode::EmailExists:
		return TEXT("email_exists");
	case EHaivenErrorCode::EarlyAccessCodeRequired:
		return TEXT("early_access_code_required");
	case EHaivenErrorCode::EarlyAccessCodeInvalid:
		return TEXT("early_access_code_invalid");
	case EHaivenErrorCode::PasswordInvalid:
		return TEXT("password_invalid");
	case EHaivenErrorCode::PasswordsMatch:
		return TEXT("passwords_match");
	case EHaivenErrorCode::PasswordRequired:
		return TEXT("password_required");
	case EHaivenErrorCode::NewPasswordRequired:
		return TEXT("new_password_required");
	case EHaivenErrorCode::PreviousPasswordRequired:
		return TEXT("previous_password_required");
	case EHaivenErrorCode::ChallengeUnsupported:
		return TEXT("challenge_unsupported");
	case EHaivenErrorCode::ChallengeSessionRequired:
		return TEXT("challenge_session_required");
	case EHaivenErrorCode::ChallengeFieldRequired:
		return TEXT("challenge_field_required");
	case EHaivenErrorCode::LogoutFailed:
		return TEXT("logout_failed");
	case EHaivenErrorCode::DevEulaRequired:
		return TEXT("dev_eula_required");
	case EHaivenErrorCode::LegalVersionStale:
		return TEXT("legal_version_stale");
	case EHaivenErrorCode::LegalVersionExists:
		return TEXT("legal_version_exists");
	case EHaivenErrorCode::EmailNotVerified:
		return TEXT("email_not_verified");
	case EHaivenErrorCode::TokenRequired:
		return TEXT("token_required");
	case EHaivenErrorCode::TokenExpiredOrNotFound:
		return TEXT("token_expired_or_not_found");
	case EHaivenErrorCode::ValidationSecretMismatch:
		return TEXT("validation_secret_mismatch");
	case EHaivenErrorCode::InvalidChannelId:
		return TEXT("invalid_channel_id");
	case EHaivenErrorCode::InvalidCommunityId:
		return TEXT("invalid_community_id");
	case EHaivenErrorCode::InvalidBeforeCommunityId:
		return TEXT("invalid_before_community_id");
	case EHaivenErrorCode::InvalidMessageId:
		return TEXT("invalid_message_id");
	case EHaivenErrorCode::InvalidParentMessageId:
		return TEXT("invalid_parent_message_id");
	case EHaivenErrorCode::InvalidBeforeMessageId:
		return TEXT("invalid_before_message_id");
	case EHaivenErrorCode::InvalidMemberId:
		return TEXT("invalid_member_id");
	case EHaivenErrorCode::InvalidGroupId:
		return TEXT("invalid_group_id");
	case EHaivenErrorCode::InvalidGroupName:
		return TEXT("invalid_group_name");
	case EHaivenErrorCode::InvalidUserId:
		return TEXT("invalid_user_id");
	case EHaivenErrorCode::InvalidLimit:
		return TEXT("invalid_limit");
	case EHaivenErrorCode::InvalidCommunityName:
		return TEXT("invalid_community_name");
	case EHaivenErrorCode::InvalidChannelName:
		return TEXT("invalid_channel_name");
	case EHaivenErrorCode::NotCommunityOwner:
		return TEXT("not_community_owner");
	case EHaivenErrorCode::NotCommunityMember:
		return TEXT("not_community_member");
	case EHaivenErrorCode::NotChannelMember:
		return TEXT("not_channel_member");
	case EHaivenErrorCode::NotMessageAuthor:
		return TEXT("not_message_author");
	case EHaivenErrorCode::ContentRequired:
		return TEXT("content_required");
	case EHaivenErrorCode::ContentTooLong:
		return TEXT("content_too_long");
	case EHaivenErrorCode::ClientMessageIdInvalid:
		return TEXT("client_message_id_invalid");
	case EHaivenErrorCode::ClientMessageIdConflict:
		return TEXT("client_message_id_conflict");
	case EHaivenErrorCode::CannotRemoveOwner:
		return TEXT("cannot_remove_owner");
	case EHaivenErrorCode::DmSelfForbidden:
		return TEXT("dm_self_forbidden");
	case EHaivenErrorCode::NotFriends:
		return TEXT("not_friends");
	case EHaivenErrorCode::FriendSelfForbidden:
		return TEXT("friend_self_forbidden");
	case EHaivenErrorCode::RequestNotFound:
		return TEXT("request_not_found");
	case EHaivenErrorCode::UserNotFound:
		return TEXT("user_not_found");
	case EHaivenErrorCode::ReportReasonInvalid:
		return TEXT("report_reason_invalid");
	case EHaivenErrorCode::ReportSelfForbidden:
		return TEXT("report_self_forbidden");
	case EHaivenErrorCode::ReportLimitReached:
		return TEXT("report_limit_reached");
	case EHaivenErrorCode::BlockSelfForbidden:
		return TEXT("block_self_forbidden");
	case EHaivenErrorCode::MessageNotAccessible:
		return TEXT("message_not_accessible");
	case EHaivenErrorCode::InvalidScope:
		return TEXT("invalid_scope");
	case EHaivenErrorCode::InvalidResourceId:
		return TEXT("invalid_resource_id");
	case EHaivenErrorCode::InvalidRoleId:
		return TEXT("invalid_role_id");
	case EHaivenErrorCode::InvalidRoleName:
		return TEXT("invalid_role_name");
	case EHaivenErrorCode::NoPermissionsProvided:
		return TEXT("no_permissions_provided");
	case EHaivenErrorCode::UnknownPermission:
		return TEXT("unknown_permission");
	case EHaivenErrorCode::PermissionNotInScope:
		return TEXT("permission_not_in_scope");
	case EHaivenErrorCode::UserNotMember:
		return TEXT("user_not_member");
	case EHaivenErrorCode::RoleNotInScope:
		return TEXT("role_not_in_scope");
	case EHaivenErrorCode::RoleNotOwned:
		return TEXT("role_not_owned");
	case EHaivenErrorCode::SystemRoleForbidden:
		return TEXT("system_role_forbidden");
	case EHaivenErrorCode::RoleNotFound:
		return TEXT("role_not_found");
	case EHaivenErrorCode::UnknownAvailability:
		return TEXT("unknown_availability");
	case EHaivenErrorCode::InvalidStatusEmoji:
		return TEXT("invalid_status_emoji");
	case EHaivenErrorCode::StatusTextTooLong:
		return TEXT("status_text_too_long");
	case EHaivenErrorCode::InvalidEmoji:
		return TEXT("invalid_emoji");
	case EHaivenErrorCode::EmojiNotOwned:
		return TEXT("emoji_not_owned");
	case EHaivenErrorCode::ReactionLimitReached:
		return TEXT("reaction_limit_reached");
	case EHaivenErrorCode::BioTooLong:
		return TEXT("bio_too_long");
	case EHaivenErrorCode::HeadlineTooLong:
		return TEXT("headline_too_long");
	case EHaivenErrorCode::InvalidVisibility:
		return TEXT("invalid_visibility");
	case EHaivenErrorCode::ImageFieldsRequired:
		return TEXT("image_fields_required");
	case EHaivenErrorCode::InvalidImageType:
		return TEXT("invalid_image_type");
	case EHaivenErrorCode::UnsupportedContentType:
		return TEXT("unsupported_content_type");
	case EHaivenErrorCode::InviteNotFound:
		return TEXT("invite_not_found");
	case EHaivenErrorCode::InvalidInviteCode:
		return TEXT("invalid_invite_code");
	case EHaivenErrorCode::UnableToDeleteInvite:
		return TEXT("unable_to_delete_invite");
	case EHaivenErrorCode::CommunityIdRequired:
		return TEXT("community_id_required");
	case EHaivenErrorCode::InvalidStudioId:
		return TEXT("invalid_studio_id");
	case EHaivenErrorCode::UnableToParseQuantity:
		return TEXT("unable_to_parse_quantity");
	case EHaivenErrorCode::QuantityRequired:
		return TEXT("quantity_required");
	case EHaivenErrorCode::UnableToCreateCodes:
		return TEXT("unable_to_create_codes");
	case EHaivenErrorCode::MemberIdRequired:
		return TEXT("member_id_required");
	case EHaivenErrorCode::InvalidLink:
		return TEXT("invalid_link");
	case EHaivenErrorCode::StudioIdRequired:
		return TEXT("studio_id_required");
	case EHaivenErrorCode::AppIdRequired:
		return TEXT("app_id_required");
	case EHaivenErrorCode::BuildIdRequired:
		return TEXT("build_id_required");
	case EHaivenErrorCode::UserIdRequired:
		return TEXT("user_id_required");
	case EHaivenErrorCode::HookNameRequired:
		return TEXT("hook_name_required");
	case EHaivenErrorCode::InvalidHookName:
		return TEXT("invalid_hook_name");
	case EHaivenErrorCode::InvalidAppId:
		return TEXT("invalid_app_id");
	case EHaivenErrorCode::InvalidFileName:
		return TEXT("invalid_file_name");
	case EHaivenErrorCode::InvalidStatusType:
		return TEXT("invalid_status_type");
	case EHaivenErrorCode::StudioSlugRequired:
		return TEXT("studio_slug_required");
	case EHaivenErrorCode::PlayerNameRequired:
		return TEXT("player_name_required");
	case EHaivenErrorCode::SteamIdRequired:
		return TEXT("steam_id_required");
	case EHaivenErrorCode::InviteCodeRequired:
		return TEXT("invite_code_required");
	case EHaivenErrorCode::ConfirmationCodeRequired:
		return TEXT("confirmation_code_required");
	case EHaivenErrorCode::StudioNameExists:
		return TEXT("studio_name_exists");
	case EHaivenErrorCode::InvalidHandoffRequest:
		return TEXT("invalid_handoff_request");
	case EHaivenErrorCode::UnsupportedPkce:
		return TEXT("unsupported_pkce");
	case EHaivenErrorCode::InvalidHandoffCode:
		return TEXT("invalid_handoff_code");
	case EHaivenErrorCode::HandoffSessionExpired:
		return TEXT("handoff_session_expired");
	case EHaivenErrorCode::HandoffUnavailable:
		return TEXT("handoff_unavailable");
	case EHaivenErrorCode::AvatarFrameInvalid:
		return TEXT("avatar_frame_invalid");
	case EHaivenErrorCode::AvatarFrameNotOwned:
		return TEXT("avatar_frame_not_owned");
	case EHaivenErrorCode::AuthUnavailable:
		return TEXT("auth_unavailable");
	case EHaivenErrorCode::FederationUnavailable:
		return TEXT("federation_unavailable");
	case EHaivenErrorCode::FederationProviderInvalid:
		return TEXT("federation_provider_invalid");
	case EHaivenErrorCode::FederationStateInvalid:
		return TEXT("federation_state_invalid");
	case EHaivenErrorCode::FederationExchangeFailed:
		return TEXT("federation_exchange_failed");
	case EHaivenErrorCode::ContinuationInvalid:
		return TEXT("continuation_invalid");
	case EHaivenErrorCode::StalePurchaseRevision:
		return TEXT("stale_purchase_revision");
	case EHaivenErrorCode::PurchaseInProgress:
		return TEXT("purchase_in_progress");
	case EHaivenErrorCode::AcceptBeforeExpired:
		return TEXT("accept_before_expired");
	case EHaivenErrorCode::PurchaseUnavailable:
		return TEXT("purchase_unavailable");
	case EHaivenErrorCode::RewardNotEligible:
		return TEXT("reward_not_eligible");
	case EHaivenErrorCode::RewardAlreadyClaimed:
		return TEXT("reward_already_claimed");
	case EHaivenErrorCode::RewardClaimConflict:
		return TEXT("reward_claim_conflict");
	case EHaivenErrorCode::AppInReview:
		return TEXT("app_in_review");
	case EHaivenErrorCode::EmailRegisteredWithSso:
		return TEXT("email_registered_with_sso");
	case EHaivenErrorCode::EmailRegisteredWithPassword:
		return TEXT("email_registered_with_password");
	case EHaivenErrorCode::IdentityAlreadyLinked:
		return TEXT("identity_already_linked");
	case EHaivenErrorCode::ProviderAlreadyLinked:
		return TEXT("provider_already_linked");
	case EHaivenErrorCode::PasswordAlreadySet:
		return TEXT("password_already_set");
	case EHaivenErrorCode::LastSignInMethod:
		return TEXT("last_sign_in_method");
	case EHaivenErrorCode::JurisdictionRequired:
		return TEXT("jurisdiction_required");
	case EHaivenErrorCode::JurisdictionInvalid:
		return TEXT("jurisdiction_invalid");
	case EHaivenErrorCode::JurisdictionMismatch:
		return TEXT("jurisdiction_mismatch");
	case EHaivenErrorCode::AgeAssuranceUnavailable:
		return TEXT("age_assurance_unavailable");
	case EHaivenErrorCode::AgeVerificationRequired:
		return TEXT("age_verification_required");
	case EHaivenErrorCode::ParentalConsentRequired:
		return TEXT("parental_consent_required");
	case EHaivenErrorCode::JurisdictionProhibited:
		return TEXT("jurisdiction_prohibited");
	case EHaivenErrorCode::OwnAgeVerificationRequired:
		return TEXT("own_age_verification_required");
	case EHaivenErrorCode::ChildLiteAccessAvailable:
		return TEXT("child_lite_access_available");
	case EHaivenErrorCode::PlayerOptInRequired:
		return TEXT("player_opt_in_required");
	case EHaivenErrorCode::AgeGateNoPendingChallenge:
		return TEXT("age_gate_no_pending_challenge");
	case EHaivenErrorCode::AgeGateNoActiveSession:
		return TEXT("age_gate_no_active_session");
	case EHaivenErrorCode::AgeGateVendorRejected:
		return TEXT("age_gate_vendor_rejected");
	case EHaivenErrorCode::AgeGateJurisdictionUnknown:
		return TEXT("age_gate_jurisdiction_unknown");
	case EHaivenErrorCode::AgeGateAlreadyClassified:
		return TEXT("age_gate_already_classified");
	case EHaivenErrorCode::AgeGateDetailsOnFile:
		return TEXT("age_gate_details_on_file");
	case EHaivenErrorCode::ParentalConsentDenied:
		return TEXT("parental_consent_denied");
	case EHaivenErrorCode::AgeGateRetryNotYet:
		return TEXT("age_gate_retry_not_yet");
	case EHaivenErrorCode::AgeGateNothingToRetry:
		return TEXT("age_gate_nothing_to_retry");
	case EHaivenErrorCode::AlreadyOnWaitlist:
		return TEXT("already_on_waitlist");
	case EHaivenErrorCode::InviteAlreadyRedeemed:
		return TEXT("invite_already_redeemed");
	case EHaivenErrorCode::EmailSendFailed:
		return TEXT("email_send_failed");
	case EHaivenErrorCode::SteamAppNotFound:
		return TEXT("steam_app_not_found");
	case EHaivenErrorCode::InvalidAppName:
		return TEXT("invalid_app_name");
	case EHaivenErrorCode::ReleaseDayRequired:
		return TEXT("release_day_required");
	case EHaivenErrorCode::ClientClosedRequest:
		return TEXT("client_closed_request");
	case EHaivenErrorCode::SessionNotFound:
		return TEXT("session_not_found");
	case EHaivenErrorCode::SessionFull:
		return TEXT("session_full");
	case EHaivenErrorCode::SessionLocked:
		return TEXT("session_locked");
	case EHaivenErrorCode::KickedFromSession:
		return TEXT("kicked_from_session");
	case EHaivenErrorCode::AlreadyInSession:
		return TEXT("already_in_session");
	case EHaivenErrorCode::ConnectionNotBound:
		return TEXT("connection_not_bound");
	case EHaivenErrorCode::SessionUpdateRefused:
		return TEXT("session_update_refused");
	case EHaivenErrorCode::GameAccessRequired:
		return TEXT("game_access_required");
	case EHaivenErrorCode::RelayUnavailable:
		return TEXT("relay_unavailable");
	case EHaivenErrorCode::InvalidJoinPolicy:
		return TEXT("invalid_join_policy");
	case EHaivenErrorCode::CommunityInviteOnly:
		return TEXT("community_invite_only");
	case EHaivenErrorCode::OfficialCommunityMustStayPublic:
		return TEXT("official_community_must_stay_public");
	case EHaivenErrorCode::CommunityOpen:
		return TEXT("community_open");
	case EHaivenErrorCode::AlreadyCommunityMember:
		return TEXT("already_community_member");
	case EHaivenErrorCode::JoinRequestPending:
		return TEXT("join_request_pending");
	case EHaivenErrorCode::AppNotPublished:
		return TEXT("app_not_published");
	case EHaivenErrorCode::AppNotApproved:
		return TEXT("app_not_approved");
	case EHaivenErrorCode::OfficialNameReserved:
		return TEXT("official_name_reserved");
	case EHaivenErrorCode::InvalidChannelAudience:
		return TEXT("invalid_channel_audience");
	case EHaivenErrorCode::StudioOwnerChanged:
		return TEXT("studio_owner_changed");
	case EHaivenErrorCode::OwnerNotEligible:
		return TEXT("owner_not_eligible");
	case EHaivenErrorCode::InvalidReason:
		return TEXT("invalid_reason");
	case EHaivenErrorCode::LastSuperAdmin:
		return TEXT("last_super_admin");
	case EHaivenErrorCode::AdminStudioInvitesDisabled:
		return TEXT("admin_studio_invites_disabled");
	case EHaivenErrorCode::UploadMissing:
		return TEXT("upload_missing");
	case EHaivenErrorCode::UploadContentTypeMismatch:
		return TEXT("upload_content_type_mismatch");
	case EHaivenErrorCode::InsufficientGameItems:
		return TEXT("insufficient_game_items");
	case EHaivenErrorCode::IdempotencyConflict:
		return TEXT("idempotency_conflict");
	case EHaivenErrorCode::ItemNotConsumable:
		return TEXT("item_not_consumable");
	case EHaivenErrorCode::QuestSetChanged:
		return TEXT("quest_set_changed");
	case EHaivenErrorCode::BuildManifestInvalid:
		return TEXT("build_manifest_invalid");
	case EHaivenErrorCode::BuildUploadConflict:
		return TEXT("build_upload_conflict");
	case EHaivenErrorCode::BuildChunkReservationConflict:
		return TEXT("build_chunk_reservation_conflict");
	case EHaivenErrorCode::BuildStorageRecoveryInProgress:
		return TEXT("build_storage_recovery_in_progress");
	case EHaivenErrorCode::BuildStorageQuotaExceeded:
		return TEXT("build_storage_quota_exceeded");
	case EHaivenErrorCode::AccountDisabled:
		return TEXT("account_disabled");
	case EHaivenErrorCode::FeatureDisabled:
		return TEXT("feature_disabled");
	case EHaivenErrorCode::AccountOwnsCommunities:
		return TEXT("account_owns_communities");
	case EHaivenErrorCode::CommunityOwnedByStudio:
		return TEXT("community_owned_by_studio");
	case EHaivenErrorCode::CommunityTransferSelfForbidden:
		return TEXT("community_transfer_self_forbidden");
	case EHaivenErrorCode::StudioTransferSelfForbidden:
		return TEXT("studio_transfer_self_forbidden");
	case EHaivenErrorCode::StudioFrozen:
		return TEXT("studio_frozen");
	case EHaivenErrorCode::LegalHoldActive:
		return TEXT("legal_hold_active");
	case EHaivenErrorCode::LegalHoldReleased:
		return TEXT("legal_hold_released");
	case EHaivenErrorCode::AccountBanned:
		return TEXT("account_banned");
	case EHaivenErrorCode::AccountNotBanned:
		return TEXT("account_not_banned");
	case EHaivenErrorCode::AccountDeletionStarted:
		return TEXT("account_deletion_started");
	case EHaivenErrorCode::BanAlreadyAppealed:
		return TEXT("ban_already_appealed");
	case EHaivenErrorCode::BanAppealClosed:
		return TEXT("ban_appeal_closed");
	case EHaivenErrorCode::BanAppealNotPending:
		return TEXT("ban_appeal_not_pending");
	case EHaivenErrorCode::BanChanged:
		return TEXT("ban_changed");
	case EHaivenErrorCode::DataExportPending:
		return TEXT("data_export_pending");
	case EHaivenErrorCode::DataExportTooSoon:
		return TEXT("data_export_too_soon");
	case EHaivenErrorCode::DataExportNotReady:
		return TEXT("data_export_not_ready");
	case EHaivenErrorCode::DataExportUnavailable:
		return TEXT("data_export_unavailable");
	case EHaivenErrorCode::TemporarilyUnavailable:
		return TEXT("temporarily_unavailable");
	default:
		return FString();
	}
}

EHaivenMessageType UHaivenBlueprintContracts::ToMessageType(const FString& Value)
{
	const std::string Wire = HaivenBlueprintDetail::ToUtf8(Value);
	static const std::pair<const char*, EHaivenMessageType> Values[] = {
		{"ping", EHaivenMessageType::Ping},
		{"pong", EHaivenMessageType::Pong},
		{"auth", EHaivenMessageType::Auth},
		{"auth.success", EHaivenMessageType::AuthSuccess},
		{"auth.failure", EHaivenMessageType::AuthFailure},
		{"auth.expired", EHaivenMessageType::AuthExpired},
		{"auth.expired.dropped", EHaivenMessageType::AuthExpiredDropped},
		{"chat.send", EHaivenMessageType::ChatSend},
		{"chat.edit", EHaivenMessageType::ChatEdit},
		{"chat.channel.active", EHaivenMessageType::ChatChannelActive},
		{"chat.typing", EHaivenMessageType::ChatTyping},
		{"chat.message", EHaivenMessageType::ChatMessage},
		{"chat.message.updated", EHaivenMessageType::ChatMessageUpdated},
		{"chat.message.deleted", EHaivenMessageType::ChatMessageDeleted},
		{"chat.message.moderated", EHaivenMessageType::ChatMessageModerated},
		{"chat.message.reaction", EHaivenMessageType::ChatMessageReaction},
		{"chat.dm.new", EHaivenMessageType::ChatDmNew},
		{"chat.dm.left", EHaivenMessageType::ChatDmLeft},
		{"chat.community.updated", EHaivenMessageType::ChatCommunityUpdated},
		{"chat.community.deleted", EHaivenMessageType::ChatCommunityDeleted},
		{"chat.community.member.joined", EHaivenMessageType::ChatCommunityMemberJoined},
		{"chat.community.member.left", EHaivenMessageType::ChatCommunityMemberLeft},
		{"chat.channel", EHaivenMessageType::ChatChannel},
		{"chat.channel.updated", EHaivenMessageType::ChatChannelUpdated},
		{"chat.channel.deleted", EHaivenMessageType::ChatChannelDeleted},
		{"chat.channel.removed", EHaivenMessageType::ChatChannelRemoved},
		{"notifications.update", EHaivenMessageType::NotificationsUpdate},
		{"notifications.read", EHaivenMessageType::NotificationsRead},
		{"notifications.get", EHaivenMessageType::NotificationsGet},
		{"notifications.list", EHaivenMessageType::NotificationsList},
		{"notifications.list.unread", EHaivenMessageType::NotificationsListUnread},
		{"notifications.new", EHaivenMessageType::NotificationsNew},
		{"notifications.delete", EHaivenMessageType::NotificationsDelete},
		{"presence.updated", EHaivenMessageType::PresenceUpdated},
		{"friends.request.new", EHaivenMessageType::FriendsRequestNew},
		{"friends.request.accepted", EHaivenMessageType::FriendsRequestAccepted},
		{"friends.removed", EHaivenMessageType::FriendsRemoved},
		{"account.identity.linked", EHaivenMessageType::AccountIdentityLinked},
		{"account.identity.link.failed", EHaivenMessageType::AccountIdentityLinkFailed},
		{"agegate.updated", EHaivenMessageType::AgegateUpdated},
		{"entitlements.updated", EHaivenMessageType::EntitlementsUpdated},
		{"motd", EHaivenMessageType::Motd},
		{"session.resume", EHaivenMessageType::SessionResume},
		{"session.peer.connected", EHaivenMessageType::SessionPeerConnected},
		{"session.member.joined", EHaivenMessageType::SessionMemberJoined},
		{"session.member.left", EHaivenMessageType::SessionMemberLeft},
		{"session.updated", EHaivenMessageType::SessionUpdated},
		{"session.closed", EHaivenMessageType::SessionClosed},
		{"session.chat.declared", EHaivenMessageType::SessionChatDeclared},
		{"p2p.signal", EHaivenMessageType::P2pSignal},
		{"p2p.signal.received", EHaivenMessageType::P2pSignalReceived},
		{"p2p.signal.ack", EHaivenMessageType::P2pSignalAck},
		{"p2p.ice.servers", EHaivenMessageType::P2pIceServers},
	};
	for (const auto& Entry : Values)
	{
		if (Wire == Entry.first)
		{
			return Entry.second;
		}
	}
	return EHaivenMessageType::Unrecognized;
}

FString UHaivenBlueprintContracts::MessageTypeToString(EHaivenMessageType Value)
{
	switch (Value)
	{
	case EHaivenMessageType::Ping:
		return TEXT("ping");
	case EHaivenMessageType::Pong:
		return TEXT("pong");
	case EHaivenMessageType::Auth:
		return TEXT("auth");
	case EHaivenMessageType::AuthSuccess:
		return TEXT("auth.success");
	case EHaivenMessageType::AuthFailure:
		return TEXT("auth.failure");
	case EHaivenMessageType::AuthExpired:
		return TEXT("auth.expired");
	case EHaivenMessageType::AuthExpiredDropped:
		return TEXT("auth.expired.dropped");
	case EHaivenMessageType::ChatSend:
		return TEXT("chat.send");
	case EHaivenMessageType::ChatEdit:
		return TEXT("chat.edit");
	case EHaivenMessageType::ChatChannelActive:
		return TEXT("chat.channel.active");
	case EHaivenMessageType::ChatTyping:
		return TEXT("chat.typing");
	case EHaivenMessageType::ChatMessage:
		return TEXT("chat.message");
	case EHaivenMessageType::ChatMessageUpdated:
		return TEXT("chat.message.updated");
	case EHaivenMessageType::ChatMessageDeleted:
		return TEXT("chat.message.deleted");
	case EHaivenMessageType::ChatMessageModerated:
		return TEXT("chat.message.moderated");
	case EHaivenMessageType::ChatMessageReaction:
		return TEXT("chat.message.reaction");
	case EHaivenMessageType::ChatDmNew:
		return TEXT("chat.dm.new");
	case EHaivenMessageType::ChatDmLeft:
		return TEXT("chat.dm.left");
	case EHaivenMessageType::ChatCommunityUpdated:
		return TEXT("chat.community.updated");
	case EHaivenMessageType::ChatCommunityDeleted:
		return TEXT("chat.community.deleted");
	case EHaivenMessageType::ChatCommunityMemberJoined:
		return TEXT("chat.community.member.joined");
	case EHaivenMessageType::ChatCommunityMemberLeft:
		return TEXT("chat.community.member.left");
	case EHaivenMessageType::ChatChannel:
		return TEXT("chat.channel");
	case EHaivenMessageType::ChatChannelUpdated:
		return TEXT("chat.channel.updated");
	case EHaivenMessageType::ChatChannelDeleted:
		return TEXT("chat.channel.deleted");
	case EHaivenMessageType::ChatChannelRemoved:
		return TEXT("chat.channel.removed");
	case EHaivenMessageType::NotificationsUpdate:
		return TEXT("notifications.update");
	case EHaivenMessageType::NotificationsRead:
		return TEXT("notifications.read");
	case EHaivenMessageType::NotificationsGet:
		return TEXT("notifications.get");
	case EHaivenMessageType::NotificationsList:
		return TEXT("notifications.list");
	case EHaivenMessageType::NotificationsListUnread:
		return TEXT("notifications.list.unread");
	case EHaivenMessageType::NotificationsNew:
		return TEXT("notifications.new");
	case EHaivenMessageType::NotificationsDelete:
		return TEXT("notifications.delete");
	case EHaivenMessageType::PresenceUpdated:
		return TEXT("presence.updated");
	case EHaivenMessageType::FriendsRequestNew:
		return TEXT("friends.request.new");
	case EHaivenMessageType::FriendsRequestAccepted:
		return TEXT("friends.request.accepted");
	case EHaivenMessageType::FriendsRemoved:
		return TEXT("friends.removed");
	case EHaivenMessageType::AccountIdentityLinked:
		return TEXT("account.identity.linked");
	case EHaivenMessageType::AccountIdentityLinkFailed:
		return TEXT("account.identity.link.failed");
	case EHaivenMessageType::AgegateUpdated:
		return TEXT("agegate.updated");
	case EHaivenMessageType::EntitlementsUpdated:
		return TEXT("entitlements.updated");
	case EHaivenMessageType::Motd:
		return TEXT("motd");
	case EHaivenMessageType::SessionResume:
		return TEXT("session.resume");
	case EHaivenMessageType::SessionPeerConnected:
		return TEXT("session.peer.connected");
	case EHaivenMessageType::SessionMemberJoined:
		return TEXT("session.member.joined");
	case EHaivenMessageType::SessionMemberLeft:
		return TEXT("session.member.left");
	case EHaivenMessageType::SessionUpdated:
		return TEXT("session.updated");
	case EHaivenMessageType::SessionClosed:
		return TEXT("session.closed");
	case EHaivenMessageType::SessionChatDeclared:
		return TEXT("session.chat.declared");
	case EHaivenMessageType::P2pSignal:
		return TEXT("p2p.signal");
	case EHaivenMessageType::P2pSignalReceived:
		return TEXT("p2p.signal.received");
	case EHaivenMessageType::P2pSignalAck:
		return TEXT("p2p.signal.ack");
	case EHaivenMessageType::P2pIceServers:
		return TEXT("p2p.ice.servers");
	default:
		return FString();
	}
}

EHaivenSdkErrorCode UHaivenBlueprintContracts::ToSdkErrorCode(const FString& Value)
{
	const std::string Wire = HaivenBlueprintDetail::ToUtf8(Value);
	static const std::pair<const char*, EHaivenSdkErrorCode> Values[] = {
		{"config_missing_integration_id", EHaivenSdkErrorCode::ConfigMissingIntegrationId},
		{"config_invalid_base_url", EHaivenSdkErrorCode::ConfigInvalidBaseUrl},
		{"config_environment_unknown", EHaivenSdkErrorCode::ConfigEnvironmentUnknown},
		{"environment_not_available", EHaivenSdkErrorCode::EnvironmentNotAvailable},
		{"redirect_uri_localhost", EHaivenSdkErrorCode::RedirectUriLocalhost},
		{"redirect_port_in_use", EHaivenSdkErrorCode::RedirectPortInUse},
		{"login_cancelled", EHaivenSdkErrorCode::LoginCancelled},
		{"login_timeout", EHaivenSdkErrorCode::LoginTimeout},
		{"callback_not_delivered", EHaivenSdkErrorCode::CallbackNotDelivered},
		{"state_mismatch", EHaivenSdkErrorCode::StateMismatch},
		{"invalid_credential", EHaivenSdkErrorCode::InvalidCredential},
		{"realtime_opened_before_connect", EHaivenSdkErrorCode::RealtimeOpenedBeforeConnect},
		{"main_thread_required", EHaivenSdkErrorCode::MainThreadRequired},
		{"transport_unreachable", EHaivenSdkErrorCode::TransportUnreachable},
		{"config_invalid_environment_id", EHaivenSdkErrorCode::ConfigInvalidEnvironmentId},
	};
	for (const auto& Entry : Values)
	{
		if (Wire == Entry.first)
		{
			return Entry.second;
		}
	}
	return EHaivenSdkErrorCode::Unrecognized;
}

FString UHaivenBlueprintContracts::SdkErrorCodeToString(EHaivenSdkErrorCode Value)
{
	switch (Value)
	{
	case EHaivenSdkErrorCode::ConfigMissingIntegrationId:
		return TEXT("config_missing_integration_id");
	case EHaivenSdkErrorCode::ConfigInvalidBaseUrl:
		return TEXT("config_invalid_base_url");
	case EHaivenSdkErrorCode::ConfigEnvironmentUnknown:
		return TEXT("config_environment_unknown");
	case EHaivenSdkErrorCode::EnvironmentNotAvailable:
		return TEXT("environment_not_available");
	case EHaivenSdkErrorCode::RedirectUriLocalhost:
		return TEXT("redirect_uri_localhost");
	case EHaivenSdkErrorCode::RedirectPortInUse:
		return TEXT("redirect_port_in_use");
	case EHaivenSdkErrorCode::LoginCancelled:
		return TEXT("login_cancelled");
	case EHaivenSdkErrorCode::LoginTimeout:
		return TEXT("login_timeout");
	case EHaivenSdkErrorCode::CallbackNotDelivered:
		return TEXT("callback_not_delivered");
	case EHaivenSdkErrorCode::StateMismatch:
		return TEXT("state_mismatch");
	case EHaivenSdkErrorCode::InvalidCredential:
		return TEXT("invalid_credential");
	case EHaivenSdkErrorCode::RealtimeOpenedBeforeConnect:
		return TEXT("realtime_opened_before_connect");
	case EHaivenSdkErrorCode::MainThreadRequired:
		return TEXT("main_thread_required");
	case EHaivenSdkErrorCode::TransportUnreachable:
		return TEXT("transport_unreachable");
	case EHaivenSdkErrorCode::ConfigInvalidEnvironmentId:
		return TEXT("config_invalid_environment_id");
	default:
		return FString();
	}
}

EHaivenWsErrorCode UHaivenBlueprintContracts::ToWsErrorCode(const FString& Value)
{
	const std::string Wire = HaivenBlueprintDetail::ToUtf8(Value);
	static const std::pair<const char*, EHaivenWsErrorCode> Values[] = {
		{"unauthorized", EHaivenWsErrorCode::Unauthorized},
		{"forbidden", EHaivenWsErrorCode::Forbidden},
		{"internal_error", EHaivenWsErrorCode::InternalError},
		{"invalid_payload", EHaivenWsErrorCode::InvalidPayload},
		{"room_not_found", EHaivenWsErrorCode::RoomNotFound},
		{"message_not_found", EHaivenWsErrorCode::MessageNotFound},
		{"db_failed", EHaivenWsErrorCode::DbFailed},
		{"invalid_token", EHaivenWsErrorCode::InvalidToken},
		{"expired_token", EHaivenWsErrorCode::ExpiredToken},
		{"unknown_message_type", EHaivenWsErrorCode::UnknownMessageType},
		{"rate_limited", EHaivenWsErrorCode::RateLimited},
		{"invalid_channel_id", EHaivenWsErrorCode::InvalidChannelId},
		{"invalid_community_id", EHaivenWsErrorCode::InvalidCommunityId},
		{"invalid_before_community_id", EHaivenWsErrorCode::InvalidBeforeCommunityId},
		{"invalid_message_id", EHaivenWsErrorCode::InvalidMessageId},
		{"invalid_parent_message_id", EHaivenWsErrorCode::InvalidParentMessageId},
		{"invalid_before_message_id", EHaivenWsErrorCode::InvalidBeforeMessageId},
		{"invalid_member_id", EHaivenWsErrorCode::InvalidMemberId},
		{"invalid_group_id", EHaivenWsErrorCode::InvalidGroupId},
		{"invalid_group_name", EHaivenWsErrorCode::InvalidGroupName},
		{"invalid_user_id", EHaivenWsErrorCode::InvalidUserId},
		{"invalid_limit", EHaivenWsErrorCode::InvalidLimit},
		{"invalid_community_name", EHaivenWsErrorCode::InvalidCommunityName},
		{"invalid_channel_name", EHaivenWsErrorCode::InvalidChannelName},
		{"not_community_owner", EHaivenWsErrorCode::NotCommunityOwner},
		{"not_community_member", EHaivenWsErrorCode::NotCommunityMember},
		{"not_channel_member", EHaivenWsErrorCode::NotChannelMember},
		{"not_message_author", EHaivenWsErrorCode::NotMessageAuthor},
		{"content_required", EHaivenWsErrorCode::ContentRequired},
		{"content_too_long", EHaivenWsErrorCode::ContentTooLong},
		{"client_message_id_invalid", EHaivenWsErrorCode::ClientMessageIdInvalid},
		{"client_message_id_conflict", EHaivenWsErrorCode::ClientMessageIdConflict},
		{"cannot_remove_owner", EHaivenWsErrorCode::CannotRemoveOwner},
		{"dm_self_forbidden", EHaivenWsErrorCode::DmSelfForbidden},
		{"not_friends", EHaivenWsErrorCode::NotFriends},
		{"request_not_found", EHaivenWsErrorCode::RequestNotFound},
		{"user_not_found", EHaivenWsErrorCode::UserNotFound},
		{"report_reason_invalid", EHaivenWsErrorCode::ReportReasonInvalid},
		{"report_self_forbidden", EHaivenWsErrorCode::ReportSelfForbidden},
		{"report_limit_reached", EHaivenWsErrorCode::ReportLimitReached},
		{"message_not_accessible", EHaivenWsErrorCode::MessageNotAccessible},
		{"invalid_scope", EHaivenWsErrorCode::InvalidScope},
		{"invalid_resource_id", EHaivenWsErrorCode::InvalidResourceId},
		{"invalid_role_id", EHaivenWsErrorCode::InvalidRoleId},
		{"invalid_role_name", EHaivenWsErrorCode::InvalidRoleName},
		{"no_permissions_provided", EHaivenWsErrorCode::NoPermissionsProvided},
		{"unknown_permission", EHaivenWsErrorCode::UnknownPermission},
		{"permission_not_in_scope", EHaivenWsErrorCode::PermissionNotInScope},
		{"user_not_member", EHaivenWsErrorCode::UserNotMember},
		{"role_not_in_scope", EHaivenWsErrorCode::RoleNotInScope},
		{"role_not_owned", EHaivenWsErrorCode::RoleNotOwned},
		{"system_role_forbidden", EHaivenWsErrorCode::SystemRoleForbidden},
		{"role_not_found", EHaivenWsErrorCode::RoleNotFound},
		{"unknown_availability", EHaivenWsErrorCode::UnknownAvailability},
		{"invalid_status_emoji", EHaivenWsErrorCode::InvalidStatusEmoji},
		{"status_text_too_long", EHaivenWsErrorCode::StatusTextTooLong},
		{"invalid_emoji", EHaivenWsErrorCode::InvalidEmoji},
		{"emoji_not_owned", EHaivenWsErrorCode::EmojiNotOwned},
		{"age_assurance_unavailable", EHaivenWsErrorCode::AgeAssuranceUnavailable},
		{"age_verification_required", EHaivenWsErrorCode::AgeVerificationRequired},
		{"parental_consent_required", EHaivenWsErrorCode::ParentalConsentRequired},
		{"jurisdiction_prohibited", EHaivenWsErrorCode::JurisdictionProhibited},
		{"own_age_verification_required", EHaivenWsErrorCode::OwnAgeVerificationRequired},
		{"child_lite_access_available", EHaivenWsErrorCode::ChildLiteAccessAvailable},
		{"player_opt_in_required", EHaivenWsErrorCode::PlayerOptInRequired},
		{"parental_consent_denied", EHaivenWsErrorCode::ParentalConsentDenied},
		{"client_closed_request", EHaivenWsErrorCode::ClientClosedRequest},
		{"session_not_found", EHaivenWsErrorCode::SessionNotFound},
		{"peer_not_in_session", EHaivenWsErrorCode::PeerNotInSession},
		{"relay_unavailable", EHaivenWsErrorCode::RelayUnavailable},
		{"account_disabled", EHaivenWsErrorCode::AccountDisabled},
		{"account_banned", EHaivenWsErrorCode::AccountBanned},
	};
	for (const auto& Entry : Values)
	{
		if (Wire == Entry.first)
		{
			return Entry.second;
		}
	}
	return EHaivenWsErrorCode::Unrecognized;
}

FString UHaivenBlueprintContracts::WsErrorCodeToString(EHaivenWsErrorCode Value)
{
	switch (Value)
	{
	case EHaivenWsErrorCode::Unauthorized:
		return TEXT("unauthorized");
	case EHaivenWsErrorCode::Forbidden:
		return TEXT("forbidden");
	case EHaivenWsErrorCode::InternalError:
		return TEXT("internal_error");
	case EHaivenWsErrorCode::InvalidPayload:
		return TEXT("invalid_payload");
	case EHaivenWsErrorCode::RoomNotFound:
		return TEXT("room_not_found");
	case EHaivenWsErrorCode::MessageNotFound:
		return TEXT("message_not_found");
	case EHaivenWsErrorCode::DbFailed:
		return TEXT("db_failed");
	case EHaivenWsErrorCode::InvalidToken:
		return TEXT("invalid_token");
	case EHaivenWsErrorCode::ExpiredToken:
		return TEXT("expired_token");
	case EHaivenWsErrorCode::UnknownMessageType:
		return TEXT("unknown_message_type");
	case EHaivenWsErrorCode::RateLimited:
		return TEXT("rate_limited");
	case EHaivenWsErrorCode::InvalidChannelId:
		return TEXT("invalid_channel_id");
	case EHaivenWsErrorCode::InvalidCommunityId:
		return TEXT("invalid_community_id");
	case EHaivenWsErrorCode::InvalidBeforeCommunityId:
		return TEXT("invalid_before_community_id");
	case EHaivenWsErrorCode::InvalidMessageId:
		return TEXT("invalid_message_id");
	case EHaivenWsErrorCode::InvalidParentMessageId:
		return TEXT("invalid_parent_message_id");
	case EHaivenWsErrorCode::InvalidBeforeMessageId:
		return TEXT("invalid_before_message_id");
	case EHaivenWsErrorCode::InvalidMemberId:
		return TEXT("invalid_member_id");
	case EHaivenWsErrorCode::InvalidGroupId:
		return TEXT("invalid_group_id");
	case EHaivenWsErrorCode::InvalidGroupName:
		return TEXT("invalid_group_name");
	case EHaivenWsErrorCode::InvalidUserId:
		return TEXT("invalid_user_id");
	case EHaivenWsErrorCode::InvalidLimit:
		return TEXT("invalid_limit");
	case EHaivenWsErrorCode::InvalidCommunityName:
		return TEXT("invalid_community_name");
	case EHaivenWsErrorCode::InvalidChannelName:
		return TEXT("invalid_channel_name");
	case EHaivenWsErrorCode::NotCommunityOwner:
		return TEXT("not_community_owner");
	case EHaivenWsErrorCode::NotCommunityMember:
		return TEXT("not_community_member");
	case EHaivenWsErrorCode::NotChannelMember:
		return TEXT("not_channel_member");
	case EHaivenWsErrorCode::NotMessageAuthor:
		return TEXT("not_message_author");
	case EHaivenWsErrorCode::ContentRequired:
		return TEXT("content_required");
	case EHaivenWsErrorCode::ContentTooLong:
		return TEXT("content_too_long");
	case EHaivenWsErrorCode::ClientMessageIdInvalid:
		return TEXT("client_message_id_invalid");
	case EHaivenWsErrorCode::ClientMessageIdConflict:
		return TEXT("client_message_id_conflict");
	case EHaivenWsErrorCode::CannotRemoveOwner:
		return TEXT("cannot_remove_owner");
	case EHaivenWsErrorCode::DmSelfForbidden:
		return TEXT("dm_self_forbidden");
	case EHaivenWsErrorCode::NotFriends:
		return TEXT("not_friends");
	case EHaivenWsErrorCode::RequestNotFound:
		return TEXT("request_not_found");
	case EHaivenWsErrorCode::UserNotFound:
		return TEXT("user_not_found");
	case EHaivenWsErrorCode::ReportReasonInvalid:
		return TEXT("report_reason_invalid");
	case EHaivenWsErrorCode::ReportSelfForbidden:
		return TEXT("report_self_forbidden");
	case EHaivenWsErrorCode::ReportLimitReached:
		return TEXT("report_limit_reached");
	case EHaivenWsErrorCode::MessageNotAccessible:
		return TEXT("message_not_accessible");
	case EHaivenWsErrorCode::InvalidScope:
		return TEXT("invalid_scope");
	case EHaivenWsErrorCode::InvalidResourceId:
		return TEXT("invalid_resource_id");
	case EHaivenWsErrorCode::InvalidRoleId:
		return TEXT("invalid_role_id");
	case EHaivenWsErrorCode::InvalidRoleName:
		return TEXT("invalid_role_name");
	case EHaivenWsErrorCode::NoPermissionsProvided:
		return TEXT("no_permissions_provided");
	case EHaivenWsErrorCode::UnknownPermission:
		return TEXT("unknown_permission");
	case EHaivenWsErrorCode::PermissionNotInScope:
		return TEXT("permission_not_in_scope");
	case EHaivenWsErrorCode::UserNotMember:
		return TEXT("user_not_member");
	case EHaivenWsErrorCode::RoleNotInScope:
		return TEXT("role_not_in_scope");
	case EHaivenWsErrorCode::RoleNotOwned:
		return TEXT("role_not_owned");
	case EHaivenWsErrorCode::SystemRoleForbidden:
		return TEXT("system_role_forbidden");
	case EHaivenWsErrorCode::RoleNotFound:
		return TEXT("role_not_found");
	case EHaivenWsErrorCode::UnknownAvailability:
		return TEXT("unknown_availability");
	case EHaivenWsErrorCode::InvalidStatusEmoji:
		return TEXT("invalid_status_emoji");
	case EHaivenWsErrorCode::StatusTextTooLong:
		return TEXT("status_text_too_long");
	case EHaivenWsErrorCode::InvalidEmoji:
		return TEXT("invalid_emoji");
	case EHaivenWsErrorCode::EmojiNotOwned:
		return TEXT("emoji_not_owned");
	case EHaivenWsErrorCode::AgeAssuranceUnavailable:
		return TEXT("age_assurance_unavailable");
	case EHaivenWsErrorCode::AgeVerificationRequired:
		return TEXT("age_verification_required");
	case EHaivenWsErrorCode::ParentalConsentRequired:
		return TEXT("parental_consent_required");
	case EHaivenWsErrorCode::JurisdictionProhibited:
		return TEXT("jurisdiction_prohibited");
	case EHaivenWsErrorCode::OwnAgeVerificationRequired:
		return TEXT("own_age_verification_required");
	case EHaivenWsErrorCode::ChildLiteAccessAvailable:
		return TEXT("child_lite_access_available");
	case EHaivenWsErrorCode::PlayerOptInRequired:
		return TEXT("player_opt_in_required");
	case EHaivenWsErrorCode::ParentalConsentDenied:
		return TEXT("parental_consent_denied");
	case EHaivenWsErrorCode::ClientClosedRequest:
		return TEXT("client_closed_request");
	case EHaivenWsErrorCode::SessionNotFound:
		return TEXT("session_not_found");
	case EHaivenWsErrorCode::PeerNotInSession:
		return TEXT("peer_not_in_session");
	case EHaivenWsErrorCode::RelayUnavailable:
		return TEXT("relay_unavailable");
	case EHaivenWsErrorCode::AccountDisabled:
		return TEXT("account_disabled");
	case EHaivenWsErrorCode::AccountBanned:
		return TEXT("account_banned");
	default:
		return FString();
	}
}

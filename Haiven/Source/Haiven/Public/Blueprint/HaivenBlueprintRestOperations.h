// Generated from the published Haiven contract schemas. Do not edit by hand.
//
// One async node per sendable REST operation: typed path and query pins, a
// typed body pin where the body is a component, and a Completed pin carrying the
// typed reply. It builds the request with the C++ SDK's builder and sends it
// through UHaivenSubsystem; a reply that does not match its schema fails.

#pragma once

#include "CoreMinimal.h"
#include "Blueprint/HaivenBlueprintRestTypes.h"
#include "HaivenAsyncActions.h"
#include "HaivenClientTypes.h"
#include "Kismet/BlueprintAsyncActionBase.h"
#include "HaivenBlueprintRestOperations.generated.h"

class UHaivenSubsystem;

DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestAgeGateRequirementsResponseCompleted, const FHaivenHttpResult&, Result, const FHaivenRestAgeGateRequirementsResponse&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestAnnouncementPageCompleted, const FHaivenHttpResult&, Result, const FHaivenRestAnnouncementPage&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestUnreadCountCompleted, const FHaivenHttpResult&, Result, const FHaivenRestUnreadCount&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestAnnouncementCompleted, const FHaivenHttpResult&, Result, const FHaivenRestAnnouncement&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestAppPageCompleted, const FHaivenHttpResult&, Result, const FHaivenRestAppPage&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestTagListCompleted, const FHaivenHttpResult&, Result, const TArray<FHaivenRestTag>&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestStoreAppCompleted, const FHaivenHttpResult&, Result, const FHaivenRestStoreApp&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestAppCommunitiesResponseCompleted, const FHaivenHttpResult&, Result, const FHaivenRestAppCommunitiesResponse&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestLoginResponseCompleted, const FHaivenHttpResult&, Result, const FHaivenRestLoginResponse&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestCreateHandoffResponseCompleted, const FHaivenHttpResult&, Result, const FHaivenRestCreateHandoffResponse&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestHandoffEntryCompleted, const FHaivenHttpResult&, Result, const FHaivenRestHandoffEntry&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestHandoffCredentialCompleted, const FHaivenHttpResult&, Result, const FHaivenRestHandoffCredential&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestSignupResponseCompleted, const FHaivenHttpResult&, Result, const FHaivenRestSignupResponse&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestResendConfirmationCodeResponseCompleted, const FHaivenHttpResult&, Result, const FHaivenRestResendConfirmationCodeResponse&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestValidateEmailResponseCompleted, const FHaivenHttpResult&, Result, const FHaivenRestValidateEmailResponse&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestFederatedResultResponseCompleted, const FHaivenHttpResult&, Result, const FHaivenRestFederatedResultResponse&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestAvatarFramesResponseCompleted, const FHaivenHttpResult&, Result, const FHaivenRestAvatarFramesResponse&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestCatalogPageCompleted, const FHaivenHttpResult&, Result, const FHaivenRestCatalogPage&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestFetchMessagesResponseCompleted, const FHaivenHttpResult&, Result, const FHaivenRestFetchMessagesResponse&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestCommunitiesListResponseListCompleted, const FHaivenHttpResult&, Result, const TArray<FHaivenRestCommunitiesListResponse>&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestCommunityResponseCompleted, const FHaivenHttpResult&, Result, const FHaivenRestCommunityResponse&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestPublicCommunitiesListResponseListCompleted, const FHaivenHttpResult&, Result, const TArray<FHaivenRestPublicCommunitiesListResponse>&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestCommunitiesListResponseCompleted, const FHaivenHttpResult&, Result, const FHaivenRestCommunitiesListResponse&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestChannelResponseListCompleted, const FHaivenHttpResult&, Result, const TArray<FHaivenRestChannelResponse>&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestCreateChannelRowCompleted, const FHaivenHttpResult&, Result, const FHaivenRestCreateChannelRow&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestUpdateChannelRowCompleted, const FHaivenHttpResult&, Result, const FHaivenRestUpdateChannelRow&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestChannelAudienceCompleted, const FHaivenHttpResult&, Result, const FHaivenRestChannelAudience&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestGroupResponseListCompleted, const FHaivenHttpResult&, Result, const TArray<FHaivenRestGroupResponse>&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestGroupResponseCompleted, const FHaivenHttpResult&, Result, const FHaivenRestGroupResponse&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestCommunityGroupMembersPageCompleted, const FHaivenHttpResult&, Result, const FHaivenRestCommunityGroupMembersPage&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestCreateImageItemResponseCompleted, const FHaivenHttpResult&, Result, const FHaivenRestCreateImageItemResponse&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestScanningCompleted, const FHaivenHttpResult&, Result, const FHaivenRestScanning&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestInviteResponseListCompleted, const FHaivenHttpResult&, Result, const TArray<FHaivenRestInviteResponse>&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestInviteResponseCompleted, const FHaivenHttpResult&, Result, const FHaivenRestInviteResponse&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestCommunityJoinRequestsPageCompleted, const FHaivenHttpResult&, Result, const FHaivenRestCommunityJoinRequestsPage&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestCommunityMembersPageCompleted, const FHaivenHttpResult&, Result, const FHaivenRestCommunityMembersPage&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestCommunityStatsResponseCompleted, const FHaivenHttpResult&, Result, const FHaivenRestCommunityStatsResponse&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestDMListingListCompleted, const FHaivenHttpResult&, Result, const TArray<FHaivenRestDMListing>&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestDMCompleted, const FHaivenHttpResult&, Result, const FHaivenRestDM&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestMessageSubmissionCompleted, const FHaivenHttpResult&, Result, const FHaivenRestMessageSubmission&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestMessageEventCompleted, const FHaivenHttpResult&, Result, const FHaivenRestMessageEvent&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestRewardClaimResponseCompleted, const FHaivenHttpResult&, Result, const FHaivenRestRewardClaimResponse&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestGameAccessResponseCompleted, const FHaivenHttpResult&, Result, const FHaivenRestGameAccessResponse&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestSessionListCompleted, const FHaivenHttpResult&, Result, const FHaivenRestSessionList&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestCreateResponseCompleted, const FHaivenHttpResult&, Result, const FHaivenRestCreateResponse&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestRosterCompleted, const FHaivenHttpResult&, Result, const FHaivenRestRoster&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestDeclareChatResponseCompleted, const FHaivenHttpResult&, Result, const FHaivenRestDeclareChatResponse&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestJoinResponseCompleted, const FHaivenHttpResult&, Result, const FHaivenRestJoinResponse&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestWebhookResponseCompleted, const FHaivenHttpResult&, Result, const FHaivenRestWebhookResponse&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestDocumentResponseCompleted, const FHaivenHttpResult&, Result, const FHaivenRestDocumentResponse&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestMotdCompleted, const FHaivenHttpResult&, Result, const FHaivenRestMotd&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestOnLoadResponseCompleted, const FHaivenHttpResult&, Result, const FHaivenRestOnLoadResponse&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestNotificationListCompleted, const FHaivenHttpResult&, Result, const TArray<FHaivenRestNotification>&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestDefinitionListCompleted, const FHaivenHttpResult&, Result, const TArray<FHaivenRestDefinition>&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestRoleListCompleted, const FHaivenHttpResult&, Result, const TArray<FHaivenRestRole>&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestRoleCompleted, const FHaivenHttpResult&, Result, const FHaivenRestRole&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestKeysResponseCompleted, const FHaivenHttpResult&, Result, const FHaivenRestKeysResponse&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestStudioProfileResponseCompleted, const FHaivenHttpResult&, Result, const FHaivenRestStudioProfileResponse&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestPublicUserProfileResponseCompleted, const FHaivenHttpResult&, Result, const FHaivenRestPublicUserProfileResponse&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestIngestAnalyticsResponseCompleted, const FHaivenHttpResult&, Result, const FHaivenRestIngestAnalyticsResponse&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestReportTelemetryErrorResponseCompleted, const FHaivenHttpResult&, Result, const FHaivenRestReportTelemetryErrorResponse&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestSearchMatchResponseCompleted, const FHaivenHttpResult&, Result, const FHaivenRestSearchMatchResponse&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestStoreFrontCompleted, const FHaivenHttpResult&, Result, const FHaivenRestStoreFront&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestSubscriptionStateCompleted, const FHaivenHttpResult&, Result, const FHaivenRestSubscriptionState&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestPurchaseCompleted, const FHaivenHttpResult&, Result, const FHaivenRestPurchase&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestCurrentUserSessionResponseCompleted, const FHaivenHttpResult&, Result, const FHaivenRestCurrentUserSessionResponse&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestAgeGateStatusCompleted, const FHaivenHttpResult&, Result, const FHaivenRestAgeGateStatus&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestGenerateOTPResponseCompleted, const FHaivenHttpResult&, Result, const FHaivenRestGenerateOTPResponse&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestAgeCheckResponseCompleted, const FHaivenHttpResult&, Result, const FHaivenRestAgeCheckResponse&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestAgeGateUpgradeResponseCompleted, const FHaivenHttpResult&, Result, const FHaivenRestAgeGateUpgradeResponse&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestParentLinkCancelResponseCompleted, const FHaivenHttpResult&, Result, const FHaivenRestParentLinkCancelResponse&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestParentLinkInviteResponseCompleted, const FHaivenHttpResult&, Result, const FHaivenRestParentLinkInviteResponse&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestParentLinkStatusCompleted, const FHaivenHttpResult&, Result, const FHaivenRestParentLinkStatus&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestVerificationHandleResponseCompleted, const FHaivenHttpResult&, Result, const FHaivenRestVerificationHandleResponse&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestWidgetURLResponseCompleted, const FHaivenHttpResult&, Result, const FHaivenRestWidgetURLResponse&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestAccountBanResponseCompleted, const FHaivenHttpResult&, Result, const FHaivenRestAccountBanResponse&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestBlockedUserListCompleted, const FHaivenHttpResult&, Result, const TArray<FHaivenRestBlockedUser>&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestUserBlockCompleted, const FHaivenHttpResult&, Result, const FHaivenRestUserBlock&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestDataExportStatusResponseCompleted, const FHaivenHttpResult&, Result, const FHaivenRestDataExportStatusResponse&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestDataExportDownloadResponseCompleted, const FHaivenHttpResult&, Result, const FHaivenRestDataExportDownloadResponse&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestDisableAccountResponseCompleted, const FHaivenHttpResult&, Result, const FHaivenRestDisableAccountResponse&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestDisablePreviewResponseCompleted, const FHaivenHttpResult&, Result, const FHaivenRestDisablePreviewResponse&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestListResponseCompleted, const FHaivenHttpResult&, Result, const FHaivenRestListResponse&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestAccountEntitlementsResponseCompleted, const FHaivenHttpResult&, Result, const FHaivenRestAccountEntitlementsResponse&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestFriendListingListCompleted, const FHaivenHttpResult&, Result, const TArray<FHaivenRestFriendListing>&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestFriendRequestListCompleted, const FHaivenHttpResult&, Result, const TArray<FHaivenRestFriendRequest>&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestUserRelationshipCompleted, const FHaivenHttpResult&, Result, const FHaivenRestUserRelationship&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestRemovedFriendCompleted, const FHaivenHttpResult&, Result, const FHaivenRestRemovedFriend&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestUserFriendSettingCompleted, const FHaivenHttpResult&, Result, const FHaivenRestUserFriendSetting&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestGameCredentialsResponseCompleted, const FHaivenHttpResult&, Result, const FHaivenRestGameCredentialsResponse&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestInterestsCompleted, const FHaivenHttpResult&, Result, const FHaivenRestInterests&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestInventoryResponseCompleted, const FHaivenHttpResult&, Result, const FHaivenRestInventoryResponse&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestPresenceMessageCompleted, const FHaivenHttpResult&, Result, const FHaivenRestPresenceMessage&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestAvailabilityCompleted, const FHaivenHttpResult&, Result, const FHaivenRestAvailability&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestStatusCompleted, const FHaivenHttpResult&, Result, const FHaivenRestStatus&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestUserProfileResponseCompleted, const FHaivenHttpResult&, Result, const FHaivenRestUserProfileResponse&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestUpdateUserProfileResponseCompleted, const FHaivenHttpResult&, Result, const FHaivenRestUpdateUserProfileResponse&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestReferralResponseCompleted, const FHaivenHttpResult&, Result, const FHaivenRestReferralResponse&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestRewardEligibilityResponseCompleted, const FHaivenHttpResult&, Result, const FHaivenRestRewardEligibilityResponse&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestListSessionsResponseCompleted, const FHaivenHttpResult&, Result, const FHaivenRestListSessionsResponse&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestUserSettingsDataCompleted, const FHaivenHttpResult&, Result, const FHaivenRestUserSettingsData&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestSignInMethodsResponseCompleted, const FHaivenHttpResult&, Result, const FHaivenRestSignInMethodsResponse&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRestStartFederatedLinkResponseCompleted, const FHaivenHttpResult&, Result, const FHaivenRestStartFederatedLinkResponse&, Payload);

UCLASS()
class HAIVEN_API UHaivenRestGetAgeGateRequirementsAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** GET /age-gate/requirements -- Get a jurisdiction's age-gate requirements */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestGetAgeGateRequirementsAsyncAction* RestGetAgeGateRequirements(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& Jurisdiction);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestAgeGateRequirementsResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestGetAnnouncementsAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** GET /announcements -- Announcements */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject", AdvancedDisplay = "bHasCategory,Category,bHasLimit,Limit,bHasOffset,Offset"), Category = "Haiven|REST")
	static UHaivenRestGetAnnouncementsAsyncAction* RestGetAnnouncements(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, bool bHasCategory, const FString& Category, bool bHasLimit, int64 Limit, bool bHasOffset, int64 Offset);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestAnnouncementPageCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestGetAnnouncementsUnreadAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** GET /announcements/unread -- Unread announcement count */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestGetAnnouncementsUnreadAsyncAction* RestGetAnnouncementsUnread(UObject* WorldContextObject, UHaivenSubsystem* Subsystem);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestUnreadCountCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestGetAnnouncementsAnnouncementIdAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** GET /announcements/{announcement_id} -- Announcement */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestGetAnnouncementsAnnouncementIdAsyncAction* RestGetAnnouncementsAnnouncementId(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& AnnouncementId);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestAnnouncementCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostAnnouncementsAnnouncementIdReadAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /announcements/{announcement_id}/read -- Mark an announcement read */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostAnnouncementsAnnouncementIdReadAsyncAction* RestPostAnnouncementsAnnouncementIdRead(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& AnnouncementId);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	/** The request succeeded with no response body. Carries the HTTP result. */
	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestGetAppsAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** GET /apps -- Browse and search the store */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject", AdvancedDisplay = "bHasQ,Q,bHasTag,Tag,bHasPlatform,Platform,bHasEarlyAccess,EarlyAccess,bHasSort,Sort,bHasLimit,Limit,bHasOffset,Offset,bHasReleased,Released"), Category = "Haiven|REST")
	static UHaivenRestGetAppsAsyncAction* RestGetApps(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, bool bHasQ, const FString& Q, bool bHasTag, const TArray<FString>& Tag, bool bHasPlatform, const FString& Platform, bool bHasEarlyAccess, bool EarlyAccess, bool bHasSort, const FString& Sort, bool bHasLimit, int64 Limit, bool bHasOffset, int64 Offset, bool bHasReleased, bool Released);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestAppPageCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestGetAppsTagsAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** GET /apps/tags -- Get all tags in the database */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestGetAppsTagsAsyncAction* RestGetAppsTags(UObject* WorldContextObject, UHaivenSubsystem* Subsystem);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestTagListCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestGetAppsAppIdAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** GET /apps/{app_id} -- An app's store page */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestGetAppsAppIdAsyncAction* RestGetAppsAppId(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& AppId);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestStoreAppCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestGetAppsAppIdCommunitiesAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** GET /apps/{app_id}/communities -- Store page community snapshot */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject", AdvancedDisplay = "bHasLimit,Limit"), Category = "Haiven|REST")
	static UHaivenRestGetAppsAppIdCommunitiesAsyncAction* RestGetAppsAppIdCommunities(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& AppId, bool bHasLimit, int64 Limit);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestAppCommunitiesResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPutAppsAppIdFollowAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** PUT /apps/{app_id}/follow -- Follow a game */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPutAppsAppIdFollowAsyncAction* RestPutAppsAppIdFollow(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& AppId);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	/** The request succeeded with no response body. Carries the HTTP result. */
	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestDeleteAppsAppIdFollowAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** DELETE /apps/{app_id}/follow -- Unfollow a game */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestDeleteAppsAppIdFollowAsyncAction* RestDeleteAppsAppIdFollow(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& AppId);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	/** The request succeeded with no response body. Carries the HTTP result. */
	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostAppsAppIdReportAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /apps/{app_id}/report -- Report App */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostAppsAppIdReportAsyncAction* RestPostAppsAppIdReport(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& AppId, const FHaivenRestAppReportRequest& Body);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	/** The request succeeded with no response body. Carries the HTTP result. */
	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPutAppsAppIdWishlistAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** PUT /apps/{app_id}/wishlist -- Put a game on my wishlist */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPutAppsAppIdWishlistAsyncAction* RestPutAppsAppIdWishlist(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& AppId);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	/** The request succeeded with no response body. Carries the HTTP result. */
	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestDeleteAppsAppIdWishlistAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** DELETE /apps/{app_id}/wishlist -- Take a game off my wishlist */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestDeleteAppsAppIdWishlistAsyncAction* RestDeleteAppsAppIdWishlist(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& AppId);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	/** The request succeeded with no response body. Carries the HTTP result. */
	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostAuthBanAppealAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /auth/ban-appeal -- Appeal a ban */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostAuthBanAppealAsyncAction* RestPostAuthBanAppeal(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FHaivenRestBanAppealRequest& Body);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	/** The request succeeded with no response body. Carries the HTTP result. */
	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostAuthChallengeAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /auth/challenge -- Respond to an auth challenge */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostAuthChallengeAsyncAction* RestPostAuthChallenge(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FHaivenRestRespondToChallengeRequest& Body);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestLoginResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostAuthConfirmForgotPasswordAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /auth/confirm-forgot-password -- Confirm forgot password request */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostAuthConfirmForgotPasswordAsyncAction* RestPostAuthConfirmForgotPassword(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FHaivenRestConfirmForgotPasswordRequest& Body);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	/** The request succeeded with no response body. Carries the HTTP result. */
	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostAuthForgotPasswordAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /auth/forgot-password -- Forgot password request */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostAuthForgotPasswordAsyncAction* RestPostAuthForgotPassword(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FHaivenRestForgotPasswordRequest& Body);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	/** The request succeeded with no response body. Carries the HTTP result. */
	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostAuthHandoffAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /auth/handoff -- Create a game login handoff code */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostAuthHandoffAsyncAction* RestPostAuthHandoff(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FHaivenRestCreateHandoffRequest& Body);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestCreateHandoffResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestGetAuthHandoffConfigAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** GET /auth/handoff/config -- Validate a game login handoff entry */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject", AdvancedDisplay = "bHasEnvironmentId,EnvironmentId,bHasIntegrationId,IntegrationId,bHasCompletion,Completion,bHasRedirectUri,RedirectUri,bHasState,State,bHasCodeChallenge,CodeChallenge,bHasCodeChallengeMethod,CodeChallengeMethod,bHasInstructionsId,InstructionsId,bHasScreenHint,ScreenHint"), Category = "Haiven|REST")
	static UHaivenRestGetAuthHandoffConfigAsyncAction* RestGetAuthHandoffConfig(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, bool bHasEnvironmentId, const FString& EnvironmentId, bool bHasIntegrationId, const FString& IntegrationId, bool bHasCompletion, const FString& Completion, bool bHasRedirectUri, const FString& RedirectUri, bool bHasState, const FString& State, bool bHasCodeChallenge, const FString& CodeChallenge, bool bHasCodeChallengeMethod, const FString& CodeChallengeMethod, bool bHasInstructionsId, const FString& InstructionsId, bool bHasScreenHint, const FString& ScreenHint);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestHandoffEntryCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestGetAuthHandoffCredentialAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** GET /auth/handoff/credential -- Read the current handoff credential */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject", AdvancedDisplay = "bHasEnvironmentId,EnvironmentId,bHasIntegrationId,IntegrationId"), Category = "Haiven|REST")
	static UHaivenRestGetAuthHandoffCredentialAsyncAction* RestGetAuthHandoffCredential(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, bool bHasEnvironmentId, const FString& EnvironmentId, bool bHasIntegrationId, const FString& IntegrationId);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestHandoffCredentialCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostAuthLoginAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /auth/login -- Login user */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostAuthLoginAsyncAction* RestPostAuthLogin(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FHaivenRestLoginRequest& Body);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestLoginResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostAuthLogoutAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /auth/logout -- Logout user */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject", AdvancedDisplay = "bHasBody,Body"), Category = "Haiven|REST")
	static UHaivenRestPostAuthLogoutAsyncAction* RestPostAuthLogout(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, bool bHasBody, const FHaivenRestRefreshRequest& Body);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	/** The request succeeded with no response body. Carries the HTTP result. */
	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostAuthReenableAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /auth/reenable -- Email a code that re-enables a disabled account */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostAuthReenableAsyncAction* RestPostAuthReenable(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FHaivenRestReenableRequest& Body);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	/** The request succeeded with no response body. Carries the HTTP result. */
	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostAuthReenableConfirmAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /auth/reenable/confirm -- Re-enable a disabled account */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostAuthReenableConfirmAsyncAction* RestPostAuthReenableConfirm(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FHaivenRestConfirmReenableRequest& Body);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	/** The request succeeded with no response body. Carries the HTTP result. */
	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostAuthRefreshAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /auth/refresh -- Refresh user session */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject", AdvancedDisplay = "bHasBody,Body"), Category = "Haiven|REST")
	static UHaivenRestPostAuthRefreshAsyncAction* RestPostAuthRefresh(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, bool bHasBody, const FHaivenRestRefreshRequest& Body);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestLoginResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostAuthSignupAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /auth/signup -- Create a new account */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostAuthSignupAsyncAction* RestPostAuthSignup(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FHaivenRestSignupRequest& Body);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestSignupResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostAuthSignupConfirmAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /auth/signup/confirm -- Confirm signup email verification code */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostAuthSignupConfirmAsyncAction* RestPostAuthSignupConfirm(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FHaivenRestConfirmValidationCodeRequest& Body);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	/** The request succeeded with no response body. Carries the HTTP result. */
	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostAuthSignupResendCodeAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /auth/signup/resend-code -- Resend signup email verification code */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostAuthSignupResendCodeAsyncAction* RestPostAuthSignupResendCode(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FHaivenRestResendConfirmationCodeRequest& Body);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestResendConfirmationCodeResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostAuthSignupValidateEmailAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /auth/signup/validate-email -- Start signup email verification */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostAuthSignupValidateEmailAsyncAction* RestPostAuthSignupValidateEmail(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FHaivenRestValidateEmailRequest& Body);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestValidateEmailResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostAuthSsoResultAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /auth/sso/result -- Redeem an SSO sign-in's outcome */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostAuthSsoResultAsyncAction* RestPostAuthSsoResult(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FHaivenRestFederatedResultRequest& Body);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestFederatedResultResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestGetAvatarFramesAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** GET /avatar-frames -- Avatar frame catalog */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestGetAvatarFramesAsyncAction* RestGetAvatarFrames(UObject* WorldContextObject, UHaivenSubsystem* Subsystem);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestAvatarFramesResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestGetCatalogOffersAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** GET /catalog/offers -- List or look up catalog offers */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject", AdvancedDisplay = "bHasOfferCode,OfferCode,bHasAfter,After,bHasLimit,Limit"), Category = "Haiven|REST")
	static UHaivenRestGetCatalogOffersAsyncAction* RestGetCatalogOffers(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, bool bHasOfferCode, const TArray<FString>& OfferCode, bool bHasAfter, const FString& After, bool bHasLimit, int64 Limit);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestCatalogPageCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostChatChannelsChannelIdLastReadMessageIdAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /chat/channels/{channel_id}/last-read/{message_id} -- Updates user last read */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostChatChannelsChannelIdLastReadMessageIdAsyncAction* RestPostChatChannelsChannelIdLastReadMessageId(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& ChannelId, const FString& MessageId);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	/** The request succeeded with no response body. Carries the HTTP result. */
	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestGetChatChannelsChannelIdMessagesAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** GET /chat/channels/{channel_id}/messages -- Get channel messages */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject", AdvancedDisplay = "bHasBeforeMessageId,BeforeMessageId,bHasParentMessageId,ParentMessageId,bHasLimit,Limit,bHasAfterMessageId,AfterMessageId"), Category = "Haiven|REST")
	static UHaivenRestGetChatChannelsChannelIdMessagesAsyncAction* RestGetChatChannelsChannelIdMessages(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& ChannelId, bool bHasBeforeMessageId, const FString& BeforeMessageId, bool bHasParentMessageId, const FString& ParentMessageId, bool bHasLimit, int64 Limit, bool bHasAfterMessageId, const FString& AfterMessageId);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestFetchMessagesResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestGetChatCommunitiesAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** GET /chat/communities -- Get users communities */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestGetChatCommunitiesAsyncAction* RestGetChatCommunities(UObject* WorldContextObject, UHaivenSubsystem* Subsystem);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestCommunitiesListResponseListCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostChatCommunitiesAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /chat/communities -- Create new chat community */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostChatCommunitiesAsyncAction* RestPostChatCommunities(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FHaivenRestCreateCommunityRequest& Body);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestCommunityResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestGetChatCommunitiesDiscoveryAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** GET /chat/communities/discovery -- Community Discovery */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject", AdvancedDisplay = "bHasBeforeCommunityId,BeforeCommunityId,bHasLimit,Limit,bHasQuery,Query"), Category = "Haiven|REST")
	static UHaivenRestGetChatCommunitiesDiscoveryAsyncAction* RestGetChatCommunitiesDiscovery(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, bool bHasBeforeCommunityId, const FString& BeforeCommunityId, bool bHasLimit, int64 Limit, bool bHasQuery, const FString& Query);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestPublicCommunitiesListResponseListCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostChatCommunitiesDiscoveryCommunityIdEndPreviewAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /chat/communities/discovery/{community_id}/end-preview -- Community Discovery End Preview */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostChatCommunitiesDiscoveryCommunityIdEndPreviewAsyncAction* RestPostChatCommunitiesDiscoveryCommunityIdEndPreview(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& CommunityId);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	/** The request succeeded with no response body. Carries the HTTP result. */
	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostChatCommunitiesDiscoveryCommunityIdPreviewAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /chat/communities/discovery/{community_id}/preview -- Community Discovery Preview */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostChatCommunitiesDiscoveryCommunityIdPreviewAsyncAction* RestPostChatCommunitiesDiscoveryCommunityIdPreview(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& CommunityId);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestCommunitiesListResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestGetChatCommunitiesCommunityIdAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** GET /chat/communities/{community_id} -- Get community */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestGetChatCommunitiesCommunityIdAsyncAction* RestGetChatCommunitiesCommunityId(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& CommunityId);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestCommunitiesListResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPatchChatCommunitiesCommunityIdAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** PATCH /chat/communities/{community_id} -- Update chat community */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPatchChatCommunitiesCommunityIdAsyncAction* RestPatchChatCommunitiesCommunityId(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& CommunityId, const FHaivenRestUpdateCommunityRequest& Body);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestCommunityResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestDeleteChatCommunitiesCommunityIdAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** DELETE /chat/communities/{community_id} -- Delete chat community */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestDeleteChatCommunitiesCommunityIdAsyncAction* RestDeleteChatCommunitiesCommunityId(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& CommunityId);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	/** The request succeeded with no response body. Carries the HTTP result. */
	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestGetChatCommunitiesCommunityIdChannelsAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** GET /chat/communities/{community_id}/channels -- Get community channels */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestGetChatCommunitiesCommunityIdChannelsAsyncAction* RestGetChatCommunitiesCommunityIdChannels(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& CommunityId);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestChannelResponseListCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostChatCommunitiesCommunityIdChannelsAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /chat/communities/{community_id}/channels -- Create a new channel */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostChatCommunitiesCommunityIdChannelsAsyncAction* RestPostChatCommunitiesCommunityIdChannels(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& CommunityId, const FHaivenRestCreateChannelRequest& Body);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestCreateChannelRowCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPatchChatCommunitiesCommunityIdChannelsChannelIdAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** PATCH /chat/communities/{community_id}/channels/{channel_id} -- Updates a channel */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPatchChatCommunitiesCommunityIdChannelsChannelIdAsyncAction* RestPatchChatCommunitiesCommunityIdChannelsChannelId(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& CommunityId, const FString& ChannelId, const FHaivenRestUpdateChannelRequest& Body);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestUpdateChannelRowCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPutChatCommunitiesCommunityIdChannelsChannelIdAudienceAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** PUT /chat/communities/{community_id}/channels/{channel_id}/audience -- Set who can see and post in a channel */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPutChatCommunitiesCommunityIdChannelsChannelIdAudienceAsyncAction* RestPutChatCommunitiesCommunityIdChannelsChannelIdAudience(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& CommunityId, const FString& ChannelId, const FHaivenRestChannelAudience& Body);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestChannelAudienceCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestGetChatCommunitiesCommunityIdGroupsAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** GET /chat/communities/{community_id}/groups -- Get community groups */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestGetChatCommunitiesCommunityIdGroupsAsyncAction* RestGetChatCommunitiesCommunityIdGroups(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& CommunityId);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestGroupResponseListCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostChatCommunitiesCommunityIdGroupsAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /chat/communities/{community_id}/groups -- Create community group */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostChatCommunitiesCommunityIdGroupsAsyncAction* RestPostChatCommunitiesCommunityIdGroups(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& CommunityId, const FHaivenRestCreateGroupRequest& Body);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestGroupResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPatchChatCommunitiesCommunityIdGroupsGroupIdAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** PATCH /chat/communities/{community_id}/groups/{group_id} -- Update community group */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPatchChatCommunitiesCommunityIdGroupsGroupIdAsyncAction* RestPatchChatCommunitiesCommunityIdGroupsGroupId(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& CommunityId, const FString& GroupId, const FHaivenRestCreateGroupRequest& Body);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestGroupResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestDeleteChatCommunitiesCommunityIdGroupsGroupIdAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** DELETE /chat/communities/{community_id}/groups/{group_id} -- Delete community group */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestDeleteChatCommunitiesCommunityIdGroupsGroupIdAsyncAction* RestDeleteChatCommunitiesCommunityIdGroupsGroupId(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& CommunityId, const FString& GroupId);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	/** The request succeeded with no response body. Carries the HTTP result. */
	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestGetChatCommunitiesCommunityIdGroupsGroupIdMembersAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** GET /chat/communities/{community_id}/groups/{group_id}/members -- List community group members */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject", AdvancedDisplay = "bHasAfterUserId,AfterUserId,bHasLimit,Limit"), Category = "Haiven|REST")
	static UHaivenRestGetChatCommunitiesCommunityIdGroupsGroupIdMembersAsyncAction* RestGetChatCommunitiesCommunityIdGroupsGroupIdMembers(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& CommunityId, const FString& GroupId, bool bHasAfterUserId, const FString& AfterUserId, bool bHasLimit, int64 Limit);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestCommunityGroupMembersPageCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostChatCommunitiesCommunityIdGroupsGroupIdMembersUserIdAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /chat/communities/{community_id}/groups/{group_id}/members/{user_id} -- Add community group member */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostChatCommunitiesCommunityIdGroupsGroupIdMembersUserIdAsyncAction* RestPostChatCommunitiesCommunityIdGroupsGroupIdMembersUserId(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& CommunityId, const FString& GroupId, const FString& UserId);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	/** The request succeeded with no response body. Carries the HTTP result. */
	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestDeleteChatCommunitiesCommunityIdGroupsGroupIdMembersUserIdAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** DELETE /chat/communities/{community_id}/groups/{group_id}/members/{user_id} -- Remove community group member */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestDeleteChatCommunitiesCommunityIdGroupsGroupIdMembersUserIdAsyncAction* RestDeleteChatCommunitiesCommunityIdGroupsGroupIdMembersUserId(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& CommunityId, const FString& GroupId, const FString& UserId);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	/** The request succeeded with no response body. Carries the HTTP result. */
	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostChatCommunitiesCommunityIdImagesAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /chat/communities/{community_id}/images -- Create community image */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostChatCommunitiesCommunityIdImagesAsyncAction* RestPostChatCommunitiesCommunityIdImages(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& CommunityId, const FHaivenRestCreateCommunityImageRequest& Body);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestCreateImageItemResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostChatCommunitiesCommunityIdImagesCompleteAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /chat/communities/{community_id}/images/complete -- Mark community image complete */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostChatCommunitiesCommunityIdImagesCompleteAsyncAction* RestPostChatCommunitiesCommunityIdImagesComplete(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& CommunityId, const FHaivenRestCompleteCommunityImageRequest& Body);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestScanningCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestDeleteChatCommunitiesCommunityIdImagesImageTypeAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** DELETE /chat/communities/{community_id}/images/{image_type} -- Clear community image */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestDeleteChatCommunitiesCommunityIdImagesImageTypeAsyncAction* RestDeleteChatCommunitiesCommunityIdImagesImageType(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& CommunityId, const FString& ImageType);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	/** The request succeeded with no response body. Carries the HTTP result. */
	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestGetChatCommunitiesCommunityIdInvitesAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** GET /chat/communities/{community_id}/invites -- List community invites */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestGetChatCommunitiesCommunityIdInvitesAsyncAction* RestGetChatCommunitiesCommunityIdInvites(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& CommunityId);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestInviteResponseListCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostChatCommunitiesCommunityIdInvitesAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /chat/communities/{community_id}/invites -- Creates new community invite */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostChatCommunitiesCommunityIdInvitesAsyncAction* RestPostChatCommunitiesCommunityIdInvites(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& CommunityId, const FHaivenRestCreateCommunityInviteRequest& Body);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestInviteResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostChatCommunitiesCommunityIdJoinAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /chat/communities/{community_id}/join -- Join community */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostChatCommunitiesCommunityIdJoinAsyncAction* RestPostChatCommunitiesCommunityIdJoin(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& CommunityId);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	/** The request succeeded with no response body. Carries the HTTP result. */
	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestGetChatCommunitiesCommunityIdJoinRequestsAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** GET /chat/communities/{community_id}/join-requests -- List community join requests */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject", AdvancedDisplay = "bHasAfterRequestId,AfterRequestId,bHasLimit,Limit"), Category = "Haiven|REST")
	static UHaivenRestGetChatCommunitiesCommunityIdJoinRequestsAsyncAction* RestGetChatCommunitiesCommunityIdJoinRequests(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& CommunityId, bool bHasAfterRequestId, const FString& AfterRequestId, bool bHasLimit, int64 Limit);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestCommunityJoinRequestsPageCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostChatCommunitiesCommunityIdJoinRequestsAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /chat/communities/{community_id}/join-requests -- Request to join community */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostChatCommunitiesCommunityIdJoinRequestsAsyncAction* RestPostChatCommunitiesCommunityIdJoinRequests(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& CommunityId);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	/** The request succeeded with no response body. Carries the HTTP result. */
	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostChatCommunitiesCommunityIdJoinRequestsRequestIdApproveAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /chat/communities/{community_id}/join-requests/{request_id}/approve -- Approve community join request */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostChatCommunitiesCommunityIdJoinRequestsRequestIdApproveAsyncAction* RestPostChatCommunitiesCommunityIdJoinRequestsRequestIdApprove(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& CommunityId, const FString& RequestId);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	/** The request succeeded with no response body. Carries the HTTP result. */
	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostChatCommunitiesCommunityIdJoinRequestsRequestIdDenyAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /chat/communities/{community_id}/join-requests/{request_id}/deny -- Deny community join request */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostChatCommunitiesCommunityIdJoinRequestsRequestIdDenyAsyncAction* RestPostChatCommunitiesCommunityIdJoinRequestsRequestIdDeny(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& CommunityId, const FString& RequestId);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	/** The request succeeded with no response body. Carries the HTTP result. */
	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestGetChatCommunitiesCommunityIdMembersAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** GET /chat/communities/{community_id}/members -- Get community members */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject", AdvancedDisplay = "bHasAfterMemberId,AfterMemberId,bHasLimit,Limit"), Category = "Haiven|REST")
	static UHaivenRestGetChatCommunitiesCommunityIdMembersAsyncAction* RestGetChatCommunitiesCommunityIdMembers(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& CommunityId, bool bHasAfterMemberId, const FString& AfterMemberId, bool bHasLimit, int64 Limit);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestCommunityMembersPageCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestDeleteChatCommunitiesCommunityIdMembersMemberIdAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** DELETE /chat/communities/{community_id}/members/{member_id} -- Remove community member */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestDeleteChatCommunitiesCommunityIdMembersMemberIdAsyncAction* RestDeleteChatCommunitiesCommunityIdMembersMemberId(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& CommunityId, const FString& MemberId);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	/** The request succeeded with no response body. Carries the HTTP result. */
	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPutChatCommunitiesCommunityIdOwnerAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** PUT /chat/communities/{community_id}/owner -- Transfer chat community ownership */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPutChatCommunitiesCommunityIdOwnerAsyncAction* RestPutChatCommunitiesCommunityIdOwner(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& CommunityId, const FHaivenRestTransferCommunityRequest& Body);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestCommunityResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostChatCommunitiesCommunityIdReportAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /chat/communities/{community_id}/report -- Report Community */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostChatCommunitiesCommunityIdReportAsyncAction* RestPostChatCommunitiesCommunityIdReport(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& CommunityId, const FHaivenRestCommunityReportRequest& Body);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	/** The request succeeded with no response body. Carries the HTTP result. */
	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestGetChatCommunitiesCommunityIdStatsAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** GET /chat/communities/{community_id}/stats -- Get community stats */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestGetChatCommunitiesCommunityIdStatsAsyncAction* RestGetChatCommunitiesCommunityIdStats(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& CommunityId);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestCommunityStatsResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestGetChatMeAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** GET /chat/me -- List User DMs */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestGetChatMeAsyncAction* RestGetChatMe(UObject* WorldContextObject, UHaivenSubsystem* Subsystem);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestDMListingListCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostChatMeChannelIdLeaveAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /chat/me/{channel_id}/leave -- Leave DM */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostChatMeChannelIdLeaveAsyncAction* RestPostChatMeChannelIdLeave(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& ChannelId);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	/** The request succeeded with no response body. Carries the HTTP result. */
	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostChatMeUserIdAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /chat/me/{user_id} -- Create new chat dm */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostChatMeUserIdAsyncAction* RestPostChatMeUserId(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& UserId);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestDMCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostChatMessagesAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /chat/messages -- Create message */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostChatMessagesAsyncAction* RestPostChatMessages(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FHaivenRestSendMessageRequest& Body);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestMessageSubmissionCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPatchChatMessagesAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** PATCH /chat/messages -- Edit message */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPatchChatMessagesAsyncAction* RestPatchChatMessages(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FHaivenRestEditMessageRequest& Body);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestMessageSubmissionCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestDeleteChatMessagesMessageIdAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** DELETE /chat/messages/{message_id} -- Delete message */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestDeleteChatMessagesMessageIdAsyncAction* RestDeleteChatMessagesMessageId(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& MessageId);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestMessageEventCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPutChatMessagesMessageIdReactionsEmojiAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** PUT /chat/messages/{message_id}/reactions/{emoji} -- Add my reaction to a message */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPutChatMessagesMessageIdReactionsEmojiAsyncAction* RestPutChatMessagesMessageIdReactionsEmoji(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& MessageId, const FString& Emoji);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	/** The request succeeded with no response body. Carries the HTTP result. */
	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestDeleteChatMessagesMessageIdReactionsEmojiAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** DELETE /chat/messages/{message_id}/reactions/{emoji} -- Remove my reaction from a message */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestDeleteChatMessagesMessageIdReactionsEmojiAsyncAction* RestDeleteChatMessagesMessageIdReactionsEmoji(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& MessageId, const FString& Emoji);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	/** The request succeeded with no response body. Carries the HTTP result. */
	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostChatMessagesMessageIdReportAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /chat/messages/{message_id}/report -- Report Message */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostChatMessagesMessageIdReportAsyncAction* RestPostChatMessagesMessageIdReport(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& MessageId, const FHaivenRestMessageReportRequest& Body);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	/** The request succeeded with no response body. Carries the HTTP result. */
	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostEnvironmentsRewardsClaimsAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /environments/rewards/claims -- Grant a subscriber reward from a game server */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostEnvironmentsRewardsClaimsAsyncAction* RestPostEnvironmentsRewardsClaims(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FHaivenRestServerClaimRewardRequest& Body);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestRewardClaimResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostEnvironmentsRewardsClaimsClaimIdConfirmAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /environments/rewards/claims/{claim_id}/confirm -- Confirm a player's reward claim from a game server */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostEnvironmentsRewardsClaimsClaimIdConfirmAsyncAction* RestPostEnvironmentsRewardsClaimsClaimIdConfirm(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& ClaimId);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestRewardClaimResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestGetGamesAccessAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** GET /games/{game_id}/access -- Get my access to a game */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestGetGamesAccessAsyncAction* RestGetGamesAccess(UObject* WorldContextObject, UHaivenSubsystem* Subsystem);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestGameAccessResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestGetGamesSessionsAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** GET /games/{game_id}/sessions -- List sessions I can join */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject", AdvancedDisplay = "bHasCursor,Cursor,bHasLimit,Limit"), Category = "Haiven|REST")
	static UHaivenRestGetGamesSessionsAsyncAction* RestGetGamesSessions(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, bool bHasCursor, const FString& Cursor, bool bHasLimit, int64 Limit);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestSessionListCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostGamesSessionsAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /games/{game_id}/sessions -- Create a peer-to-peer session */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostGamesSessionsAsyncAction* RestPostGamesSessions(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FHaivenRestCreateRequest& Body);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestCreateResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestGetGamesSessionsSessionIdAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** GET /games/{game_id}/sessions/{session_id} -- Get a session's roster */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestGetGamesSessionsSessionIdAsyncAction* RestGetGamesSessionsSessionId(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& SessionId);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestRosterCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPatchGamesSessionsSessionIdAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** PATCH /games/{game_id}/sessions/{session_id} -- Update a session */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPatchGamesSessionsSessionIdAsyncAction* RestPatchGamesSessionsSessionId(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& SessionId, const FHaivenRestUpdateRequest& Body);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestRosterCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostGamesSessionsSessionIdChatsAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /games/{game_id}/sessions/{session_id}/chats -- Declare a session chat */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostGamesSessionsSessionIdChatsAsyncAction* RestPostGamesSessionsSessionIdChats(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& SessionId, const FHaivenRestDeclareChatRequest& Body);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestDeclareChatResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostGamesSessionsSessionIdInvitesAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /games/{game_id}/sessions/{session_id}/invites -- Invite a friend to a session */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostGamesSessionsSessionIdInvitesAsyncAction* RestPostGamesSessionsSessionIdInvites(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& SessionId, const FHaivenRestInviteRequest& Body);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	/** The request succeeded with no response body. Carries the HTTP result. */
	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostGamesSessionsSessionIdMembersAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /games/{game_id}/sessions/{session_id}/members -- Join a peer-to-peer session */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostGamesSessionsSessionIdMembersAsyncAction* RestPostGamesSessionsSessionIdMembers(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& SessionId, const FHaivenRestJoinRequest& Body);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestJoinResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestDeleteGamesSessionsSessionIdMembersMeAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** DELETE /games/{game_id}/sessions/{session_id}/members/me -- Leave a session */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestDeleteGamesSessionsSessionIdMembersMeAsyncAction* RestDeleteGamesSessionsSessionIdMembersMe(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& SessionId);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	/** The request succeeded with no response body. Carries the HTTP result. */
	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestDeleteGamesSessionsSessionIdMembersUserIdAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** DELETE /games/{game_id}/sessions/{session_id}/members/{user_id} -- Kick a member */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestDeleteGamesSessionsSessionIdMembersUserIdAsyncAction* RestDeleteGamesSessionsSessionIdMembersUserId(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& SessionId, const FString& UserId);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	/** The request succeeded with no response body. Carries the HTTP result. */
	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostHooksKidAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /hooks/kid -- k-ID webhook receiver */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostHooksKidAsyncAction* RestPostHooksKid(UObject* WorldContextObject, UHaivenSubsystem* Subsystem);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	/** The request succeeded with no response body. Carries the HTTP result. */
	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostHooksNameAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /hooks/{name} -- Submit webhook form */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostHooksNameAsyncAction* RestPostHooksName(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& Name);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestWebhookResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostIntegrationsRewardsClaimsAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /integrations/rewards/claims -- Grant a subscriber reward from a game server */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostIntegrationsRewardsClaimsAsyncAction* RestPostIntegrationsRewardsClaims(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FHaivenRestServerClaimRewardRequest& Body);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestRewardClaimResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostIntegrationsRewardsClaimsClaimIdConfirmAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /integrations/rewards/claims/{claim_id}/confirm -- Confirm a player's reward claim from a game server */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostIntegrationsRewardsClaimsClaimIdConfirmAsyncAction* RestPostIntegrationsRewardsClaimsClaimIdConfirm(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& ClaimId);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestRewardClaimResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestGetInvitesCodeAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** GET /invites/{code} -- Get invite */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestGetInvitesCodeAsyncAction* RestGetInvitesCode(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& Code);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestInviteResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostInvitesCodeAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /invites/{code} -- Accept invite */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostInvitesCodeAsyncAction* RestPostInvitesCode(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& Code);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	/** The request succeeded with no response body. Carries the HTTP result. */
	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestDeleteInvitesCodeAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** DELETE /invites/{code} -- Delete invite */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestDeleteInvitesCodeAsyncAction* RestDeleteInvitesCode(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& Code);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	/** The request succeeded with no response body. Carries the HTTP result. */
	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostLegalAcceptAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /legal/accept -- Accept a legal document */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostLegalAcceptAsyncAction* RestPostLegalAccept(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FHaivenRestAcceptRequest& Body);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	/** The request succeeded with no response body. Carries the HTTP result. */
	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestGetLegalTypeAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** GET /legal/{type} -- Get the current legal document */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestGetLegalTypeAsyncAction* RestGetLegalType(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& Type);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestDocumentResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestGetLegalTypePdfAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** GET /legal/{type}/pdf -- Permalink to the current legal document */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestGetLegalTypePdfAsyncAction* RestGetLegalTypePdf(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& Type);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	/** The request succeeded with no response body. Carries the HTTP result. */
	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestGetMotdAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** GET /motd -- The current Message of the Day, before sign-in */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject", AdvancedDisplay = "bHasEnvironmentId,EnvironmentId,bHasIntegrationId,IntegrationId"), Category = "Haiven|REST")
	static UHaivenRestGetMotdAsyncAction* RestGetMotd(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, bool bHasEnvironmentId, const FString& EnvironmentId, bool bHasIntegrationId, const FString& IntegrationId);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestMotdCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestGetNotificationsAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** GET /notifications -- OnLoad notifications for the current user */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestGetNotificationsAsyncAction* RestGetNotifications(UObject* WorldContextObject, UHaivenSubsystem* Subsystem);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestOnLoadResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestGetNotificationsUnreadAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** GET /notifications/unread -- List unread notifications for the current user */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestGetNotificationsUnreadAsyncAction* RestGetNotificationsUnread(UObject* WorldContextObject, UHaivenSubsystem* Subsystem);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestNotificationListCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestGetPermissionsDefinitionsAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** GET /permissions/definitions -- List available permission definitions for a scope */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestGetPermissionsDefinitionsAsyncAction* RestGetPermissionsDefinitions(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& Scope);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestDefinitionListCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestGetPermissionsResourceIdRolesAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** GET /permissions/{resource_id}/roles -- List roles for a resource */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestGetPermissionsResourceIdRolesAsyncAction* RestGetPermissionsResourceIdRoles(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& ResourceId, const FString& Scope);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestRoleListCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostPermissionsResourceIdRolesAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /permissions/{resource_id}/roles -- Create a role for a resource */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostPermissionsResourceIdRolesAsyncAction* RestPostPermissionsResourceIdRoles(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& ResourceId, const FString& Scope, const FHaivenRestCreateRoleRequest& Body);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestRoleCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPatchPermissionsResourceIdRolesRoleIdAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** PATCH /permissions/{resource_id}/roles/{role_id} -- Update a role */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPatchPermissionsResourceIdRolesRoleIdAsyncAction* RestPatchPermissionsResourceIdRolesRoleId(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& ResourceId, const FString& RoleId, const FString& Scope, const FHaivenRestUpdateRoleRequest& Body);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestRoleCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestDeletePermissionsResourceIdRolesRoleIdAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** DELETE /permissions/{resource_id}/roles/{role_id} -- Delete a role */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestDeletePermissionsResourceIdRolesRoleIdAsyncAction* RestDeletePermissionsResourceIdRolesRoleId(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& ResourceId, const FString& RoleId, const FString& Scope);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	/** The request succeeded with no response body. Carries the HTTP result. */
	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostPermissionsResourceIdRolesRoleIdMembersUserIdAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /permissions/{resource_id}/roles/{role_id}/members/{user_id} -- Assign a role to a member */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostPermissionsResourceIdRolesRoleIdMembersUserIdAsyncAction* RestPostPermissionsResourceIdRolesRoleIdMembersUserId(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& ResourceId, const FString& RoleId, const FString& UserId, const FString& Scope);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	/** The request succeeded with no response body. Carries the HTTP result. */
	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestDeletePermissionsResourceIdRolesRoleIdMembersUserIdAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** DELETE /permissions/{resource_id}/roles/{role_id}/members/{user_id} -- Revoke a role from a member */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestDeletePermissionsResourceIdRolesRoleIdMembersUserIdAsyncAction* RestDeletePermissionsResourceIdRolesRoleIdMembersUserId(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& ResourceId, const FString& RoleId, const FString& UserId, const FString& Scope);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	/** The request succeeded with no response body. Carries the HTTP result. */
	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestGetPublicOfflineKeysAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** GET /public/offline/keys -- Get the offline snapshot keys */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestGetPublicOfflineKeysAsyncAction* RestGetPublicOfflineKeys(UObject* WorldContextObject, UHaivenSubsystem* Subsystem);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestKeysResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestGetPublicStudiosSlugAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** GET /public/studios/{slug} -- Gets Public studio profile */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestGetPublicStudiosSlugAsyncAction* RestGetPublicStudiosSlug(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& Slug);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestStudioProfileResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestGetPublicUsersUsernameAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** GET /public/users/{username} -- Gets public user profile */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestGetPublicUsersUsernameAsyncAction* RestGetPublicUsersUsername(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& Username);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestPublicUserProfileResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostSdkAnalyticsEventsAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /sdk/analytics/events -- Ingest SDK analytics events */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostSdkAnalyticsEventsAsyncAction* RestPostSdkAnalyticsEvents(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FHaivenRestIngestAnalyticsRequest& Body);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestIngestAnalyticsResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostSdkTelemetryErrorsAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /sdk/telemetry/errors -- Report an SDK error */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostSdkTelemetryErrorsAsyncAction* RestPostSdkTelemetryErrors(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FHaivenRestReportTelemetryErrorRequest& Body);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestReportTelemetryErrorResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestGetSearchAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** GET /search -- Protected Search */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject", AdvancedDisplay = "bHasLimit,Limit"), Category = "Haiven|REST")
	static UHaivenRestGetSearchAsyncAction* RestGetSearch(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& Query, const FString& Mode, const FString& Types, bool bHasLimit, const FString& Limit);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestSearchMatchResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestGetStoreAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** GET /store -- The store front */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestGetStoreAsyncAction* RestGetStore(UObject* WorldContextObject, UHaivenSubsystem* Subsystem);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestStoreFrontCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestGetStoreSearchAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** GET /store/search -- Store Search */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject", AdvancedDisplay = "bHasLimit,Limit"), Category = "Haiven|REST")
	static UHaivenRestGetStoreSearchAsyncAction* RestGetStoreSearch(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& Query, const FString& Mode, const FString& Types, bool bHasLimit, const FString& Limit);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestSearchMatchResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestGetSubscriptionsMeAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** GET /subscriptions/me -- Get my subscription */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestGetSubscriptionsMeAsyncAction* RestGetSubscriptionsMe(UObject* WorldContextObject, UHaivenSubsystem* Subsystem);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestSubscriptionStateCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostSubscriptionsMePurchasesAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /subscriptions/me/purchases -- Reserve a subscription period for Credits */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostSubscriptionsMePurchasesAsyncAction* RestPostSubscriptionsMePurchases(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FHaivenRestReservePurchaseRequest& Body);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestPurchaseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostSubscriptionsMePurchasesPurchaseIntentIdPayAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /subscriptions/me/purchases/{purchase_intent_id}/pay -- Pay a reserved subscription period with Credits */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostSubscriptionsMePurchasesPurchaseIntentIdPayAsyncAction* RestPostSubscriptionsMePurchasesPurchaseIntentIdPay(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& PurchaseIntentId);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestPurchaseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestGetUsernameTakenAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** GET /username-taken -- Username Taken */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestGetUsernameTakenAsyncAction* RestGetUsernameTaken(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& Query);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestSearchMatchResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestGetUsersMeAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** GET /users/me -- Get current users session */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestGetUsersMeAsyncAction* RestGetUsersMe(UObject* WorldContextObject, UHaivenSubsystem* Subsystem);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestCurrentUserSessionResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPatchUsersMeAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** PATCH /users/me -- Updates a user */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPatchUsersMeAsyncAction* RestPatchUsersMe(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FHaivenRestUpdateUserRequest& Body);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestCurrentUserSessionResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestGetUsersMeAgeGateAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** GET /users/me/age-gate -- Get the caller's age-gate status */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestGetUsersMeAgeGateAsyncAction* RestGetUsersMeAgeGate(UObject* WorldContextObject, UHaivenSubsystem* Subsystem);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestAgeGateStatusCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostUsersMeAgeGateChallengeGenerateOtpAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /users/me/age-gate/challenge/generate-otp -- Generate a fresh OTP for the caller's pending consent challenge */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostUsersMeAgeGateChallengeGenerateOtpAsyncAction* RestPostUsersMeAgeGateChallengeGenerateOtp(UObject* WorldContextObject, UHaivenSubsystem* Subsystem);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestGenerateOTPResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostUsersMeAgeGateChallengeRetryAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /users/me/age-gate/challenge/retry -- Request a new parental consent after a failed one */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostUsersMeAgeGateChallengeRetryAsyncAction* RestPostUsersMeAgeGateChallengeRetry(UObject* WorldContextObject, UHaivenSubsystem* Subsystem);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestAgeCheckResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostUsersMeAgeGateChallengeSendEmailAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /users/me/age-gate/challenge/send-email -- (Re)send the caller's pending consent challenge by email */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject", AdvancedDisplay = "bHasBody,Body"), Category = "Haiven|REST")
	static UHaivenRestPostUsersMeAgeGateChallengeSendEmailAsyncAction* RestPostUsersMeAgeGateChallengeSendEmail(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, bool bHasBody, const FHaivenRestSendChallengeEmailRequest& Body);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	/** The request succeeded with no response body. Carries the HTTP result. */
	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostUsersMeAgeGateCheckAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /users/me/age-gate/check -- Run the age gate for an existing account */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostUsersMeAgeGateCheckAsyncAction* RestPostUsersMeAgeGateCheck(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FHaivenRestAgeCheckRequest& Body);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestAgeCheckResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostUsersMeAgeGateEnableFeatureAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /users/me/age-gate/enable-feature -- Enable a feature the player may turn on themselves */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostUsersMeAgeGateEnableFeatureAsyncAction* RestPostUsersMeAgeGateEnableFeature(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FHaivenRestEnableFeatureRequest& Body);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestAgeGateUpgradeResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostUsersMeAgeGateParentLinkCancelAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /users/me/age-gate/parent-link/cancel -- Cancel the caller's pending Verified Parent Linking invite */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostUsersMeAgeGateParentLinkCancelAsyncAction* RestPostUsersMeAgeGateParentLinkCancel(UObject* WorldContextObject, UHaivenSubsystem* Subsystem);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestParentLinkCancelResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostUsersMeAgeGateParentLinkInviteAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /users/me/age-gate/parent-link/invite -- Send a Verified Parent Linking (VPL) invite */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostUsersMeAgeGateParentLinkInviteAsyncAction* RestPostUsersMeAgeGateParentLinkInvite(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FHaivenRestParentLinkInviteRequest& Body);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestParentLinkInviteResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestGetUsersMeAgeGateParentLinkStatusAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** GET /users/me/age-gate/parent-link/status -- Get the status of the caller's most recent Verified Parent Linking invite */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestGetUsersMeAgeGateParentLinkStatusAsyncAction* RestGetUsersMeAgeGateParentLinkStatus(UObject* WorldContextObject, UHaivenSubsystem* Subsystem);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestParentLinkStatusCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostUsersMeAgeGateRequestAccessAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /users/me/age-gate/request-access -- Ask a parent to approve the caller's locked features */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostUsersMeAgeGateRequestAccessAsyncAction* RestPostUsersMeAgeGateRequestAccess(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FHaivenRestRequestAccessRequest& Body);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestAgeGateUpgradeResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostUsersMeAgeGateUpgradeAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /users/me/age-gate/upgrade -- Unlock the caller's features that wait on their own verified age */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostUsersMeAgeGateUpgradeAsyncAction* RestPostUsersMeAgeGateUpgrade(UObject* WorldContextObject, UHaivenSubsystem* Subsystem);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestAgeGateUpgradeResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostUsersMeAgeGateVerificationAccessAgeVerificationAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /users/me/age-gate/verification/access-age-verification -- Perform access age verification */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostUsersMeAgeGateVerificationAccessAgeVerificationAsyncAction* RestPostUsersMeAgeGateVerificationAccessAgeVerification(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FHaivenRestAccessAgeVerificationRequest& Body);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestVerificationHandleResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostUsersMeAgeGateVerificationAgeAppealAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /users/me/age-gate/verification/age-appeal -- Perform an age appeal */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostUsersMeAgeGateVerificationAgeAppealAsyncAction* RestPostUsersMeAgeGateVerificationAgeAppeal(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FHaivenRestAgeAppealRequest& Body);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestVerificationHandleResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostUsersMeAgeGateVerificationAgeKeyAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /users/me/age-gate/verification/age-key -- Perform AgeKey verification */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostUsersMeAgeGateVerificationAgeKeyAsyncAction* RestPostUsersMeAgeGateVerificationAgeKey(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FHaivenRestAgeKeyVerificationRequest& Body);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestVerificationHandleResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostUsersMeAgeGateVerificationConnectIdAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /users/me/age-gate/verification/connect-id -- Perform ConnectID verification */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostUsersMeAgeGateVerificationConnectIdAsyncAction* RestPostUsersMeAgeGateVerificationConnectId(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FHaivenRestConnectIDVerificationRequest& Body);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestVerificationHandleResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostUsersMeAgeGateVerificationCreditCardAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /users/me/age-gate/verification/credit-card -- Perform credit card verification */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostUsersMeAgeGateVerificationCreditCardAsyncAction* RestPostUsersMeAgeGateVerificationCreditCard(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FHaivenRestCreditCardVerificationRequest& Body);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestVerificationHandleResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostUsersMeAgeGateVerificationCustomAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /users/me/age-gate/verification/custom -- Perform a custom (k-ID-dashboard-configured) age verification scenario */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostUsersMeAgeGateVerificationCustomAsyncAction* RestPostUsersMeAgeGateVerificationCustom(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FHaivenRestCustomAgeVerificationRequest& Body);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestVerificationHandleResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostUsersMeAgeGateVerificationFacialAgeEstimationAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /users/me/age-gate/verification/facial-age-estimation -- Perform facial age estimation */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostUsersMeAgeGateVerificationFacialAgeEstimationAsyncAction* RestPostUsersMeAgeGateVerificationFacialAgeEstimation(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FHaivenRestFacialAgeEstimationRequest& Body);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestVerificationHandleResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostUsersMeAgeGateVerificationIdAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /users/me/age-gate/verification/id -- Perform ID document verification */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostUsersMeAgeGateVerificationIdAsyncAction* RestPostUsersMeAgeGateVerificationId(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FHaivenRestIDVerificationRequest& Body);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestVerificationHandleResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostUsersMeAgeGateVerificationJurisdictionAppealAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /users/me/age-gate/verification/jurisdiction-appeal -- Appeal the account's stored jurisdiction */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostUsersMeAgeGateVerificationJurisdictionAppealAsyncAction* RestPostUsersMeAgeGateVerificationJurisdictionAppeal(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FHaivenRestJurisdictionAppealRequest& Body);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestVerificationHandleResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostUsersMeAgeGateVerificationTrustedAdultAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /users/me/age-gate/verification/trusted-adult -- Perform trusted adult verification */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostUsersMeAgeGateVerificationTrustedAdultAsyncAction* RestPostUsersMeAgeGateVerificationTrustedAdult(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FHaivenRestTrustedAdultVerificationRequest& Body);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestVerificationHandleResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostUsersMeAgeGateWidgetsAgeGateAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /users/me/age-gate/widgets/age-gate -- Generate the hosted age gate widget URL */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostUsersMeAgeGateWidgetsAgeGateAsyncAction* RestPostUsersMeAgeGateWidgetsAgeGate(UObject* WorldContextObject, UHaivenSubsystem* Subsystem);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestWidgetURLResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostUsersMeAgeGateWidgetsDirectNoticesAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /users/me/age-gate/widgets/direct-notices -- Generate the hosted data-notices widget URL */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostUsersMeAgeGateWidgetsDirectNoticesAsyncAction* RestPostUsersMeAgeGateWidgetsDirectNotices(UObject* WorldContextObject, UHaivenSubsystem* Subsystem);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestWidgetURLResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostUsersMeAgeGateWidgetsE2eAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /users/me/age-gate/widgets/e2e -- Generate the hosted end-to-end (age gate + VPC) widget URL */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostUsersMeAgeGateWidgetsE2eAsyncAction* RestPostUsersMeAgeGateWidgetsE2e(UObject* WorldContextObject, UHaivenSubsystem* Subsystem);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestWidgetURLResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestGetUsersMeBanAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** GET /users/me/ban -- Read the caller's latest ban */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestGetUsersMeBanAsyncAction* RestGetUsersMeBan(UObject* WorldContextObject, UHaivenSubsystem* Subsystem);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestAccountBanResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostUsersMeBanAppealAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /users/me/ban/appeal -- Appeal the caller's latest ban */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostUsersMeBanAppealAsyncAction* RestPostUsersMeBanAppeal(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FHaivenRestAccountBanAppealRequest& Body);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	/** The request succeeded with no response body. Carries the HTTP result. */
	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestGetUsersMeBlockAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** GET /users/me/block -- List My blocked users */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestGetUsersMeBlockAsyncAction* RestGetUsersMeBlock(UObject* WorldContextObject, UHaivenSubsystem* Subsystem);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestBlockedUserListCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostUsersMeBlockUserIdAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /users/me/block/{user_id} -- Block User */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostUsersMeBlockUserIdAsyncAction* RestPostUsersMeBlockUserId(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& UserId);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestUserBlockCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestGetUsersMeDataExportAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** GET /users/me/data-export -- The caller's latest data export */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestGetUsersMeDataExportAsyncAction* RestGetUsersMeDataExport(UObject* WorldContextObject, UHaivenSubsystem* Subsystem);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestDataExportStatusResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostUsersMeDataExportAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /users/me/data-export -- Request a copy of the caller's data */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostUsersMeDataExportAsyncAction* RestPostUsersMeDataExport(UObject* WorldContextObject, UHaivenSubsystem* Subsystem);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestDataExportStatusResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestGetUsersMeDataExportDownloadAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** GET /users/me/data-export/download -- Download the caller's newest ready data export */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestGetUsersMeDataExportDownloadAsyncAction* RestGetUsersMeDataExportDownload(UObject* WorldContextObject, UHaivenSubsystem* Subsystem);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestDataExportDownloadResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPutUsersMeDisableAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** PUT /users/me/disable -- Disable the caller's account */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPutUsersMeDisableAsyncAction* RestPutUsersMeDisable(UObject* WorldContextObject, UHaivenSubsystem* Subsystem);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestDisableAccountResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestGetUsersMeDisablePreviewAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** GET /users/me/disable/preview -- Preview disabling the caller's account */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestGetUsersMeDisablePreviewAsyncAction* RestGetUsersMeDisablePreview(UObject* WorldContextObject, UHaivenSubsystem* Subsystem);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestDisablePreviewResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestGetUsersMeEmojiAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** GET /users/me/emoji -- List the emoji I own */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestGetUsersMeEmojiAsyncAction* RestGetUsersMeEmoji(UObject* WorldContextObject, UHaivenSubsystem* Subsystem);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestListResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestGetUsersMeEntitlementsAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** GET /users/me/entitlements -- Get my entitlements */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestGetUsersMeEntitlementsAsyncAction* RestGetUsersMeEntitlements(UObject* WorldContextObject, UHaivenSubsystem* Subsystem);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestAccountEntitlementsResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostUsersMeFeedbackAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /users/me/feedback -- Feedback for the current user */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostUsersMeFeedbackAsyncAction* RestPostUsersMeFeedback(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FHaivenRestUserFeedbackRequest& Body);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	/** The request succeeded with no response body. Carries the HTTP result. */
	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestGetUsersMeFollowsAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** GET /users/me/follows -- The games I follow */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject", AdvancedDisplay = "bHasLimit,Limit,bHasOffset,Offset"), Category = "Haiven|REST")
	static UHaivenRestGetUsersMeFollowsAsyncAction* RestGetUsersMeFollows(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, bool bHasLimit, int64 Limit, bool bHasOffset, int64 Offset);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestAppPageCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestGetUsersMeFriendsAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** GET /users/me/friends -- List My Friends */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestGetUsersMeFriendsAsyncAction* RestGetUsersMeFriends(UObject* WorldContextObject, UHaivenSubsystem* Subsystem);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestFriendListingListCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestGetUsersMeFriendsRequestsAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** GET /users/me/friends/requests -- List My Friend Requests */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestGetUsersMeFriendsRequestsAsyncAction* RestGetUsersMeFriendsRequests(UObject* WorldContextObject, UHaivenSubsystem* Subsystem);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestFriendRequestListCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestGetUsersMeFriendsRequestsPendingAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** GET /users/me/friends/requests/pending -- List Pending Friend Requests */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestGetUsersMeFriendsRequestsPendingAsyncAction* RestGetUsersMeFriendsRequestsPending(UObject* WorldContextObject, UHaivenSubsystem* Subsystem);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestFriendRequestListCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostUsersMeFriendsRequestsUserIdAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /users/me/friends/requests/{user_id} -- Create Friend Request */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostUsersMeFriendsRequestsUserIdAsyncAction* RestPostUsersMeFriendsRequestsUserId(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& UserId);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestUserRelationshipCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestDeleteUsersMeFriendsRelationshipIdAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** DELETE /users/me/friends/{relationship_id} -- Remove Friend */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestDeleteUsersMeFriendsRelationshipIdAsyncAction* RestDeleteUsersMeFriendsRelationshipId(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& RelationshipId);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestRemovedFriendCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostUsersMeFriendsRelationshipIdRequestsAcceptAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /users/me/friends/{relationship_id}/requests/accept -- Accept Friend Request */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostUsersMeFriendsRelationshipIdRequestsAcceptAsyncAction* RestPostUsersMeFriendsRelationshipIdRequestsAccept(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& RelationshipId);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestUserRelationshipCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostUsersMeFriendsRelationshipIdRequestsDeclineAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /users/me/friends/{relationship_id}/requests/decline -- Decline Friend Request */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostUsersMeFriendsRelationshipIdRequestsDeclineAsyncAction* RestPostUsersMeFriendsRelationshipIdRequestsDecline(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& RelationshipId);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	/** The request succeeded with no response body. Carries the HTTP result. */
	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPatchUsersMeFriendsRelationshipIdSettingsAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** PATCH /users/me/friends/{relationship_id}/settings -- Set Friend Settings */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPatchUsersMeFriendsRelationshipIdSettingsAsyncAction* RestPatchUsersMeFriendsRelationshipIdSettings(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& RelationshipId, const FHaivenRestFriendOptions& Body);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestUserFriendSettingCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestGetUsersMeGameCredentialsAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** GET /users/me/game-credentials -- List my connected games */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestGetUsersMeGameCredentialsAsyncAction* RestGetUsersMeGameCredentials(UObject* WorldContextObject, UHaivenSubsystem* Subsystem);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestGameCredentialsResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestDeleteUsersMeGameCredentialsAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** DELETE /users/me/game-credentials -- Sign out of all games by integration (deprecated) */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestDeleteUsersMeGameCredentialsAsyncAction* RestDeleteUsersMeGameCredentials(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& IntegrationId);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	/** The request succeeded with no response body. Carries the HTTP result. */
	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostUsersMeGameCredentialsSignOutAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /users/me/game-credentials/sign-out -- Sign out of all games */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostUsersMeGameCredentialsSignOutAsyncAction* RestPostUsersMeGameCredentialsSignOut(UObject* WorldContextObject, UHaivenSubsystem* Subsystem);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	/** The request succeeded with no response body. Carries the HTTP result. */
	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestDeleteUsersMeGameCredentialsCredentialIdAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** DELETE /users/me/game-credentials/{credential_id} -- Sign out of all games by a legacy credential (deprecated) */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestDeleteUsersMeGameCredentialsCredentialIdAsyncAction* RestDeleteUsersMeGameCredentialsCredentialId(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& CredentialId);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	/** The request succeeded with no response body. Carries the HTTP result. */
	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestGetUsersMeGamesAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** GET /users/me/games -- My game library */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject", AdvancedDisplay = "bHasQ,Q,bHasTag,Tag,bHasPlatform,Platform,bHasSort,Sort,bHasLimit,Limit,bHasOffset,Offset"), Category = "Haiven|REST")
	static UHaivenRestGetUsersMeGamesAsyncAction* RestGetUsersMeGames(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, bool bHasQ, const FString& Q, bool bHasTag, const TArray<FString>& Tag, bool bHasPlatform, const FString& Platform, bool bHasSort, const FString& Sort, bool bHasLimit, int64 Limit, bool bHasOffset, int64 Offset);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestAppPageCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostUsersMeImagesAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /users/me/images -- Create user image */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostUsersMeImagesAsyncAction* RestPostUsersMeImages(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FHaivenRestCreateUserImageRequest& Body);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestCreateImageItemResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostUsersMeImagesCompleteAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /users/me/images/complete -- Mark user image complete */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostUsersMeImagesCompleteAsyncAction* RestPostUsersMeImagesComplete(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FHaivenRestCompleteUserImageRequest& Body);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestScanningCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestDeleteUsersMeImagesImageTypeAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** DELETE /users/me/images/{image_type} -- Clear user image */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestDeleteUsersMeImagesImageTypeAsyncAction* RestDeleteUsersMeImagesImageType(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& ImageType);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	/** The request succeeded with no response body. Carries the HTTP result. */
	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestGetUsersMeInterestsAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** GET /users/me/interests -- User Interests */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestGetUsersMeInterestsAsyncAction* RestGetUsersMeInterests(UObject* WorldContextObject, UHaivenSubsystem* Subsystem);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestInterestsCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPatchUsersMeInterestsAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** PATCH /users/me/interests -- Update user Interests */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPatchUsersMeInterestsAsyncAction* RestPatchUsersMeInterests(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FHaivenRestInterests& Body);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestInterestsCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestGetUsersMeInventoryAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** GET /users/me/inventory -- Get my inventory */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestGetUsersMeInventoryAsyncAction* RestGetUsersMeInventory(UObject* WorldContextObject, UHaivenSubsystem* Subsystem);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestInventoryResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestGetUsersMeInvitesAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** GET /users/me/invites -- Get User Invites */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestGetUsersMeInvitesAsyncAction* RestGetUsersMeInvites(UObject* WorldContextObject, UHaivenSubsystem* Subsystem);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestInviteResponseListCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPutUsersMeMarketingOptInAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** PUT /users/me/marketing-opt-in -- Update Marketing Opt In */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPutUsersMeMarketingOptInAsyncAction* RestPutUsersMeMarketingOptIn(UObject* WorldContextObject, UHaivenSubsystem* Subsystem);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	/** The request succeeded with no response body. Carries the HTTP result. */
	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostUsersMePasswordAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /users/me/password -- Change current user password */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostUsersMePasswordAsyncAction* RestPostUsersMePassword(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FHaivenRestChangePasswordRequest& Body);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	/** The request succeeded with no response body. Carries the HTTP result. */
	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestGetUsersMePresenceAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** GET /users/me/presence -- Get My Presence */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestGetUsersMePresenceAsyncAction* RestGetUsersMePresence(UObject* WorldContextObject, UHaivenSubsystem* Subsystem);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestPresenceMessageCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostUsersMePresenceAvailabilityAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /users/me/presence/availability -- Set User Presence */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostUsersMePresenceAvailabilityAsyncAction* RestPostUsersMePresenceAvailability(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FHaivenRestAvailability& Body);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestAvailabilityCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostUsersMePresenceAvailabilityClearAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /users/me/presence/availability/clear -- Clear User Presence */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostUsersMePresenceAvailabilityClearAsyncAction* RestPostUsersMePresenceAvailabilityClear(UObject* WorldContextObject, UHaivenSubsystem* Subsystem);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	/** The request succeeded with no response body. Carries the HTTP result. */
	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostUsersMePresenceStatusAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /users/me/presence/status -- Set User Status */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostUsersMePresenceStatusAsyncAction* RestPostUsersMePresenceStatus(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FHaivenRestSetStatusRequest& Body);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestStatusCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostUsersMePresenceStatusClearAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /users/me/presence/status/clear -- Clear User Status */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostUsersMePresenceStatusClearAsyncAction* RestPostUsersMePresenceStatusClear(UObject* WorldContextObject, UHaivenSubsystem* Subsystem);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	/** The request succeeded with no response body. Carries the HTTP result. */
	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestGetUsersMeProfileAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** GET /users/me/profile -- Users Profile */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestGetUsersMeProfileAsyncAction* RestGetUsersMeProfile(UObject* WorldContextObject, UHaivenSubsystem* Subsystem);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestUserProfileResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPatchUsersMeProfileAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** PATCH /users/me/profile -- Update users profile */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPatchUsersMeProfileAsyncAction* RestPatchUsersMeProfile(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FHaivenRestUpdateUserProfileRequest& Body);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestUpdateUserProfileResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestGetUsersMeReferralsAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** GET /users/me/referrals -- Get user referral */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestGetUsersMeReferralsAsyncAction* RestGetUsersMeReferrals(UObject* WorldContextObject, UHaivenSubsystem* Subsystem);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestReferralResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostUsersMeReportAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /users/me/report -- List My blocked users */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostUsersMeReportAsyncAction* RestPostUsersMeReport(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FHaivenRestReportRequest& Body);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	/** The request succeeded with no response body. Carries the HTTP result. */
	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostUsersMeRewardsClaimsAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /users/me/rewards/claims -- Claim a subscriber reward */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostUsersMeRewardsClaimsAsyncAction* RestPostUsersMeRewardsClaims(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FHaivenRestClaimRewardRequest& Body);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestRewardClaimResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestGetUsersMeRewardsEligibilityAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** GET /users/me/rewards/eligibility -- Get my subscriber-reward eligibility */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestGetUsersMeRewardsEligibilityAsyncAction* RestGetUsersMeRewardsEligibility(UObject* WorldContextObject, UHaivenSubsystem* Subsystem);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestRewardEligibilityResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestGetUsersMeSessionsAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** GET /users/me/sessions -- List active sessions */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestGetUsersMeSessionsAsyncAction* RestGetUsersMeSessions(UObject* WorldContextObject, UHaivenSubsystem* Subsystem);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestListSessionsResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestDeleteUsersMeSessionsAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** DELETE /users/me/sessions -- End all sessions */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestDeleteUsersMeSessionsAsyncAction* RestDeleteUsersMeSessions(UObject* WorldContextObject, UHaivenSubsystem* Subsystem);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	/** The request succeeded with no response body. Carries the HTTP result. */
	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestDeleteUsersMeSessionsSessionIdAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** DELETE /users/me/sessions/{session_id} -- End one session */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestDeleteUsersMeSessionsSessionIdAsyncAction* RestDeleteUsersMeSessionsSessionId(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& SessionId);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	/** The request succeeded with no response body. Carries the HTTP result. */
	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestGetUsersMeSettingsAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** GET /users/me/settings -- User Settings */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestGetUsersMeSettingsAsyncAction* RestGetUsersMeSettings(UObject* WorldContextObject, UHaivenSubsystem* Subsystem);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestUserSettingsDataCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPatchUsersMeSettingsAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** PATCH /users/me/settings -- Update user Settings */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPatchUsersMeSettingsAsyncAction* RestPatchUsersMeSettings(UObject* WorldContextObject, UHaivenSubsystem* Subsystem);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	/** The request succeeded with no response body. Carries the HTTP result. */
	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestGetUsersMeSignInMethodsAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** GET /users/me/sign-in-methods -- List the caller's sign-in methods */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestGetUsersMeSignInMethodsAsyncAction* RestGetUsersMeSignInMethods(UObject* WorldContextObject, UHaivenSubsystem* Subsystem);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestSignInMethodsResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostUsersMeSignInMethodsPasswordAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /users/me/sign-in-methods/password -- Add a password sign-in */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostUsersMeSignInMethodsPasswordAsyncAction* RestPostUsersMeSignInMethodsPassword(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FHaivenRestSetUpPasswordRequest& Body);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	/** The request succeeded with no response body. Carries the HTTP result. */
	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostUsersMeSignInMethodsSsoProviderAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /users/me/sign-in-methods/sso/{provider} -- Begin linking an SSO provider */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostUsersMeSignInMethodsSsoProviderAsyncAction* RestPostUsersMeSignInMethodsSsoProvider(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& Provider);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestStartFederatedLinkResponseCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestDeleteUsersMeSignInMethodsSsoProviderAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** DELETE /users/me/sign-in-methods/sso/{provider} -- Unlink an SSO provider */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestDeleteUsersMeSignInMethodsSsoProviderAsyncAction* RestDeleteUsersMeSignInMethodsSsoProvider(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& Provider);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	/** The request succeeded with no response body. Carries the HTTP result. */
	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestPostUsersMeUnblockUserIdAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** POST /users/me/unblock/{user_id} -- Unblock User */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "Haiven|REST")
	static UHaivenRestPostUsersMeUnblockUserIdAsyncAction* RestPostUsersMeUnblockUserId(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, const FString& UserId);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	/** The request succeeded with no response body. Carries the HTTP result. */
	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestGetUsersMeWishlistAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** GET /users/me/wishlist -- My wishlist */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject", AdvancedDisplay = "bHasLimit,Limit,bHasOffset,Offset"), Category = "Haiven|REST")
	static UHaivenRestGetUsersMeWishlistAsyncAction* RestGetUsersMeWishlist(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, bool bHasLimit, int64 Limit, bool bHasOffset, int64 Offset);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	UPROPERTY(BlueprintAssignable)
	FHaivenRestAppPageCompleted Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

UCLASS()
class HAIVEN_API UHaivenRestGetWsAsyncAction : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	/** GET /ws -- Establish WebSocket Connection */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject", AdvancedDisplay = "bHasIntegrationId,IntegrationId"), Category = "Haiven|REST")
	static UHaivenRestGetWsAsyncAction* RestGetWs(UObject* WorldContextObject, UHaivenSubsystem* Subsystem, bool bHasIntegrationId, const FString& IntegrationId);

	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, Category = "Haiven|REST")
	void Cancel();

	/** The request succeeded with no response body. Carries the HTTP result. */
	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Completed;

	UPROPERTY(BlueprintAssignable)
	FHaivenHttpAsyncOutput Failed;

private:
	void Finish(const FHaivenHttpResult& Result);

	UPROPERTY()
	TObjectPtr<UHaivenSubsystem> Owner;
	FString Method;
	FString Path;
	FString Body;
	FGuid Handle;
};

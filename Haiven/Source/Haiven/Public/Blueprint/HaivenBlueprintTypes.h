// Generated from the published Haiven contract schemas. Do not edit by hand.
//
// Blueprint mirrors of the C++ SDK's contract types (Contracts/*.h), one
// USTRUCT per struct, with the same member names. An optional member is
// bHas<Member> plus the value; an unconstrained member stays raw JSON text.
// No mirror carries the contract major: that is the C++ namespace
// (Haiven::Contracts::V0), which UHT does not see. UHT names are global,
// so no hand-written plugin struct takes a mirror's name.
// UHaivenBlueprintContracts parses and writes them; Haiven::Blueprint::FromCpp
// and ToCpp convert to and from the C++ structs.

#pragma once

#include "CoreMinimal.h"
#include "HaivenBlueprintTypes.generated.h"

/** The ErrorCode vocabulary as an enum to switch on. A projection only: the
 * wire string stays the stored value, and a value this build predates is
 * Unrecognized rather than an error. */
UENUM(BlueprintType)
enum class EHaivenErrorCode : uint8
{
	Unrecognized,
	Unauthorized UMETA(DisplayName = "unauthorized"),
	Forbidden UMETA(DisplayName = "forbidden"),
	BadRequest UMETA(DisplayName = "bad_request"),
	InternalError UMETA(DisplayName = "internal_error"),
	InvalidJson UMETA(DisplayName = "invalid_json"),
	FailedToDecodeJson UMETA(DisplayName = "failed_to_decode_json"),
	RequestBodyTooLarge UMETA(DisplayName = "request_body_too_large"),
	ResourceNotFound UMETA(DisplayName = "resource_not_found"),
	ResourceAlreadyExists UMETA(DisplayName = "resource_already_exists"),
	MediaRejected UMETA(DisplayName = "media_rejected"),
	MediaTooLarge UMETA(DisplayName = "media_too_large"),
	InvalidFormRequest UMETA(DisplayName = "invalid_form_request"),
	MessageNotFound UMETA(DisplayName = "message_not_found"),
	RateLimited UMETA(DisplayName = "rate_limited"),
	UserExists UMETA(DisplayName = "user_exists"),
	UserUnverified UMETA(DisplayName = "user_unverified"),
	UserCreationFailed UMETA(DisplayName = "user_creation_failed"),
	UsernameRequired UMETA(DisplayName = "username_required"),
	UsernameOrEmailRequired UMETA(DisplayName = "username_or_email_required"),
	UsernameInvalid UMETA(DisplayName = "username_invalid"),
	DisplayNameInvalid UMETA(DisplayName = "display_name_invalid"),
	DateOfBirthInvalid UMETA(DisplayName = "date_of_birth_invalid"),
	DateOfBirthRequired UMETA(DisplayName = "date_of_birth_required"),
	EmailRequired UMETA(DisplayName = "email_required"),
	EmailInvalid UMETA(DisplayName = "email_invalid"),
	EmailExists UMETA(DisplayName = "email_exists"),
	EarlyAccessCodeRequired UMETA(DisplayName = "early_access_code_required"),
	EarlyAccessCodeInvalid UMETA(DisplayName = "early_access_code_invalid"),
	PasswordInvalid UMETA(DisplayName = "password_invalid"),
	PasswordsMatch UMETA(DisplayName = "passwords_match"),
	PasswordRequired UMETA(DisplayName = "password_required"),
	NewPasswordRequired UMETA(DisplayName = "new_password_required"),
	PreviousPasswordRequired UMETA(DisplayName = "previous_password_required"),
	ChallengeUnsupported UMETA(DisplayName = "challenge_unsupported"),
	ChallengeSessionRequired UMETA(DisplayName = "challenge_session_required"),
	ChallengeFieldRequired UMETA(DisplayName = "challenge_field_required"),
	LogoutFailed UMETA(DisplayName = "logout_failed"),
	DevEulaRequired UMETA(DisplayName = "dev_eula_required"),
	LegalVersionStale UMETA(DisplayName = "legal_version_stale"),
	LegalVersionExists UMETA(DisplayName = "legal_version_exists"),
	EmailNotVerified UMETA(DisplayName = "email_not_verified"),
	TokenRequired UMETA(DisplayName = "token_required"),
	TokenExpiredOrNotFound UMETA(DisplayName = "token_expired_or_not_found"),
	ValidationSecretMismatch UMETA(DisplayName = "validation_secret_mismatch"),
	InvalidChannelId UMETA(DisplayName = "invalid_channel_id"),
	InvalidCommunityId UMETA(DisplayName = "invalid_community_id"),
	InvalidBeforeCommunityId UMETA(DisplayName = "invalid_before_community_id"),
	InvalidMessageId UMETA(DisplayName = "invalid_message_id"),
	InvalidParentMessageId UMETA(DisplayName = "invalid_parent_message_id"),
	InvalidBeforeMessageId UMETA(DisplayName = "invalid_before_message_id"),
	InvalidMemberId UMETA(DisplayName = "invalid_member_id"),
	InvalidGroupId UMETA(DisplayName = "invalid_group_id"),
	InvalidGroupName UMETA(DisplayName = "invalid_group_name"),
	InvalidUserId UMETA(DisplayName = "invalid_user_id"),
	InvalidLimit UMETA(DisplayName = "invalid_limit"),
	InvalidCommunityName UMETA(DisplayName = "invalid_community_name"),
	InvalidChannelName UMETA(DisplayName = "invalid_channel_name"),
	NotCommunityOwner UMETA(DisplayName = "not_community_owner"),
	NotCommunityMember UMETA(DisplayName = "not_community_member"),
	NotChannelMember UMETA(DisplayName = "not_channel_member"),
	NotMessageAuthor UMETA(DisplayName = "not_message_author"),
	ContentRequired UMETA(DisplayName = "content_required"),
	ContentTooLong UMETA(DisplayName = "content_too_long"),
	ClientMessageIdInvalid UMETA(DisplayName = "client_message_id_invalid"),
	ClientMessageIdConflict UMETA(DisplayName = "client_message_id_conflict"),
	CannotRemoveOwner UMETA(DisplayName = "cannot_remove_owner"),
	DmSelfForbidden UMETA(DisplayName = "dm_self_forbidden"),
	NotFriends UMETA(DisplayName = "not_friends"),
	FriendSelfForbidden UMETA(DisplayName = "friend_self_forbidden"),
	RequestNotFound UMETA(DisplayName = "request_not_found"),
	UserNotFound UMETA(DisplayName = "user_not_found"),
	ReportReasonInvalid UMETA(DisplayName = "report_reason_invalid"),
	ReportSelfForbidden UMETA(DisplayName = "report_self_forbidden"),
	ReportLimitReached UMETA(DisplayName = "report_limit_reached"),
	BlockSelfForbidden UMETA(DisplayName = "block_self_forbidden"),
	MessageNotAccessible UMETA(DisplayName = "message_not_accessible"),
	InvalidScope UMETA(DisplayName = "invalid_scope"),
	InvalidResourceId UMETA(DisplayName = "invalid_resource_id"),
	InvalidRoleId UMETA(DisplayName = "invalid_role_id"),
	InvalidRoleName UMETA(DisplayName = "invalid_role_name"),
	NoPermissionsProvided UMETA(DisplayName = "no_permissions_provided"),
	UnknownPermission UMETA(DisplayName = "unknown_permission"),
	PermissionNotInScope UMETA(DisplayName = "permission_not_in_scope"),
	UserNotMember UMETA(DisplayName = "user_not_member"),
	RoleNotInScope UMETA(DisplayName = "role_not_in_scope"),
	RoleNotOwned UMETA(DisplayName = "role_not_owned"),
	SystemRoleForbidden UMETA(DisplayName = "system_role_forbidden"),
	RoleNotFound UMETA(DisplayName = "role_not_found"),
	UnknownAvailability UMETA(DisplayName = "unknown_availability"),
	InvalidStatusEmoji UMETA(DisplayName = "invalid_status_emoji"),
	StatusTextTooLong UMETA(DisplayName = "status_text_too_long"),
	InvalidEmoji UMETA(DisplayName = "invalid_emoji"),
	EmojiNotOwned UMETA(DisplayName = "emoji_not_owned"),
	ReactionLimitReached UMETA(DisplayName = "reaction_limit_reached"),
	BioTooLong UMETA(DisplayName = "bio_too_long"),
	HeadlineTooLong UMETA(DisplayName = "headline_too_long"),
	InvalidVisibility UMETA(DisplayName = "invalid_visibility"),
	ImageFieldsRequired UMETA(DisplayName = "image_fields_required"),
	InvalidImageType UMETA(DisplayName = "invalid_image_type"),
	UnsupportedContentType UMETA(DisplayName = "unsupported_content_type"),
	InviteNotFound UMETA(DisplayName = "invite_not_found"),
	InvalidInviteCode UMETA(DisplayName = "invalid_invite_code"),
	UnableToDeleteInvite UMETA(DisplayName = "unable_to_delete_invite"),
	CommunityIdRequired UMETA(DisplayName = "community_id_required"),
	InvalidStudioId UMETA(DisplayName = "invalid_studio_id"),
	UnableToParseQuantity UMETA(DisplayName = "unable_to_parse_quantity"),
	QuantityRequired UMETA(DisplayName = "quantity_required"),
	UnableToCreateCodes UMETA(DisplayName = "unable_to_create_codes"),
	MemberIdRequired UMETA(DisplayName = "member_id_required"),
	InvalidLink UMETA(DisplayName = "invalid_link"),
	StudioIdRequired UMETA(DisplayName = "studio_id_required"),
	AppIdRequired UMETA(DisplayName = "app_id_required"),
	BuildIdRequired UMETA(DisplayName = "build_id_required"),
	UserIdRequired UMETA(DisplayName = "user_id_required"),
	HookNameRequired UMETA(DisplayName = "hook_name_required"),
	InvalidHookName UMETA(DisplayName = "invalid_hook_name"),
	InvalidAppId UMETA(DisplayName = "invalid_app_id"),
	InvalidFileName UMETA(DisplayName = "invalid_file_name"),
	InvalidStatusType UMETA(DisplayName = "invalid_status_type"),
	StudioSlugRequired UMETA(DisplayName = "studio_slug_required"),
	PlayerNameRequired UMETA(DisplayName = "player_name_required"),
	SteamIdRequired UMETA(DisplayName = "steam_id_required"),
	InviteCodeRequired UMETA(DisplayName = "invite_code_required"),
	ConfirmationCodeRequired UMETA(DisplayName = "confirmation_code_required"),
	StudioNameExists UMETA(DisplayName = "studio_name_exists"),
	InvalidHandoffRequest UMETA(DisplayName = "invalid_handoff_request"),
	UnsupportedPkce UMETA(DisplayName = "unsupported_pkce"),
	InvalidHandoffCode UMETA(DisplayName = "invalid_handoff_code"),
	HandoffSessionExpired UMETA(DisplayName = "handoff_session_expired"),
	HandoffUnavailable UMETA(DisplayName = "handoff_unavailable"),
	AvatarFrameInvalid UMETA(DisplayName = "avatar_frame_invalid"),
	AvatarFrameNotOwned UMETA(DisplayName = "avatar_frame_not_owned"),
	AuthUnavailable UMETA(DisplayName = "auth_unavailable"),
	FederationUnavailable UMETA(DisplayName = "federation_unavailable"),
	FederationProviderInvalid UMETA(DisplayName = "federation_provider_invalid"),
	FederationStateInvalid UMETA(DisplayName = "federation_state_invalid"),
	FederationExchangeFailed UMETA(DisplayName = "federation_exchange_failed"),
	ContinuationInvalid UMETA(DisplayName = "continuation_invalid"),
	StalePurchaseRevision UMETA(DisplayName = "stale_purchase_revision"),
	PurchaseInProgress UMETA(DisplayName = "purchase_in_progress"),
	AcceptBeforeExpired UMETA(DisplayName = "accept_before_expired"),
	PurchaseUnavailable UMETA(DisplayName = "purchase_unavailable"),
	RewardNotEligible UMETA(DisplayName = "reward_not_eligible"),
	RewardAlreadyClaimed UMETA(DisplayName = "reward_already_claimed"),
	RewardClaimConflict UMETA(DisplayName = "reward_claim_conflict"),
	AppInReview UMETA(DisplayName = "app_in_review"),
	EmailRegisteredWithSso UMETA(DisplayName = "email_registered_with_sso"),
	EmailRegisteredWithPassword UMETA(DisplayName = "email_registered_with_password"),
	IdentityAlreadyLinked UMETA(DisplayName = "identity_already_linked"),
	ProviderAlreadyLinked UMETA(DisplayName = "provider_already_linked"),
	PasswordAlreadySet UMETA(DisplayName = "password_already_set"),
	LastSignInMethod UMETA(DisplayName = "last_sign_in_method"),
	JurisdictionRequired UMETA(DisplayName = "jurisdiction_required"),
	JurisdictionInvalid UMETA(DisplayName = "jurisdiction_invalid"),
	JurisdictionMismatch UMETA(DisplayName = "jurisdiction_mismatch"),
	AgeAssuranceUnavailable UMETA(DisplayName = "age_assurance_unavailable"),
	AgeVerificationRequired UMETA(DisplayName = "age_verification_required"),
	ParentalConsentRequired UMETA(DisplayName = "parental_consent_required"),
	JurisdictionProhibited UMETA(DisplayName = "jurisdiction_prohibited"),
	OwnAgeVerificationRequired UMETA(DisplayName = "own_age_verification_required"),
	ChildLiteAccessAvailable UMETA(DisplayName = "child_lite_access_available"),
	PlayerOptInRequired UMETA(DisplayName = "player_opt_in_required"),
	AgeGateNoPendingChallenge UMETA(DisplayName = "age_gate_no_pending_challenge"),
	AgeGateNoActiveSession UMETA(DisplayName = "age_gate_no_active_session"),
	AgeGateVendorRejected UMETA(DisplayName = "age_gate_vendor_rejected"),
	AgeGateJurisdictionUnknown UMETA(DisplayName = "age_gate_jurisdiction_unknown"),
	AgeGateAlreadyClassified UMETA(DisplayName = "age_gate_already_classified"),
	AgeGateDetailsOnFile UMETA(DisplayName = "age_gate_details_on_file"),
	ParentalConsentDenied UMETA(DisplayName = "parental_consent_denied"),
	AgeGateRetryNotYet UMETA(DisplayName = "age_gate_retry_not_yet"),
	AgeGateNothingToRetry UMETA(DisplayName = "age_gate_nothing_to_retry"),
	AlreadyOnWaitlist UMETA(DisplayName = "already_on_waitlist"),
	InviteAlreadyRedeemed UMETA(DisplayName = "invite_already_redeemed"),
	EmailSendFailed UMETA(DisplayName = "email_send_failed"),
	SteamAppNotFound UMETA(DisplayName = "steam_app_not_found"),
	InvalidAppName UMETA(DisplayName = "invalid_app_name"),
	ReleaseDayRequired UMETA(DisplayName = "release_day_required"),
	ClientClosedRequest UMETA(DisplayName = "client_closed_request"),
	SessionNotFound UMETA(DisplayName = "session_not_found"),
	SessionFull UMETA(DisplayName = "session_full"),
	SessionLocked UMETA(DisplayName = "session_locked"),
	KickedFromSession UMETA(DisplayName = "kicked_from_session"),
	AlreadyInSession UMETA(DisplayName = "already_in_session"),
	ConnectionNotBound UMETA(DisplayName = "connection_not_bound"),
	SessionUpdateRefused UMETA(DisplayName = "session_update_refused"),
	GameAccessRequired UMETA(DisplayName = "game_access_required"),
	RelayUnavailable UMETA(DisplayName = "relay_unavailable"),
	InvalidJoinPolicy UMETA(DisplayName = "invalid_join_policy"),
	CommunityInviteOnly UMETA(DisplayName = "community_invite_only"),
	OfficialCommunityMustStayPublic UMETA(DisplayName = "official_community_must_stay_public"),
	CommunityOpen UMETA(DisplayName = "community_open"),
	AlreadyCommunityMember UMETA(DisplayName = "already_community_member"),
	JoinRequestPending UMETA(DisplayName = "join_request_pending"),
	AppNotPublished UMETA(DisplayName = "app_not_published"),
	AppNotApproved UMETA(DisplayName = "app_not_approved"),
	OfficialNameReserved UMETA(DisplayName = "official_name_reserved"),
	InvalidChannelAudience UMETA(DisplayName = "invalid_channel_audience"),
	StudioOwnerChanged UMETA(DisplayName = "studio_owner_changed"),
	OwnerNotEligible UMETA(DisplayName = "owner_not_eligible"),
	InvalidReason UMETA(DisplayName = "invalid_reason"),
	LastSuperAdmin UMETA(DisplayName = "last_super_admin"),
	AdminStudioInvitesDisabled UMETA(DisplayName = "admin_studio_invites_disabled"),
	UploadMissing UMETA(DisplayName = "upload_missing"),
	UploadContentTypeMismatch UMETA(DisplayName = "upload_content_type_mismatch"),
	InsufficientGameItems UMETA(DisplayName = "insufficient_game_items"),
	IdempotencyConflict UMETA(DisplayName = "idempotency_conflict"),
	ItemNotConsumable UMETA(DisplayName = "item_not_consumable"),
	QuestSetChanged UMETA(DisplayName = "quest_set_changed"),
	BuildManifestInvalid UMETA(DisplayName = "build_manifest_invalid"),
	BuildUploadConflict UMETA(DisplayName = "build_upload_conflict"),
	BuildChunkReservationConflict UMETA(DisplayName = "build_chunk_reservation_conflict"),
	BuildStorageRecoveryInProgress UMETA(DisplayName = "build_storage_recovery_in_progress"),
	BuildStorageQuotaExceeded UMETA(DisplayName = "build_storage_quota_exceeded"),
	AccountDisabled UMETA(DisplayName = "account_disabled"),
	FeatureDisabled UMETA(DisplayName = "feature_disabled"),
	AccountOwnsCommunities UMETA(DisplayName = "account_owns_communities"),
	CommunityOwnedByStudio UMETA(DisplayName = "community_owned_by_studio"),
	CommunityTransferSelfForbidden UMETA(DisplayName = "community_transfer_self_forbidden"),
	StudioTransferSelfForbidden UMETA(DisplayName = "studio_transfer_self_forbidden"),
	StudioFrozen UMETA(DisplayName = "studio_frozen"),
	LegalHoldActive UMETA(DisplayName = "legal_hold_active"),
	LegalHoldReleased UMETA(DisplayName = "legal_hold_released"),
	AccountBanned UMETA(DisplayName = "account_banned"),
	AccountNotBanned UMETA(DisplayName = "account_not_banned"),
	AccountDeletionStarted UMETA(DisplayName = "account_deletion_started"),
	BanAlreadyAppealed UMETA(DisplayName = "ban_already_appealed"),
	BanAppealClosed UMETA(DisplayName = "ban_appeal_closed"),
	BanAppealNotPending UMETA(DisplayName = "ban_appeal_not_pending"),
	BanChanged UMETA(DisplayName = "ban_changed"),
	DataExportPending UMETA(DisplayName = "data_export_pending"),
	DataExportTooSoon UMETA(DisplayName = "data_export_too_soon"),
	DataExportNotReady UMETA(DisplayName = "data_export_not_ready"),
	DataExportUnavailable UMETA(DisplayName = "data_export_unavailable"),
	TemporarilyUnavailable UMETA(DisplayName = "temporarily_unavailable"),
};

/** The MessageType vocabulary as an enum to switch on. A projection only: the
 * wire string stays the stored value, and a value this build predates is
 * Unrecognized rather than an error. */
UENUM(BlueprintType)
enum class EHaivenMessageType : uint8
{
	Unrecognized,
	Ping UMETA(DisplayName = "ping"),
	Pong UMETA(DisplayName = "pong"),
	Auth UMETA(DisplayName = "auth"),
	AuthSuccess UMETA(DisplayName = "auth.success"),
	AuthFailure UMETA(DisplayName = "auth.failure"),
	AuthExpired UMETA(DisplayName = "auth.expired"),
	AuthExpiredDropped UMETA(DisplayName = "auth.expired.dropped"),
	ChatSend UMETA(DisplayName = "chat.send"),
	ChatEdit UMETA(DisplayName = "chat.edit"),
	ChatChannelActive UMETA(DisplayName = "chat.channel.active"),
	ChatTyping UMETA(DisplayName = "chat.typing"),
	ChatMessage UMETA(DisplayName = "chat.message"),
	ChatMessageUpdated UMETA(DisplayName = "chat.message.updated"),
	ChatMessageDeleted UMETA(DisplayName = "chat.message.deleted"),
	ChatMessageModerated UMETA(DisplayName = "chat.message.moderated"),
	ChatMessageReaction UMETA(DisplayName = "chat.message.reaction"),
	ChatDmNew UMETA(DisplayName = "chat.dm.new"),
	ChatDmLeft UMETA(DisplayName = "chat.dm.left"),
	ChatCommunityUpdated UMETA(DisplayName = "chat.community.updated"),
	ChatCommunityDeleted UMETA(DisplayName = "chat.community.deleted"),
	ChatCommunityMemberJoined UMETA(DisplayName = "chat.community.member.joined"),
	ChatCommunityMemberLeft UMETA(DisplayName = "chat.community.member.left"),
	ChatChannel UMETA(DisplayName = "chat.channel"),
	ChatChannelUpdated UMETA(DisplayName = "chat.channel.updated"),
	ChatChannelDeleted UMETA(DisplayName = "chat.channel.deleted"),
	ChatChannelRemoved UMETA(DisplayName = "chat.channel.removed"),
	NotificationsUpdate UMETA(DisplayName = "notifications.update"),
	NotificationsRead UMETA(DisplayName = "notifications.read"),
	NotificationsGet UMETA(DisplayName = "notifications.get"),
	NotificationsList UMETA(DisplayName = "notifications.list"),
	NotificationsListUnread UMETA(DisplayName = "notifications.list.unread"),
	NotificationsNew UMETA(DisplayName = "notifications.new"),
	NotificationsDelete UMETA(DisplayName = "notifications.delete"),
	PresenceUpdated UMETA(DisplayName = "presence.updated"),
	FriendsRequestNew UMETA(DisplayName = "friends.request.new"),
	FriendsRequestAccepted UMETA(DisplayName = "friends.request.accepted"),
	FriendsRemoved UMETA(DisplayName = "friends.removed"),
	AccountIdentityLinked UMETA(DisplayName = "account.identity.linked"),
	AccountIdentityLinkFailed UMETA(DisplayName = "account.identity.link.failed"),
	AgegateUpdated UMETA(DisplayName = "agegate.updated"),
	EntitlementsUpdated UMETA(DisplayName = "entitlements.updated"),
	Motd UMETA(DisplayName = "motd"),
	SessionResume UMETA(DisplayName = "session.resume"),
	SessionPeerConnected UMETA(DisplayName = "session.peer.connected"),
	SessionMemberJoined UMETA(DisplayName = "session.member.joined"),
	SessionMemberLeft UMETA(DisplayName = "session.member.left"),
	SessionUpdated UMETA(DisplayName = "session.updated"),
	SessionClosed UMETA(DisplayName = "session.closed"),
	SessionChatDeclared UMETA(DisplayName = "session.chat.declared"),
	P2pSignal UMETA(DisplayName = "p2p.signal"),
	P2pSignalReceived UMETA(DisplayName = "p2p.signal.received"),
	P2pSignalAck UMETA(DisplayName = "p2p.signal.ack"),
	P2pIceServers UMETA(DisplayName = "p2p.ice.servers"),
};

/** The SdkErrorCode vocabulary as an enum to switch on. A projection only: the
 * wire string stays the stored value, and a value this build predates is
 * Unrecognized rather than an error. */
UENUM(BlueprintType)
enum class EHaivenSdkErrorCode : uint8
{
	Unrecognized,
	ConfigMissingIntegrationId UMETA(DisplayName = "config_missing_integration_id"),
	ConfigInvalidBaseUrl UMETA(DisplayName = "config_invalid_base_url"),
	ConfigEnvironmentUnknown UMETA(DisplayName = "config_environment_unknown"),
	EnvironmentNotAvailable UMETA(DisplayName = "environment_not_available"),
	RedirectUriLocalhost UMETA(DisplayName = "redirect_uri_localhost"),
	RedirectPortInUse UMETA(DisplayName = "redirect_port_in_use"),
	LoginCancelled UMETA(DisplayName = "login_cancelled"),
	LoginTimeout UMETA(DisplayName = "login_timeout"),
	CallbackNotDelivered UMETA(DisplayName = "callback_not_delivered"),
	StateMismatch UMETA(DisplayName = "state_mismatch"),
	InvalidCredential UMETA(DisplayName = "invalid_credential"),
	RealtimeOpenedBeforeConnect UMETA(DisplayName = "realtime_opened_before_connect"),
	MainThreadRequired UMETA(DisplayName = "main_thread_required"),
	TransportUnreachable UMETA(DisplayName = "transport_unreachable"),
	ConfigInvalidEnvironmentId UMETA(DisplayName = "config_invalid_environment_id"),
};

/** The WsErrorCode vocabulary as an enum to switch on. A projection only: the
 * wire string stays the stored value, and a value this build predates is
 * Unrecognized rather than an error. */
UENUM(BlueprintType)
enum class EHaivenWsErrorCode : uint8
{
	Unrecognized,
	Unauthorized UMETA(DisplayName = "unauthorized"),
	Forbidden UMETA(DisplayName = "forbidden"),
	InternalError UMETA(DisplayName = "internal_error"),
	InvalidPayload UMETA(DisplayName = "invalid_payload"),
	RoomNotFound UMETA(DisplayName = "room_not_found"),
	MessageNotFound UMETA(DisplayName = "message_not_found"),
	DbFailed UMETA(DisplayName = "db_failed"),
	InvalidToken UMETA(DisplayName = "invalid_token"),
	ExpiredToken UMETA(DisplayName = "expired_token"),
	UnknownMessageType UMETA(DisplayName = "unknown_message_type"),
	RateLimited UMETA(DisplayName = "rate_limited"),
	InvalidChannelId UMETA(DisplayName = "invalid_channel_id"),
	InvalidCommunityId UMETA(DisplayName = "invalid_community_id"),
	InvalidBeforeCommunityId UMETA(DisplayName = "invalid_before_community_id"),
	InvalidMessageId UMETA(DisplayName = "invalid_message_id"),
	InvalidParentMessageId UMETA(DisplayName = "invalid_parent_message_id"),
	InvalidBeforeMessageId UMETA(DisplayName = "invalid_before_message_id"),
	InvalidMemberId UMETA(DisplayName = "invalid_member_id"),
	InvalidGroupId UMETA(DisplayName = "invalid_group_id"),
	InvalidGroupName UMETA(DisplayName = "invalid_group_name"),
	InvalidUserId UMETA(DisplayName = "invalid_user_id"),
	InvalidLimit UMETA(DisplayName = "invalid_limit"),
	InvalidCommunityName UMETA(DisplayName = "invalid_community_name"),
	InvalidChannelName UMETA(DisplayName = "invalid_channel_name"),
	NotCommunityOwner UMETA(DisplayName = "not_community_owner"),
	NotCommunityMember UMETA(DisplayName = "not_community_member"),
	NotChannelMember UMETA(DisplayName = "not_channel_member"),
	NotMessageAuthor UMETA(DisplayName = "not_message_author"),
	ContentRequired UMETA(DisplayName = "content_required"),
	ContentTooLong UMETA(DisplayName = "content_too_long"),
	ClientMessageIdInvalid UMETA(DisplayName = "client_message_id_invalid"),
	ClientMessageIdConflict UMETA(DisplayName = "client_message_id_conflict"),
	CannotRemoveOwner UMETA(DisplayName = "cannot_remove_owner"),
	DmSelfForbidden UMETA(DisplayName = "dm_self_forbidden"),
	NotFriends UMETA(DisplayName = "not_friends"),
	RequestNotFound UMETA(DisplayName = "request_not_found"),
	UserNotFound UMETA(DisplayName = "user_not_found"),
	ReportReasonInvalid UMETA(DisplayName = "report_reason_invalid"),
	ReportSelfForbidden UMETA(DisplayName = "report_self_forbidden"),
	ReportLimitReached UMETA(DisplayName = "report_limit_reached"),
	MessageNotAccessible UMETA(DisplayName = "message_not_accessible"),
	InvalidScope UMETA(DisplayName = "invalid_scope"),
	InvalidResourceId UMETA(DisplayName = "invalid_resource_id"),
	InvalidRoleId UMETA(DisplayName = "invalid_role_id"),
	InvalidRoleName UMETA(DisplayName = "invalid_role_name"),
	NoPermissionsProvided UMETA(DisplayName = "no_permissions_provided"),
	UnknownPermission UMETA(DisplayName = "unknown_permission"),
	PermissionNotInScope UMETA(DisplayName = "permission_not_in_scope"),
	UserNotMember UMETA(DisplayName = "user_not_member"),
	RoleNotInScope UMETA(DisplayName = "role_not_in_scope"),
	RoleNotOwned UMETA(DisplayName = "role_not_owned"),
	SystemRoleForbidden UMETA(DisplayName = "system_role_forbidden"),
	RoleNotFound UMETA(DisplayName = "role_not_found"),
	UnknownAvailability UMETA(DisplayName = "unknown_availability"),
	InvalidStatusEmoji UMETA(DisplayName = "invalid_status_emoji"),
	StatusTextTooLong UMETA(DisplayName = "status_text_too_long"),
	InvalidEmoji UMETA(DisplayName = "invalid_emoji"),
	EmojiNotOwned UMETA(DisplayName = "emoji_not_owned"),
	AgeAssuranceUnavailable UMETA(DisplayName = "age_assurance_unavailable"),
	AgeVerificationRequired UMETA(DisplayName = "age_verification_required"),
	ParentalConsentRequired UMETA(DisplayName = "parental_consent_required"),
	JurisdictionProhibited UMETA(DisplayName = "jurisdiction_prohibited"),
	OwnAgeVerificationRequired UMETA(DisplayName = "own_age_verification_required"),
	ChildLiteAccessAvailable UMETA(DisplayName = "child_lite_access_available"),
	PlayerOptInRequired UMETA(DisplayName = "player_opt_in_required"),
	ParentalConsentDenied UMETA(DisplayName = "parental_consent_denied"),
	ClientClosedRequest UMETA(DisplayName = "client_closed_request"),
	SessionNotFound UMETA(DisplayName = "session_not_found"),
	PeerNotInSession UMETA(DisplayName = "peer_not_in_session"),
	RelayUnavailable UMETA(DisplayName = "relay_unavailable"),
	AccountDisabled UMETA(DisplayName = "account_disabled"),
	AccountBanned UMETA(DisplayName = "account_banned"),
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenAccountIdentityLinkFailed
{
	GENERATED_BODY()

	/** The sign-in provider of the identity: google or apple. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Provider;

	/** The error code the link was refused with, such as identity_already_linked. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Code;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenAccountIdentityLinked
{
	GENERATED_BODY()

	/** The sign-in provider of the identity: google or apple. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Provider;

	/** The email address the provider gave for the identity, which can differ from the account's. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Email;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenAgegateUpdated
{
	GENERATED_BODY()

	/** Whether Band is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasBand = false;

	/** The stored age band: digital-minor, digital-youth or digital-adult. Absent when none is stored. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Band;

	/** How the stored age was established: unverified, pending, verified or failed. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString AssuranceState;

	/** Whether VerifiedAt is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasVerifiedAt = false;

	/** When the stored band was verified. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString VerifiedAt;

	/** Whether ConsentRetryAt is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasConsentRetryAt = false;

	/** When a new parental consent may be requested, while a failed one locks the account. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString ConsentRetryAt;

	/** What changed the status, such as challenge_passed or verification_failed. New values may be added. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Reason;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenChatChannelRemoved
{
	GENERATED_BODY()

	/** The chat community identifier. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString CommunityId;

	/** The chat channel identifier. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString ChannelId;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenChatChannel
{
	GENERATED_BODY()

	/** The chat community identifier. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString CommunityId;

	/** The chat channel identifier. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString ChannelId;

	/** The identifier of the user who created the channel. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString CreatedByUserId;

	/** The human-readable name of this channel. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Name;

	/** The category used to group the channel. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Category;

	/** The display order of the channel within its category. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	int64 Position = 0;

	/** Whether CanSend is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasCanSend = false;

	/** Whether the recipient may post in this channel. Set only on an event sent to one user: chat.channel when the channel becomes theirs to see and chat.channel.updated when their right to post in it changes. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool CanSend = false;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenChatCommunityDeleted
{
	GENERATED_BODY()

	/** The chat community identifier. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString CommunityId;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenChatCommunityMemberUser
{
	GENERATED_BODY()

	/** The stable identifier of this value. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Id;

	/** The user's username. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Username;

	/** The member name shown to other users. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString DisplayName;

	/** Whether ProfileImageUrl is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasProfileImageUrl = false;

	/** The URL of the user's profile image. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString ProfileImageUrl;

	/** Whether AvatarFrame is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasAvatarFrame = false;

	/** The item reference of the avatar frame the user has equipped; resolve it against the avatar frame catalog. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString AvatarFrame;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenChatCommunityMember
{
	GENERATED_BODY()

	/** The chat community identifier. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString CommunityId;

	/** The user identifier. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString UserId;

	/** Whether User is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasUser = false;

	/** The user summary for this chat participant. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FHaivenChatCommunityMemberUser User;

	/** The number of active members in the community after this membership change. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	int64 MemberCount = 0;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenChatCommunityUpdate
{
	GENERATED_BODY()

	/** The chat community identifier. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString CommunityId;

	/** The human-readable name of this value. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Name;

	/** The URL of the chat community icon, or null when it has no icon. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString IconUrl;

	/** The URL of the chat community cover image, or null when it has no cover. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString CoverUrl;

	/** Whether OwnerUserId is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasOwnerUserId = false;

	/** The player who owns the chat community, or null when a studio owns it. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString OwnerUserId;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenChatDmFriendUser
{
	GENERATED_BODY()

	/** The stable identifier of this value. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Id;

	/** The user's username. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Username;

	/** The member name shown to other users. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString DisplayName;

	/** Whether ProfileImageUrl is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasProfileImageUrl = false;

	/** The URL of the user's profile image. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString ProfileImageUrl;

	/** Whether AvatarFrame is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasAvatarFrame = false;

	/** The item reference of the avatar frame the user has equipped; resolve it against the avatar frame catalog. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString AvatarFrame;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenChatDmFriend
{
	GENERATED_BODY()

	/** The stable identifier of this value. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Id;

	/** Whether User is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasUser = false;

	/** The user summary for this chat participant. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FHaivenChatDmFriendUser User;

	/** The time the user left the direct-message channel, or null while active. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString LeftAt;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenChatDm
{
	GENERATED_BODY()

	/** The chat channel identifier. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString ChannelId;

	/** The other participant in the direct-message channel. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FHaivenChatDmFriend Friend;

	/** Whether the direct-message channel is read-only because its members are no longer friends; its history stays readable but sends are refused. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool ReadOnly = false;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenChatEditRequest
{
	GENERATED_BODY()

	/** The chat message identifier. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString MessageId;

	/** The user-authored message content. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Content;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenChatMessageModerated
{
	GENERATED_BODY()

	/** The chat message identifier. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString MessageId;

	/** The chat channel identifier. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString ChannelId;

	/** Whether ParentMessageId is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasParentMessageId = false;

	/** The parent message identifier when this message is a reply. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString ParentMessageId;

	/** Whether ClientMessageId is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasClientMessageId = false;

	/** The client-generated identifier used for submission correlation. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString ClientMessageId;

	/** The server-side safety state governing message visibility. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString ModerationState;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenChatMessageReactionUser
{
	GENERATED_BODY()

	/** The stable identifier of this value. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Id;

	/** The member name shown to other users. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString DisplayName;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenChatMessageReactionEmoji
{
	GENERATED_BODY()

	/** Whether Id is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasId = false;

	/** The stable identifier of this value. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Id;

	/** The human-readable name of this value. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Name;

	/** Whether ImageUrl is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasImageUrl = false;

	/** The URL of the emoji's image, or null for a standard emoji, which is drawn from its character. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString ImageUrl;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenChatMessageReaction
{
	GENERATED_BODY()

	/** The chat channel identifier. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString ChannelId;

	/** The chat message identifier. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString MessageId;

	/** The emoji of the reaction. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FHaivenChatMessageReactionEmoji Emoji;

	/** The player who added or removed the reaction. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FHaivenChatMessageReactionUser User;

	/** Whether the player added the reaction; false when they removed it. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool Added = false;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenChatMessageSubmissionMessageCustomEmojiItem
{
	GENERATED_BODY()

	/** The id of the platform emoji. It is the id its <:name:id> token writes. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Id;

	/** The human-readable name of this value. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Name;

	/** The URL of the emoji's image. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString ImageUrl;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenChatMessageSubmissionMessageAuthor
{
	GENERATED_BODY()

	/** The stable identifier of this value. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Id;

	/** The user's username. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Username;

	/** The member name shown to other users. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString DisplayName;

	/** Whether ProfileImageUrl is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasProfileImageUrl = false;

	/** The URL of the user's profile image. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString ProfileImageUrl;

	/** Whether AvatarFrame is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasAvatarFrame = false;

	/** The item reference of the avatar frame the user has equipped; resolve it against the avatar frame catalog. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString AvatarFrame;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenChatMessageSubmissionMessage
{
	GENERATED_BODY()

	/** Whether AuthorId is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasAuthorId = false;

	/** The identifier of the user who authored the message. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString AuthorId;

	/** Whether Author is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasAuthor = false;

	/** The message author's user summary at the time the message is sent. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FHaivenChatMessageSubmissionMessageAuthor Author;

	/** The chat channel identifier. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString ChannelId;

	/** The stable identifier of this value. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Id;

	/** Whether ClientMessageId is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasClientMessageId = false;

	/** The client-generated identifier used for submission correlation. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString ClientMessageId;

	/** Whether ParentMessageId is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasParentMessageId = false;

	/** The parent message identifier when this message is a reply. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString ParentMessageId;

	/** Whether Content is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasContent = false;

	/** The user-authored message content. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Content;

	/** Whether CustomEmoji is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasCustomEmoji = false;

	/** The platform emoji the content writes as <:name:id>, so a client can draw them without another request. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	TArray<FHaivenChatMessageSubmissionMessageCustomEmojiItem> CustomEmoji;

	/** Whether CreatedAt is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasCreatedAt = false;

	/** The time the value was created. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString CreatedAt;

	/** Whether UpdatedAt is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasUpdatedAt = false;

	/** The time the value was last updated. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString UpdatedAt;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenChatMessageSubmission
{
	GENERATED_BODY()

	/** The accepted chat message projection. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FHaivenChatMessageSubmissionMessage Message;

	/** The server-side safety state governing message visibility. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString ModerationState;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenChatMessageCustomEmojiItem
{
	GENERATED_BODY()

	/** The id of the platform emoji. It is the id its <:name:id> token writes. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Id;

	/** The human-readable name of this value. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Name;

	/** The URL of the emoji's image. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString ImageUrl;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenChatMessageAuthor
{
	GENERATED_BODY()

	/** The stable identifier of this value. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Id;

	/** The user's username. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Username;

	/** The member name shown to other users. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString DisplayName;

	/** Whether ProfileImageUrl is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasProfileImageUrl = false;

	/** The URL of the user's profile image. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString ProfileImageUrl;

	/** Whether AvatarFrame is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasAvatarFrame = false;

	/** The item reference of the avatar frame the user has equipped; resolve it against the avatar frame catalog. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString AvatarFrame;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenChatMessage
{
	GENERATED_BODY()

	/** Whether AuthorId is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasAuthorId = false;

	/** The identifier of the user who authored the message. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString AuthorId;

	/** Whether Author is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasAuthor = false;

	/** The message author's user summary at the time the message is sent. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FHaivenChatMessageAuthor Author;

	/** The chat channel identifier. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString ChannelId;

	/** The stable identifier of this value. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Id;

	/** Whether ClientMessageId is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasClientMessageId = false;

	/** The client-generated identifier used for submission correlation. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString ClientMessageId;

	/** Whether ParentMessageId is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasParentMessageId = false;

	/** The parent message identifier when this message is a reply. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString ParentMessageId;

	/** Whether Content is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasContent = false;

	/** The user-authored message content. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Content;

	/** Whether CustomEmoji is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasCustomEmoji = false;

	/** The platform emoji the content writes as <:name:id>, so a client can draw them without another request. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	TArray<FHaivenChatMessageCustomEmojiItem> CustomEmoji;

	/** Whether CreatedAt is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasCreatedAt = false;

	/** The time the value was created. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString CreatedAt;

	/** Whether UpdatedAt is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasUpdatedAt = false;

	/** The time the value was last updated. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString UpdatedAt;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenChatSendRequest
{
	GENERATED_BODY()

	/** The chat channel identifier. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString ChannelId;

	/** Whether ParentMessageId is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasParentMessageId = false;

	/** The parent message identifier when this message is a reply. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString ParentMessageId;

	/** Whether ClientMessageId is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasClientMessageId = false;

	/** The sender's own id for this message (at most 128 characters). It is the deduplication key: a resend with the same id (for example after a reconnect) returns the message already sent instead of a duplicate. The same id for a different channel or parent or content is client_message_id_conflict. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString ClientMessageId;

	/** The user-authored message content. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Content;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenChatTyping
{
	GENERATED_BODY()

	/** The chat channel identifier. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString ChannelId;

	/** Whether UserId is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasUserId = false;

	/** The user identifier. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString UserId;

	/** Whether the user is currently typing in the channel. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool IsTyping = false;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenContentSafetyInput
{
	GENERATED_BODY()

	/** Kind of content being assessed, such as chat-message. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString SignalType;

	/** Reference to the content's subject, as type:identifier. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString SubjectRef;

	/** Whether FusedSeverity is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasFusedSeverity = false;

	/** Fused severity of the local evidence for this content. Raw JSON text. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString FusedSeverity;

	/** Confidence in the fused severity, from 0 to 1. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	double FusedConfidence = 0.0;

	/** Fusion summary the policy bundle's rules match against, as level names and engine-name lists. Raw JSON text. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString PolicyRuntimeSummary;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenDepotBuildLaunch
{
	GENERATED_BODY()

	/** Path of the file to start, relative to the install folder. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Executable;

	/** Arguments passed to the executable, in order, without a shell. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	TArray<FString> Arguments;

	/** Whether WorkingFolder is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasWorkingFolder = false;

	/** Folder the game starts in, relative to the install folder. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString WorkingFolder;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenDepotBuild
{
	GENERATED_BODY()

	/** Whether SchemaName is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasSchemaName = false;

	/** Shared contract schema name. Raw JSON text. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString SchemaName;

	/** Whether SchemaVersion is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasSchemaVersion = false;

	/** Shared contract schema version. Raw JSON text. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString SchemaVersion;

	/** Game the build belongs to. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString GameId;

	/** Depot the manifest belongs to, such as windows. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Depot;

	/** SHA-256 digest of the bytes of the haiven.build.v0.DepotManifest protobuf message, as sha256: followed by lowercase hex. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString ManifestId;

	/** How the launcher starts the game. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FHaivenDepotBuildLaunch Launch;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenEntitlementsUpdated
{
	GENERATED_BODY()

	/** The account's entitlement projection version after the change; it only increases. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	int64 ProjectionVersion = 0;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenErrorGuidanceMapItem
{
	GENERATED_BODY()

	/** Where a code was observed. rest is the error envelope code of an HTTP response, ws the error field of a WebSocket reply, ws-close a socket close written as close-code:reason, sdk a client-side code from sdk-error-code, and http-status the status of an HTTP failure that carried no error envelope. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Surface;

	/** The code as the surface carries it: a snake_case code, close-code:reason for ws-close, or a three-digit status for http-status. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Code;

	/** Whether Reason is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasReason = false;

	/** The additive reason a refusal carried. A mapping with a reason is more specific than the one for the same code without it; a client that receives an unlisted reason uses the mapping without one. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Reason;

	/** A stable guidance id: an area and a slug joined by a dot, or the fallback id unknown-code. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Guidance;

	/** Whether the pair has a bespoke mapping or inherits its category's guidance. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Via;

	/** Whether Category is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasCategory = false;

	/** The category the pair belongs to, present when via is category. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Category;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenErrorGuidanceRecordsItemTombstone
{
	GENERATED_BODY()

	/** Why the record was withdrawn. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Reason;

	/** Whether ReplacedBy is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasReplacedBy = false;

	/** The record that took over, when there is one. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString ReplacedBy;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenErrorGuidanceRecordsItem
{
	GENERATED_BODY()

	/** A stable guidance id: an area and a slug joined by a dot, or the fallback id unknown-code. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Id;

	/** One sentence saying what happened, for a developer. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString What;

	/** The usual reasons it happens. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Cause;

	/** The single most useful thing to do next. It never contains a token, key or secret. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString NextStep;

	/** What kind of step resolves the error: change configuration, sign the player in again, retry later, report it to Haiven, or wait for something outside the game. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Action;

	/** The docs path and anchor that explain this record. A client prefixes it with the docs origin of the configured environment from the setup manifest. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Docs;

	/** Whether Cli is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasCli = false;

	/** A haiven CLI command that diagnoses or fixes the error, when there is one. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Cli;

	/** Whether Studio is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasStudio = false;

	/** The Studio anchor id where the developer fixes the error, when there is one. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Studio;

	/** Whether Tombstone is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasTombstone = false;

	/** Present when the record is withdrawn. Its id stays reserved and is never reused. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FHaivenErrorGuidanceRecordsItemTombstone Tombstone;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenErrorGuidanceCategoriesItem
{
	GENERATED_BODY()

	/** The category name. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Id;

	/** The guidance id every code in this category resolves to unless it has a bespoke mapping. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Guidance;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenErrorGuidance
{
	GENERATED_BODY()

	/** Whether GuidanceVersion is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasGuidanceVersion = false;

	/** The guidance line this table belongs to. Raw JSON text. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString GuidanceVersion;

	/** The guidance id a client uses for any surface and code pair the map does not list, including codes minted after it was built. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Fallback;

	/** The coarse categories that give a code without a bespoke record its guidance. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	TArray<FHaivenErrorGuidanceCategoriesItem> Categories;

	/** Every guidance record, active or tombstoned, in authored order. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	TArray<FHaivenErrorGuidanceRecordsItem> Records;

	/** Every known surface and code pair with the guidance id it resolves to. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	TArray<FHaivenErrorGuidanceMapItem> Map;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenFriendRelationshipPresenceStatusEmoji
{
	GENERATED_BODY()

	/** Whether Id is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasId = false;

	/** The stable identifier of this value. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Id;

	/** The human-readable name of this value. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Name;

	/** Whether ImageUrl is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasImageUrl = false;

	/** The URL of the emoji's image, or null for a standard emoji, which is drawn from its character. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString ImageUrl;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenFriendRelationshipPresenceStatus
{
	GENERATED_BODY()

	/** The emoji associated with the user's status. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FHaivenFriendRelationshipPresenceStatusEmoji Emoji;

	/** The text associated with the user's status. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Text;

	/** The time at which this value expires. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString ExpiresAt;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenFriendRelationshipPresenceAvailability
{
	GENERATED_BODY()

	/** The current state represented by this value. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString State;

	/** The time at which this value expires. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString ExpiresAt;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenFriendRelationshipPresence
{
	GENERATED_BODY()

	/** The user identifier. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString UserId;

	/** The user's current availability state. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FHaivenFriendRelationshipPresenceAvailability Availability;

	/** The user's current custom status. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FHaivenFriendRelationshipPresenceStatus Status;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenFriendRelationship
{
	GENERATED_BODY()

	/** The stable identifier of this value. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Id;

	/** The identifier of the other user in the friendship or friend request. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString FriendId;

	/** The user's username. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Username;

	/** The member name shown to other users. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString DisplayName;

	/** The URL of the user's profile image. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString ProfileImageUrl;

	/** The item reference of the avatar frame the user has equipped; resolve it against the avatar frame catalog. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString AvatarFrame;

	/** The time the value was created. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString CreatedAt;

	/** The viewing user's display order for this friend. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	int64 SortOrder = 0;

	/** Whether the viewing user has marked this friend as a favorite. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool Favorite = false;

	/** The friend's current availability and status. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FHaivenFriendRelationshipPresence Presence;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenFriendRemoved
{
	GENERATED_BODY()

	/** The stable identifier of this value. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Id;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenFriendRequest
{
	GENERATED_BODY()

	/** The stable identifier of this value. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Id;

	/** The identifier of the other user in the friendship or friend request. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString FriendId;

	/** The user's username. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Username;

	/** The member name shown to other users. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString DisplayName;

	/** The URL of the user's profile image. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString ProfileImageUrl;

	/** The item reference of the avatar frame the user has equipped; resolve it against the avatar frame catalog. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString AvatarFrame;

	/** The time the value was created. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString CreatedAt;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenLocalSafetyAssessment
{
	GENERATED_BODY()

	/** Whether Outcome is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasOutcome = false;

	/** Advisory outcome of the local evaluation; never an authoritative allow. Raw JSON text. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Outcome;

	/** Whether EffectiveSeverity is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasEffectiveSeverity = false;

	/** Severity the matched policy rule assigned to this content. Raw JSON text. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString EffectiveSeverity;

	/** Identifier of the policy rule that produced this assessment. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString MatchedRuleId;

	/** Whether the bundle's default rule produced this assessment because no specific rule matched. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool DefaultRuleUsed = false;

	/** SHA-256 digest of the policy bundle that produced this assessment, as lowercase hex. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString BundleSha256;

	/** Version label of the policy bundle that produced this assessment. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString PolicyVersion;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenMotd
{
	GENERATED_BODY()

	/** The stable identifier of the message; a client that already showed it can skip it. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Id;

	/** Whether Title is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasTitle = false;

	/** A short heading for the message; absent when it has none. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Title;

	/** The message text to show the player. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Body;

	/** Whether Url is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasUrl = false;

	/** An absolute https link for the message's call to action; absent when it has none. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Url;

	/** When the message started being shown. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString StartsAt;

	/** Whether EndsAt is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasEndsAt = false;

	/** When the message stops being shown; absent while it runs until an admin deactivates it. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString EndsAt;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenNotificationDelete
{
	GENERATED_BODY()

	/** The stable identifier of this value. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Id;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenNotificationGetRequest
{
	GENERATED_BODY()

	/** The stable identifier of this value. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Id;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenNotificationListItem
{
	GENERATED_BODY()

	/** The stable identifier of this value. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Id;

	/** The user identifier. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString UserId;

	/** The notification category used for grouping and read state. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Kind;

	/** The presentation variant used for the notification. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Variety;

	/** The notification title shown to the user. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Title;

	/** The notification body shown to the user. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Body;

	/** Opaque application data encoded for JSON transport. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Data;

	/** Whether the user has read the notification. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool IsRead = false;

	/** The time the value was created. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString CreatedAt;

	/** The time the value was last updated. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString UpdatedAt;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenNotificationReadRequest
{
	GENERATED_BODY()

	/** The notification category used for grouping and read state. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Kind;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenNotificationUpdateRequest
{
	GENERATED_BODY()

	/** The stable identifier of this value. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Id;

	/** The notification title shown to the user. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Title;

	/** The notification body shown to the user. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Body;

	/** Whether Data is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasData = false;

	/** Opaque application data encoded for JSON transport. Raw JSON text. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Data;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenNotification
{
	GENERATED_BODY()

	/** The stable identifier of this value. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Id;

	/** The user identifier. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString UserId;

	/** The notification category used for grouping and read state. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Kind;

	/** The presentation variant used for the notification. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Variety;

	/** The notification title shown to the user. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Title;

	/** The notification body shown to the user. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Body;

	/** Opaque application data encoded for JSON transport. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Data;

	/** Whether the user has read the notification. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool IsRead = false;

	/** The time the value was created. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString CreatedAt;

	/** The time the value was last updated. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString UpdatedAt;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenOfflineEntitlementsSnapshotEntitlementsItem
{
	GENERATED_BODY()

	/** The entitlement's code, such as avatar_frame/founder_champion. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Code;

	/** The entitlement kind: item, subscription or founder. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Kind;

	/** haiven for what Haiven gave the player, game for an item this game defined or lists for access. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Source;

	/** The entitlement state. active is the only state today. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString State;

	/** When the entitlement started. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString ValidFrom;

	/** Whether ValidTo is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasValidTo = false;

	/** When the entitlement ends; null when it does not. A subscription ends offline at this time. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString ValidTo;

	/** Whether FounderNumber is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasFounderNumber = false;

	/** The account's Founder No.; only the founder entitlement carries it. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	int64 FounderNumber = 0;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenOfflineEntitlementsSnapshot
{
	GENERATED_BODY()

	/** The deployment's game credential issuer. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Iss;

	/** Always haiven-offline. A game credential carries the API's audience instead. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Aud;

	/** The player's account id. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Sub;

	/** Whether AppId is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasAppId = false;

	/** The public App ID of the game the snapshot is for. Absent on a snapshot signed before this name was added. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	int64 AppId = 0;

	/** The integration of the game credential the snapshot was signed for. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString IntegrationId;

	/** The id (jti) of that game credential. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString CredentialId;

	/** When the snapshot was signed in seconds since the Unix epoch. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	int64 Iat = 0;

	/** How old the snapshot gets before the SDK reads a fresh one. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	int64 RefreshAfterSeconds = 0;

	/** Which records the snapshot holds. The SDK does not use a snapshot whose domain it does not know. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Domain;

	/** The payload version. The SDK does not use a snapshot whose version is higher than it knows. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	int64 SchemaVersion = 0;

	/** The revision of the records: the ETag of the answer the snapshot came in. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Revision;

	/** The rule for durable records offline: none and display unlock nothing and provisional_use unlocks content until the next read. The SDK reads an unknown rule as none. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString OfflineUse;

	/** When the records were read. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString AsOf;

	/** The entitlement records of the answer in its order. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	TArray<FHaivenOfflineEntitlementsSnapshotEntitlementsItem> Entitlements;

private:
	friend struct FHaivenBlueprintWireFields;
	/** Keeps the required wire value when the Blueprint value is copied. */
	UPROPERTY()
	int64 GameId = 0;
	/** Distinguishes an explicit wire value of zero from a new snapshot. */
	UPROPERTY()
	bool bHasGameId = false;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenOfflineInventorySnapshotItemsItem
{
	GENERATED_BODY()

	/** The item reference, such as game_item/zr_neon_skin. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Ref;

	/** Whether Kind is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasKind = false;

	/** The item kind. Absent in a snapshot: only a web bearer's answer carries it. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Kind;

	/** haiven for what Haiven gave the player, game for an item this game defined or lists for access. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Source;

	/** Whether quantity is a balance the game spends. A durable item has quantity 1. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool Consumable = false;

	/** How many units the player holds. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	int64 Quantity = 0;

	/** Whether ConsumeAccess is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasConsumeAccess = false;

	/** Who may spend the consumable: client or server. The SDK spends offline only when it is client. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString ConsumeAccess;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenOfflineInventorySnapshot
{
	GENERATED_BODY()

	/** The deployment's game credential issuer. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Iss;

	/** Always haiven-offline. A game credential carries the API's audience instead. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Aud;

	/** The player's account id. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Sub;

	/** Whether AppId is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasAppId = false;

	/** The public App ID of the game the snapshot is for. Absent on a snapshot signed before this name was added. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	int64 AppId = 0;

	/** The integration of the game credential the snapshot was signed for. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString IntegrationId;

	/** The id (jti) of that game credential. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString CredentialId;

	/** When the snapshot was signed in seconds since the Unix epoch. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	int64 Iat = 0;

	/** How old the snapshot gets before the SDK reads a fresh one. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	int64 RefreshAfterSeconds = 0;

	/** Which records the snapshot holds. The SDK does not use a snapshot whose domain it does not know. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Domain;

	/** The payload version. The SDK does not use a snapshot whose version is higher than it knows. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	int64 SchemaVersion = 0;

	/** The revision of the records: the ETag of the answer the snapshot came in. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Revision;

	/** The rule for durable records offline: none and display unlock nothing and provisional_use unlocks content until the next read. The SDK reads an unknown rule as none. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString OfflineUse;

	/** Until when in seconds since the Unix epoch the game may spend consumables from this snapshot. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	int64 ConsumableUseUntil = 0;

	/** The item records of the answer in its order. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	TArray<FHaivenOfflineInventorySnapshotItemsItem> Items;

private:
	friend struct FHaivenBlueprintWireFields;
	/** Keeps the required wire value when the Blueprint value is copied. */
	UPROPERTY()
	int64 GameId = 0;
	/** Distinguishes an explicit wire value of zero from a new snapshot. */
	UPROPERTY()
	bool bHasGameId = false;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenOfflineKeySetKeysItem
{
	GENERATED_BODY()

	/** The key type, always EC. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Kty;

	/** The curve, always P-256. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Crv;

	/** The signing algorithm, always ES256. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Alg;

	/** The key use, always sig. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Use;

	/** The kid in the header of the snapshots this key signs. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Kid;

	/** The x coordinate in base64url. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString X;

	/** The y coordinate in base64url. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Y;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenOfflineKeySet
{
	GENERATED_BODY()

	/** The deployment's game credential issuer. The SDK checks it against its environment. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Iss;

	/** Of two key sets signed by one root key the SDK keeps the higher version. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	int64 Version = 0;

	/** The public half of every key that signs snapshots. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	TArray<FHaivenOfflineKeySetKeysItem> Keys;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenP2pIceServersReplyIceServersItem
{
	GENERATED_BODY()

	/** STUN and TURN URLs of one server. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	TArray<FString> Urls;

	/** Whether Username is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasUsername = false;

	/** The TURN username: absent for STUN. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Username;

	/** Whether Credential is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasCredential = false;

	/** The TURN password: absent for STUN. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Credential;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenP2pIceServersReply
{
	GENERATED_BODY()

	/** Whether direct candidates are allowed: auto allows them and relay-only does not. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString RelayPolicy;

	/** Whether ExpiresAt is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasExpiresAt = false;

	/** The time at which this value expires. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString ExpiresAt;

	/** Whether RefreshAfter is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasRefreshAfter = false;

	/** When to fetch new credentials: null with STUN only. Raw JSON text. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString RefreshAfter;

	/** Servers to pass to RTCPeerConnection. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	TArray<FHaivenP2pIceServersReplyIceServersItem> IceServers;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenP2pSignalAckEvent
{
	GENERATED_BODY()

	/** The session both members belong to. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString SessionId;

	/** The member that acknowledged as the server authenticated it. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString FromUserId;

	/** The attempt of the acknowledged message. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString AttemptId;

	/** The sequence number of the acknowledged message. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	int64 Seq = 0;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenP2pSignalAck
{
	GENERATED_BODY()

	/** The session both members belong to. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString SessionId;

	/** The original sender of the acknowledged message. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString ToUserId;

	/** The attempt of the acknowledged message. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString AttemptId;

	/** The sequence number of the acknowledged message. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	int64 Seq = 0;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenP2pSignalReceived
{
	GENERATED_BODY()

	/** The session both members belong to. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString SessionId;

	/** The sender as the server authenticated it. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString FromUserId;

	/** The sender's connection attempt. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString AttemptId;

	/** The sender's sequence number within the attempt. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	int64 Seq = 0;

	/** The sender's opaque signaling data. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Data;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenP2pSignal
{
	GENERATED_BODY()

	/** The session both members belong to. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString SessionId;

	/** The member to deliver the message to. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString ToUserId;

	/** One connection attempt including an ICE restart. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString AttemptId;

	/** Rises from 1 within the attempt. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	int64 Seq = 0;

	/** Opaque to the server: at most 4096 bytes. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Data;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenPresenceStatusEmoji
{
	GENERATED_BODY()

	/** Whether Id is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasId = false;

	/** The stable identifier of this value. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Id;

	/** The human-readable name of this value. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Name;

	/** Whether ImageUrl is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasImageUrl = false;

	/** The URL of the emoji's image, or null for a standard emoji, which is drawn from its character. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString ImageUrl;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenPresenceStatus
{
	GENERATED_BODY()

	/** The emoji associated with the user's status. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FHaivenPresenceStatusEmoji Emoji;

	/** The text associated with the user's status. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Text;

	/** The time at which this value expires. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString ExpiresAt;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenPresenceAvailability
{
	GENERATED_BODY()

	/** The current state represented by this value. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString State;

	/** The time at which this value expires. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString ExpiresAt;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenPresence
{
	GENERATED_BODY()

	/** The user identifier. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString UserId;

	/** The user's current availability state. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FHaivenPresenceAvailability Availability;

	/** The user's current custom status. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FHaivenPresenceStatus Status;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenSafetyBundleManifest
{
	GENERATED_BODY()

	/** Whether SchemaName is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasSchemaName = false;

	/** Shared contract schema name. Raw JSON text. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString SchemaName;

	/** Whether SchemaVersion is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasSchemaVersion = false;

	/** Shared contract schema version. Raw JSON text. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString SchemaVersion;

	/** SHA-256 digest of the exact bundle bytes this manifest signs, as sha256: followed by lowercase hex. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString BundleSha256;

	/** Size of the bundle in bytes. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	int64 BundleBytes = 0;

	/** Whether BundleKind is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasBundleKind = false;

	/** Kind of artifact the bundle contains. Raw JSON text. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString BundleKind;

	/** Embedded engine ABI version this bundle is built for. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	int64 AbiVersion = 0;

	/** Engine version the bundle was produced with. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString EngineVersion;

	/** Half-open engine version range this bundle may be evaluated by, as >=lower <upper. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString CompatibleEngineVersions;

	/** When this manifest was signed. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString IssuedAt;

	/** When this bundle stops being acceptable; a client refuses the bundle from this instant. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString ExpiresAt;

	/** Identifier of the signing key, as the truncated SHA-256 digest of its DER-encoded SPKI public key. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString KeyId;

	/** Ed25519 signature over the canonical manifest without this property, as base64. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Signature;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenSessionChatDeclared
{
	GENERATED_BODY()

	/** The session. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString SessionId;

	/** The new session chat channel. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString ChatChannelId;

	/** The kind of chat declared. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Kind;

	/** Whether Key is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasKey = false;

	/** The key of a game-defined global chat. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Key;

	/** Every member of the chat in user ID order. The declaring player is one of them. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	TArray<FString> MemberUserIds;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenSessionClosed
{
	GENERATED_BODY()

	/** The session. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString SessionId;

	/** The end reason of the host's participation that closed the session. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Reason;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenSessionMemberJoined
{
	GENERATED_BODY()

	/** The session. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString SessionId;

	/** The member. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString UserId;

	/** The member's participation. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString ParticipationId;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenSessionMemberLeft
{
	GENERATED_BODY()

	/** The session. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString SessionId;

	/** The member whose participation ended. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString UserId;

	/** The participation that ended. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString ParticipationId;

	/** Why the participation ended. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Reason;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenSessionPeerConnected
{
	GENERATED_BODY()

	/** The session the guest belongs to. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString SessionId;

	/** The guest whose data channel opened. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString UserId;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenSessionResumeReply
{
	GENERATED_BODY()

	/** The resumed participation. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString ParticipationId;

	/** The server-generated WebSocket connection identifier. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString ConnectionId;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenSessionResumeRequest
{
	GENERATED_BODY()

	/** The participation to resume. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString ParticipationId;

	/** The socket the participation was bound to before the drop. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString PreviousConnectionId;

	/** The resume token sent with the create or join that admitted the participation. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString ResumeToken;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenSessionUpdated
{
	GENERATED_BODY()

	/** The session. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString SessionId;

	/** Whether the session takes joins: open does and locked does not. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString State;

	/** Who may find and join the session. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Visibility;

	/** The most members the session holds. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	int64 MaxMembers = 0;

	/** Whether JoinCode is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasJoinCode = false;

	/** The six-character code of a private session: null otherwise. Raw JSON text. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString JoinCode;

	/** The game's own key and value pairs. Raw JSON text. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Metadata;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenSetupManifestEnginesItemStepsItem
{
	GENERATED_BODY()

	/** A stable step id: the engine id and a step slug joined by a dot. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Id;

	/** What the developer does in this step. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Title;

	/** Shell commands a person or agent can run for this step, with placeholders version, integration_id, environment, config_file and asset:<asset id>. Empty when the step happens in an editor or in Studio. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	TArray<FString> Commands;

	/** The canonical config keys this step sets. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	TArray<FString> ConfigKeys;

	/** Whether Check is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasCheck = false;

	/** How haiven setup check verifies the step, when it can. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Check;

	/** Whether Guidance is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasGuidance = false;

	/** The guidance ids shown when the step's check fails. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	TArray<FString> Guidance;

	/** Whether Studio is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasStudio = false;

	/** The Studio anchor id where the step happens, when it happens in Studio. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Studio;

	/** The docs path, relative to the Haiven deployment's docs origin, that explains the step. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Docs;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenSetupManifestEnginesItemInstall
{
	GENERATED_BODY()

	/** A release asset id: the release file name without its version and extension. Source assets end in -source. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Recommended;

	/** Whether Advanced is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasAdvanced = false;

	/** A release asset id: the release file name without its version and extension. Source assets end in -source. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Advanced;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenSetupManifestEnginesItemConfigFile
{
	GENERATED_BODY()

	/** The file path, relative to the project root. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Path;

	/** json is one object with a member per key; ini is an Unreal config section with key="value" lines; godot-cfg is a Godot ConfigFile section with key="value" lines. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Format;

	/** Whether Section is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasSection = false;

	/** The section that holds the keys, without brackets, for the ini and godot-cfg formats. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Section;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenSetupManifestEnginesItem
{
	GENERATED_BODY()

	/** The engine id. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Id;

	/** A display name. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Title;

	/** The SDK release target that resolves this engine's asset ids. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString SdkTarget;

	/** Whether DefaultRedirect is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasDefaultRedirect = false;

	/** The loopback redirect Studio registers for this engine by default, or null when the engine has no default. Raw JSON text. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString DefaultRedirect;

	/** Where the game config Studio hands over lives in the project, and its format. It holds the canonical config keys, spelled as the manifest spells them. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FHaivenSetupManifestEnginesItemConfigFile ConfigFile;

	/** The install assets, recommended first. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FHaivenSetupManifestEnginesItemInstall Install;

	/** The setup steps in the order a developer does them. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	TArray<FHaivenSetupManifestEnginesItemStepsItem> Steps;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenSetupManifestConfigKeysItem
{
	GENERATED_BODY()

	/** The canonical snake_case key. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Key;

	/** Whether every config must set it. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool Required = false;

	/** What the key holds. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Description;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenSetupManifestEnvironmentsItem
{
	GENERATED_BODY()

	/** The Haiven deployment preset name a game config uses. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Id;

	/** A display name. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Title;

	/** The Haiven deployment code for this preset: sbx, stg, or prd. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString IntegrationEnvironment;

	/** Whether games can use this Haiven deployment now. An SDK refuses an unavailable one at construction with environment_not_available. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool Available = false;

	/** Whether Origin is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasOrigin = false;

	/** The https origin serving the REST API, sign-in and exchange. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Origin;

	/** Whether Host is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasHost = false;

	/** The host serving the realtime socket. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Host;

	/** Whether DocsOrigin is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasDocsOrigin = false;

	/** The https origin of the docs for this Haiven deployment; guidance docs paths are appended to it. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString DocsOrigin;

	/** Whether Note is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasNote = false;

	/** Why the Haiven deployment is limited or unavailable. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Note;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenSetupManifestUrlTemplates
{
	GENERATED_BODY()

	/** A URL template using the placeholders origin and host. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Rest;

	/** A URL template using the placeholders origin and host. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Realtime;

	/** A URL template using the placeholders origin and host. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString SignIn;

	/** A URL template using the placeholders origin and host. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Exchange;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenSetupManifest
{
	GENERATED_BODY()

	/** Whether GuidanceVersion is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasGuidanceVersion = false;

	/** The guidance line this manifest belongs to. Raw JSON text. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString GuidanceVersion;

	/** The Haiven deployment preset used when a config has no environment value. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString DefaultEnvironment;

	/** How an SDK derives each URL from an available Haiven deployment's origin and host. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FHaivenSetupManifestUrlTemplates UrlTemplates;

	/** Every Haiven deployment preset a game can be configured for, including ones that are not available yet. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	TArray<FHaivenSetupManifestEnvironmentsItem> Environments;

	/** The canonical game configuration keys. Engine-native config files spell them in their own style. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	TArray<FHaivenSetupManifestConfigKeysItem> ConfigKeys;

	/** The ordered setup steps for each engine. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	TArray<FHaivenSetupManifestEnginesItem> Engines;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenSignedDepotBuildSignaturesItem
{
	GENERATED_BODY()

	/** Identifier of the signing key, as the truncated SHA-256 digest of its DER-encoded SPKI public key. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Keyid;

	/** Ed25519 signature over the DSSE pre-authentication encoding of payloadType and payload, as standard base64. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Sig;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenSignedDepotBuild
{
	GENERATED_BODY()

	/** Whether PayloadType is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasPayloadType = false;

	/** Media type of the payload: a depot-build/v0 document as UTF-8 JSON. Raw JSON text. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString PayloadType;

	/** The depot-build/v0 document's bytes, as standard base64. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Payload;

	/** Signatures over the payload. A reader accepts the envelope when one of them is valid for a key it trusts. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	TArray<FHaivenSignedDepotBuildSignaturesItem> Signatures;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenWsAuthExpiredDroppedTypesItem
{
	GENERATED_BODY()

	/** The WebSocket message type represented by this value. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Type;

	/** The number of values represented by this object. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	int64 Count = 0;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenWsAuthExpiredDropped
{
	GENERATED_BODY()

	/** The number of values represented by this object. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	int64 Count = 0;

	/** Discarded frame counts grouped by WebSocket message type. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	TArray<FHaivenWsAuthExpiredDroppedTypesItem> Types;

	/** The request identifiers of discarded client frames when available. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	TArray<FString> RequestIds;

	/** Whether additional discarded-frame details were omitted. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool Truncated = false;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenWsAuthRequestSdk
{
	GENERATED_BODY()

	/** The SDK distribution name identifying the transport layer sending the frame. Integration health records a name or version over 64 characters as undeclared. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Name;

	/** The version of the SDK distribution named by name. Integration health records a name or version over 64 characters as undeclared. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Version;

	/** Whether Platform is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasPlatform = false;

	/** The engine or runtime the SDK runs in; optional. The same values as an analytics batch's context.platform. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Platform;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenWsAuthRequest
{
	GENERATED_BODY()

	/** The bearer token. On a re-auth it must resolve to the same identity the socket already authenticated with. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Token;

	/** Identifies the SDK transport layer sending the frame; observability metadata and never an authentication input. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FHaivenWsAuthRequestSdk Sdk;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenWsChatChannelEvent
{
	GENERATED_BODY()

	/** The community the channel belongs to. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString CommunityId;

	/** The channel this event is about. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString ChannelId;

	/** The user who created the channel. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString CreatedByUserId;

	/** Whether Name is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasName = false;

	/** The channel name, or null when it has none. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Name;

	/** Whether Category is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasCategory = false;

	/** The category the channel is grouped under, or null when it is ungrouped. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Category;

	/** Whether Position is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasPosition = false;

	/** The channel's sort position within its category, or null when unordered. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	int64 Position = 0;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenWsChatDmEventFriend
{
	GENERATED_BODY()

	/** The other member's user identifier. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Id;

	/** Whether LeftAt is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasLeftAt = false;

	/** When the other member left the direct message, or null while they are still in it. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString LeftAt;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenWsChatDmEvent
{
	GENERATED_BODY()

	/** The direct-message channel this event is about. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString ChannelId;

	/** The other member of the direct message. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FHaivenWsChatDmEventFriend Friend;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenWsChatEditRequest
{
	GENERATED_BODY()

	/** The message to edit. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString MessageId;

	/** The replacement message text. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Content;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenWsChatMemberEvent
{
	GENERATED_BODY()

	/** The community whose membership changed. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString CommunityId;

	/** The member who joined or left. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString UserId;

	/** The member's display name at the time of the change. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString DisplayName;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenWsChatMessageEvent
{
	GENERATED_BODY()

	/** The channel the message belongs to. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString ChannelId;

	/** The message's server-assigned identifier. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Id;

	/** Whether AuthorId is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasAuthorId = false;

	/** The user who wrote the message. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString AuthorId;

	/** Whether ClientMessageId is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasClientMessageId = false;

	/** The identifier the sending client assigned, echoed so it can reconcile its optimistic copy. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString ClientMessageId;

	/** Whether ParentMessageId is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasParentMessageId = false;

	/** The message this one replies to, when it is a reply. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString ParentMessageId;

	/** Whether Content is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasContent = false;

	/** The message body. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Content;

	/** Whether CreatedAt is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasCreatedAt = false;

	/** When the message was first written. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString CreatedAt;

	/** Whether UpdatedAt is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasUpdatedAt = false;

	/** When the message was last edited. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString UpdatedAt;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenWsChatSendRequest
{
	GENERATED_BODY()

	/** The channel to post the message to. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString ChannelId;

	/** The message text. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Content;

	/** Whether ParentMessageId is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasParentMessageId = false;

	/** The message this one replies to, omitted when it is not a reply. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString ParentMessageId;

	/** Whether ClientMessageId is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasClientMessageId = false;

	/** An identifier the client chooses to recognise its own message on the broadcast that follows. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString ClientMessageId;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenWsChatServerEvent
{
	GENERATED_BODY()

	/** The community this event is about. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString CommunityId;

	/** The community's display name after the update. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Name;

	/** Whether IconUrl is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasIconUrl = false;

	/** The community's icon, or null when it has none. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString IconUrl;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenWsChatTypingEvent
{
	GENERATED_BODY()

	/** The channel the typing state applies to. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString ChannelId;

	/** The user whose typing state changed. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString UserId;

	/** Whether the user is currently typing. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool IsTyping = false;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenWsChatTypingRequest
{
	GENERATED_BODY()

	/** The channel the typing state applies to. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString ChannelId;

	/** Whether the user is currently typing. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool IsTyping = false;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenWsClientFrame
{
	GENERATED_BODY()

	/** The frame discriminator, such as chat.send or ping. Clients must accept a type minted after they shipped rather than treating it as a protocol error. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Type;

	/** Whether RequestId is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasRequestId = false;

	/** An identifier the client chooses to correlate this frame with the reply that answers it. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString RequestId;

	/** Whether Payload is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasPayload = false;

	/** The frame body, whose shape is determined by the type field. Raw JSON text. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Payload;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenWsDroppedFramesTypesItem
{
	GENERATED_BODY()

	/** The frame type that was discarded. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Type;

	/** How many frames of this type were discarded. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	int64 Count = 0;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenWsDroppedFrames
{
	GENERATED_BODY()

	/** How many frames were discarded during the expiry episode. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	int64 Count = 0;

	/** The discarded frames grouped by type, so a client can say what was lost rather than only how much. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	TArray<FHaivenWsDroppedFramesTypesItem> Types;

	/** The identifiers of the discarded replies, oldest first. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	TArray<FString> RequestIds;

	/** Whether more correlated replies were discarded than the list names. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool Truncated = false;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenWsHandshakeSdk
{
	GENERATED_BODY()

	/** The SDK distribution name identifying the transport layer sending the frame. Integration health records a name or version over 64 characters as undeclared. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Name;

	/** The version of the SDK distribution named by name. Integration health records a name or version over 64 characters as undeclared. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Version;

	/** Whether Platform is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasPlatform = false;

	/** The engine or runtime the SDK runs in; optional. The same values as an analytics batch's context.platform. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Platform;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenWsHandshakeContract
{
	GENERATED_BODY()

	/** The stable API surface selected for this connection. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Surface;

	/** The selected compatibility major for the API surface. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	int64 SurfaceMajor = 0;

	/** The exact selected revision within the surface major. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString SurfaceRevision;

	/** The SHA-256 digest of the selected surface description. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString DescriptionDigest;

	/** The optional protocol capabilities selected for this connection. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	TArray<FString> Capabilities;

	/** The WebSocket subprotocol selected for this connection. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Subprotocol;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenWsHandshake
{
	GENERATED_BODY()

	/** The server-generated WebSocket connection identifier. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString ConnectionId;

	/** The gaming surface contract selected for this connection. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FHaivenWsHandshakeContract Contract;

	/** Whether Sdk is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasSdk = false;

	/** The SDK identity reported by the connecting client when available. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FHaivenWsHandshakeSdk Sdk;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenWsNotificationGetRequest
{
	GENERATED_BODY()

	/** The notification to fetch. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Id;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenWsNotificationReadRequest
{
	GENERATED_BODY()

	/** The notification category to mark read, one of chat, user or general. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Kind;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenWsNotificationUpdateRequest
{
	GENERATED_BODY()

	/** The notification to revise. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Id;

	/** Whether Title is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasTitle = false;

	/** The replacement headline, omitted to leave it unchanged. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Title;

	/** Whether Body is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasBody = false;

	/** The replacement message text, omitted to leave it unchanged. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Body;

	/** Whether Data is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasData = false;

	/** The replacement structured detail as raw JSON, omitted to leave it unchanged. Raw JSON text. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Data;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenWsNotification
{
	GENERATED_BODY()

	/** The notification's server-assigned identifier. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Id;

	/** The user the notification belongs to. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString UserId;

	/** The notification's category, one of chat, user or general. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Kind;

	/** The notification's sub-category within its kind. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Variety;

	/** Whether Title is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasTitle = false;

	/** The notification's headline, or null when it has none. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Title;

	/** Whether Body is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasBody = false;

	/** The notification's message text, or null when it has none. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Body;

	/** Whether Data is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasData = false;

	/** The notification's structured detail as base64-encoded JSON, or null when it has none. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Data;

	/** Whether IsRead is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasIsRead = false;

	/** Whether the user has read the notification, or null when it was never set. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool IsRead = false;

	/** Whether CreatedAt is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasCreatedAt = false;

	/** When the notification was written, or null when it was never set. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString CreatedAt;

	/** Whether UpdatedAt is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasUpdatedAt = false;

	/** When the notification was last changed, or null when it was never set. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString UpdatedAt;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenWsPresenceEventStatus
{
	GENERATED_BODY()

	/** The status emoji, or the empty string when there is none. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Emoji;

	/** The status text, or the empty string when there is none. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Text;

	/** Whether ExpiresAt is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasExpiresAt = false;

	/** When this status lapses, or null when it does not. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString ExpiresAt;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenWsPresenceEventAvailability
{
	GENERATED_BODY()

	/** The availability state. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString State;

	/** Whether ExpiresAt is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasExpiresAt = false;

	/** When this availability lapses, or null when it does not. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString ExpiresAt;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenWsPresenceEvent
{
	GENERATED_BODY()

	/** The user whose presence changed. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString UserId;

	/** Whether the user is reachable, and until when. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FHaivenWsPresenceEventAvailability Availability;

	/** The user's self-set status. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FHaivenWsPresenceEventStatus Status;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenWsServerEvent
{
	GENERATED_BODY()

	/** The frame discriminator, naming what happened. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Type;

	/** Whether Payload is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasPayload = false;

	/** The event body, whose shape is determined by the type field. Raw JSON text. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Payload;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenWsServerReply
{
	GENERATED_BODY()

	/** The frame discriminator, echoing the type of the frame being answered or naming an auth outcome. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Type;

	/** The identifier the client sent on the frame this answers, or the empty string when the server initiated it. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString RequestId;

	/** Whether Success is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasSuccess = false;

	/** Whether the frame this answers was accepted. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool Success = false;

	/** Whether Payload is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasPayload = false;

	/** The result body, present when the frame succeeded and the type carries one. Raw JSON text. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Payload;

	/** Whether Error is present. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	bool bHasError = false;

	/** A machine-readable error code from the published vocabulary, present only when success is false. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Contracts")
	FString Error;
};

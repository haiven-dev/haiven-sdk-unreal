// Generated from the published Haiven contract schemas. Do not edit by hand.
//
// One Blueprint node per REST operation: it calls the C++ SDK's request builder
// (HaivenRestApi.h), so the path and query are encoded the way every C++ host
// encodes them, and returns the request for the Send Rest Request node to send.

#pragma once

#include "CoreMinimal.h"
#include "HaivenClientTypes.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "HaivenBlueprintRest.generated.h"

/** One Blueprint node per REST operation, returning the request for the Send Rest Request node. */
UCLASS()
class HAIVEN_API UHaivenRestRequests : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:
	/**
	 * GET /age-gate/requirements -- Get a jurisdiction's age-gate requirements
	 *
	 * Unauthenticated and pre-signup: what a jurisdiction requires before any Haiven account exists to check it against (whether the age gate should even display, the digital consent/civil/minimum ages, approved age-collection methods).
	 *
	 * Tags: age-gate.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: bad_request, failed_to_decode_json. 503 k-ID unavailable or not configured: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest GetAgeGateRequirements(const FString& Jurisdiction);

	/**
	 * GET /announcements -- Announcements
	 *
	 * Published platform announcements, newest first. Drafts and posts scheduled for later are never listed. `category` narrows the list to news or patch notes.
	 *
	 * Tags: announcements.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: bad_request, failed_to_decode_json. 401 Unauthorized: unauthorized. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST", meta = (AdvancedDisplay = "bHasCategory,Category,bHasLimit,Limit,bHasOffset,Offset"))
	static FHaivenRestRequest GetAnnouncements(bool bHasCategory, const FString& Category, bool bHasLimit, int64 Limit, bool bHasOffset, int64 Offset);

	/**
	 * GET /announcements/unread -- Unread announcement count
	 *
	 * How many announcements published since the caller signed up they have not opened, for a badge.
	 *
	 * Tags: announcements.
	 *
	 * Error codes (open: an unlisted code is still possible): 401 Unauthorized: unauthorized. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest GetAnnouncementsUnread();

	/**
	 * GET /announcements/{announcement_id} -- Announcement
	 *
	 * One published announcement, for a page or a shared link. Answers 404 for a draft, a post scheduled for later or an unknown id. Viewing it does not mark it read.
	 *
	 * Tags: announcements.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: bad_request, failed_to_decode_json. 401 Unauthorized: unauthorized. 404 Not Found: resource_not_found. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest GetAnnouncementsAnnouncementId(const FString& AnnouncementId);

	/**
	 * POST /announcements/{announcement_id}/read -- Mark an announcement read
	 *
	 * Records that the caller opened a published announcement, so it stops counting as unread. Other posts are not affected. Marking a post read again changes nothing. Answers 404 for a draft, a post scheduled for later or an unknown id.
	 *
	 * Tags: announcements.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: bad_request, failed_to_decode_json. 401 Unauthorized: unauthorized. 404 Not Found: resource_not_found. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostAnnouncementsAnnouncementIdRead(const FString& AnnouncementId);

	/**
	 * GET /apps -- Browse and search the store
	 *
	 * The store catalog: published apps, filtered and sorted. Every filter is optional; `tag` may repeat and matches apps carrying every tag given. `released` is whether the game is out: a `day` release that has passed. `sort` defaults to `relevance` with `q` and `new` without; `new` is newest to go live first. Public.
	 *
	 * Tags: store.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: bad_request, failed_to_decode_json. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST", meta = (AdvancedDisplay = "bHasQ,Q,bHasTag,Tag,bHasPlatform,Platform,bHasEarlyAccess,EarlyAccess,bHasSort,Sort,bHasLimit,Limit,bHasOffset,Offset,bHasReleased,Released"))
	static FHaivenRestRequest GetApps(bool bHasQ, const FString& Q, bool bHasTag, const TArray<FString>& Tag, bool bHasPlatform, const FString& Platform, bool bHasEarlyAccess, bool EarlyAccess, bool bHasSort, const FString& Sort, bool bHasLimit, int64 Limit, bool bHasOffset, int64 Offset, bool bHasReleased, bool Released);

	/**
	 * GET /apps/tags -- Get all tags in the database
	 *
	 * returns all tags in the database
	 *
	 * Tags: apps.
	 *
	 * Error codes (open: an unlisted code is still possible): 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest GetAppsTags();

	/**
	 * GET /apps/{app_id} -- An app's store page
	 *
	 * An app's store page, by its UUID or its App ID. Public. Published and archived apps have pages. A draft app has a page only by its UUID and only while that UUID is operator-allowlisted; it remains absent from lists, shelves and search. A rejected app has no page. A signed-in caller also learns whether it is on their wishlist and whether they follow it. The read counts as a page view.
	 *
	 * Tags: store.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: bad_request, failed_to_decode_json. 401 a bearer was sent and refused: unauthorized. 403 the bearer is a game credential or the account is consent-locked: forbidden. 404 no app with a page has this id: resource_not_found. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest GetAppsAppId(const FString& AppId);

	/**
	 * GET /apps/{app_id}/communities -- Store page community snapshot
	 *
	 * Returns the live communities about a published game for its store page: the official community first, then players' communities by member count. Any app that is not published is a 404.
	 *
	 * Tags: app.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: invalid_app_id, invalid_limit. 404 Not Found: resource_not_found. 429 Too Many Requests: rate_limited. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST", meta = (AdvancedDisplay = "bHasLimit,Limit"))
	static FHaivenRestRequest GetAppsAppIdCommunities(const FString& AppId, bool bHasLimit, int64 Limit);

	/**
	 * PUT /apps/{app_id}/follow -- Follow a game
	 *
	 * Follows the app for its news. Answers 204 whether or not the caller already followed it.
	 *
	 * Tags: store.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: bad_request, failed_to_decode_json. 401 Unauthorized: unauthorized. 404 no published or archived app has this id: resource_not_found. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PutAppsAppIdFollow(const FString& AppId);

	/**
	 * DELETE /apps/{app_id}/follow -- Unfollow a game
	 *
	 * Stops following the app. Answers 204 whether or not the caller followed it.
	 *
	 * Tags: store.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: bad_request, failed_to_decode_json. 401 Unauthorized: unauthorized. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest DeleteAppsAppIdFollow(const FString& AppId);

	/**
	 * POST /apps/{app_id}/report -- Report App
	 *
	 * Reports a published game to Haiven, by its UUID or its App ID. The caller can report the same game once per hour. An allowlisted draft can be reported by its UUID, not by its App ID. **NOTE:** The game's studio is not notified.
	 *
	 * Tags: apps.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: invalid_app_id, failed_to_decode_json, report_reason_invalid, report_limit_reached. 401 Unauthorized: unauthorized. 404 Not Found: resource_not_found. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostAppsAppIdReport(const FString& AppId, const FString& BodyJson);

	/**
	 * PUT /apps/{app_id}/wishlist -- Put a game on my wishlist
	 *
	 * Adds the app to the caller's wishlist. Answers 204 whether or not it was already there.
	 *
	 * Tags: store.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: bad_request, failed_to_decode_json. 401 Unauthorized: unauthorized. 404 no published or archived app has this id: resource_not_found. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PutAppsAppIdWishlist(const FString& AppId);

	/**
	 * DELETE /apps/{app_id}/wishlist -- Take a game off my wishlist
	 *
	 * Removes the app from the caller's wishlist. Answers 204 whether or not it was there.
	 *
	 * Tags: store.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: bad_request, failed_to_decode_json. 401 Unauthorized: unauthorized. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest DeleteAppsAppIdWishlist(const FString& AppId);

	/**
	 * POST /auth/ban-appeal -- Appeal a ban
	 *
	 * Takes the appealTicket from a sign-in's 403 account_banned and the person's message, and files the ban's one appeal. An admin answers it, and the answer is emailed. A permanent ban can be appealed until the account's deletion date. A temporary one can be appealed for 184 days after it was placed, or until it ends if that is later, but not past the account's deletion date. Once it has ended, the person appeals signed in, with POST /users/me/ban/appeal. The same appeal sent again with the ticket within 15 minutes, by a client that lost the first answer, answers 204 without filing it twice. A missing, unknown or expired ticket answers token_expired_or_not_found, and a blank message or one over 2,000 characters bad_request. A ban already appealed answers ban_already_appealed, and one that has been lifted, or can no longer be appealed, answers ban_appeal_closed.
	 *
	 * Tags: auth.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: failed_to_decode_json, token_expired_or_not_found, bad_request. 409 Conflict: ban_already_appealed, ban_appeal_closed. 429 Too Many Requests: rate_limited. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostAuthBanAppeal(const FString& BodyJson);

	/**
	 * GET /auth/callback -- Complete Cognito SSO federation A browser navigation: open the base URL plus Path rather than sending it.
	 *
	 * Redeems the authorization code Cognito returned, verifies the ID token and resolves the identity. Requires the state to match the federation_state cookie set at the initiate step (Swagger 2.0 has no cookie parameter location to declare it here). Redirects the browser to the completion URL with a one-use code, whether the sign-in succeeded or failed. The client that started the sign-in redeems the code at POST /auth/sso/result; nothing else about the outcome is put in the URL. Only without a completion URL configured is a failure answered here with the JSON error. A link a signed-in account started from settings always redirects to the completion URL with link=`<provider>`, successful or not, so the window it ran in can close: its outcome is sent to the account's sockets as account.identity.linked or account.identity.link.failed. A sign-in whose email is an existing account's is never linked automatically.
	 *
	 * Tags: auth.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: bad_request, failed_to_decode_json. 401 Unauthorized: unauthorized. 409 Conflict: email_registered_with_password, email_registered_with_sso, identity_already_linked, provider_already_linked. 503 Service Unavailable: federation_unavailable.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest GetAuthCallbackUrl(const FString& Code, const FString& State);

	/**
	 * POST /auth/challenge -- Respond to an auth challenge
	 *
	 * Answers a Cognito auth challenge returned by login, using the session from that response. Returns tokens, or the next challenge if the flow is not finished. A login that was linking an SSO sign-in sends its continuation token here too: the link is made once the challenge is cleared, as login does.
	 *
	 * Tags: auth.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: failed_to_decode_json, username_required, challenge_session_required, challenge_unsupported, challenge_field_required, continuation_invalid. 401 Unauthorized: unauthorized. 403 Forbidden: account_disabled, account_banned. 409 Conflict: identity_already_linked, provider_already_linked. 500 Internal Server Error: internal_error. 503 Service Unavailable: auth_unavailable.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostAuthChallenge(const FString& BodyJson);

	/**
	 * POST /auth/confirm-forgot-password -- Confirm forgot password request
	 *
	 * Completes a user forgot password flow, then ends every session the account has
	 *
	 * Tags: auth.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: invalid_json, username_or_email_required, confirmation_code_required, new_password_required, token_expired_or_not_found, password_invalid. 429 Too Many Requests: rate_limited. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostAuthConfirmForgotPassword(const FString& BodyJson);

	/**
	 * POST /auth/forgot-password -- Forgot password request
	 *
	 * Starts a user forgot password flow
	 *
	 * Tags: auth.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: failed_to_decode_json, username_or_email_required. 429 Too Many Requests: rate_limited. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostAuthForgotPassword(const FString& BodyJson);

	/**
	 * POST /auth/handoff -- Create a game login handoff code
	 *
	 * Binds the current access token to an integration, exact callback, account, and S256 challenge in a one-use code that expires within 60 seconds and never outlives the token.
	 *
	 * Tags: auth.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: bad_request, failed_to_decode_json. 401 Unauthorized: unauthorized. 500 Internal Server Error: internal_error. 503 Service Unavailable: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostAuthHandoff(const FString& BodyJson);

	/**
	 * GET /auth/handoff/config -- Validate a game login handoff entry
	 *
	 * Validates an integration, completion mode, exact redirect allowlist entry, state, and PKCE challenge before login and returns trusted integration metadata.
	 *
	 * Tags: auth.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: bad_request, failed_to_decode_json. 503 Service Unavailable: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST", meta = (AdvancedDisplay = "bHasEnvironmentId,EnvironmentId,bHasIntegrationId,IntegrationId,bHasCompletion,Completion,bHasRedirectUri,RedirectUri,bHasState,State,bHasCodeChallenge,CodeChallenge,bHasCodeChallengeMethod,CodeChallengeMethod,bHasInstructionsId,InstructionsId,bHasScreenHint,ScreenHint"))
	static FHaivenRestRequest GetAuthHandoffConfig(bool bHasEnvironmentId, const FString& EnvironmentId, bool bHasIntegrationId, const FString& IntegrationId, bool bHasCompletion, const FString& Completion, bool bHasRedirectUri, const FString& RedirectUri, bool bHasState, const FString& State, bool bHasCodeChallenge, const FString& CodeChallenge, bool bHasCodeChallengeMethod, const FString& CodeChallengeMethod, bool bHasInstructionsId, const FString& InstructionsId, bool bHasScreenHint, const FString& ScreenHint);

	/**
	 * GET /auth/handoff/credential -- Read the current handoff credential
	 *
	 * Returns the bearer a game receives for the configured integration: the caller's own access token and its expiry, or, where the deployment opts in, a new revocable game credential. A game credential is durable, with no fixed expiry, so its expiresAt is null; a web bearer has one. Clients must accept both. It never returns a refresh credential.
	 *
	 * Tags: auth.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: bad_request, failed_to_decode_json. 401 Unauthorized: unauthorized. 503 Service Unavailable: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST", meta = (AdvancedDisplay = "bHasEnvironmentId,EnvironmentId,bHasIntegrationId,IntegrationId"))
	static FHaivenRestRequest GetAuthHandoffCredential(bool bHasEnvironmentId, const FString& EnvironmentId, bool bHasIntegrationId, const FString& IntegrationId);

	/**
	 * POST /auth/handoff/exchange -- Exchange a game login handoff code
	 *
	 * Atomically consumes a one-use code after validating its integration, exact callback, expiry, and S256 verifier. Returns the bearer bound at creation and no refresh credential.
	 *
	 * Tags: auth.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: bad_request, failed_to_decode_json. 401 Unauthorized: unauthorized. 500 Internal Server Error: internal_error. 503 Service Unavailable: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostAuthHandoffExchange(const FString& BodyJson);

	/**
	 * POST /auth/login -- Login user
	 *
	 * Signs a user in with their username or email and password. With the continuation token of an SSO sign-in that ended in link_required, the provider is linked to the account before the session is issued. A wrong password leaves the token usable. An unknown or expired token, or one for another account, answers continuation_invalid, and a refused link signs nobody in.
	 *
	 * Tags: auth.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: failed_to_decode_json, username_or_email_required, continuation_invalid. 401 Unauthorized: unauthorized. 403 Forbidden: user_unverified, account_disabled, account_banned. 409 Conflict: identity_already_linked, provider_already_linked. 500 Internal Server Error: internal_error. 503 Service Unavailable: auth_unavailable.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostAuthLogin(const FString& BodyJson);

	/**
	 * POST /auth/logout -- Logout user
	 *
	 * Ends the single session the presented refresh token belongs to, and signs the account out of every game it has connected so far, whichever browser approved it. Other browser sessions the user has open are left signed in; use the session endpoints to see or end those.
	 *
	 * Tags: auth.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: bad_request, failed_to_decode_json. 500 Internal Server Error: internal_error, logout_failed.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST", meta = (AdvancedDisplay = "BodyJson"))
	static FHaivenRestRequest PostAuthLogout(const FString& BodyJson);

	/**
	 * POST /auth/reenable -- Email a code that re-enables a disabled account
	 *
	 * Takes the reenableTicket from a sign-in's 403 account_disabled and emails a six-digit code to the account. The code lasts 15 minutes and replaces any earlier one. The ticket lasts 30 minutes from the sign-in that issued it, and a password reset ends it. A missing, unknown or expired ticket, or an account that can no longer be re-enabled, answers token_expired_or_not_found. One code can be sent a minute, and five a day.
	 *
	 * Tags: auth.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: failed_to_decode_json, token_expired_or_not_found. 429 Too Many Requests: rate_limited. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostAuthReenable(const FString& BodyJson);

	/**
	 * POST /auth/reenable/confirm -- Re-enable a disabled account
	 *
	 * Takes the reenableTicket from a sign-in's 403 account_disabled and the code POST /auth/reenable emailed, and re-enables the account. Sign in again afterwards. A wrong or expired code, a missing or expired ticket, more than five attempts with one ticket or ten a day, or an account that can no longer be re-enabled all answer token_expired_or_not_found. The same ticket sent again within 15 minutes of the confirm that re-enabled the account answers 204, for a client that lost the first answer.
	 *
	 * Tags: auth.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: failed_to_decode_json, token_expired_or_not_found. 429 Too Many Requests: rate_limited. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostAuthReenableConfirm(const FString& BodyJson);

	/**
	 * POST /auth/refresh -- Refresh user session
	 *
	 * Refresh user, using their refresh cookie
	 *
	 * Tags: auth.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: bad_request, failed_to_decode_json. 401 Unauthorized: unauthorized, failed_to_decode_json. 403 Forbidden: account_disabled, account_banned. 503 Service Unavailable: auth_unavailable.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST", meta = (AdvancedDisplay = "BodyJson"))
	static FHaivenRestRequest PostAuthRefresh(const FString& BodyJson);

	/**
	 * POST /auth/signup -- Create a new account
	 *
	 * Creates the account for an email already verified via validate-email/confirm. A password signup is also signed in: the response carries the tokens POST /auth/login returns and sets the refresh cookie.
	 *
	 * Tags: auth.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: failed_to_decode_json, email_required, email_invalid, password_required, password_invalid, username_invalid, date_of_birth_required, date_of_birth_invalid, jurisdiction_required, jurisdiction_invalid. 403 Forbidden: forbidden. 409 Conflict: email_exists, user_exists, email_registered_with_sso, email_registered_with_password, identity_already_linked, jurisdiction_mismatch. 500 Internal Server Error: internal_error, user_creation_failed. 503 Age assurance (k-ID) unavailable: age_assurance_unavailable.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostAuthSignup(const FString& BodyJson);

	/**
	 * POST /auth/signup/confirm -- Confirm signup email verification code
	 *
	 * Confirms the 6-digit token sent by validate-email, unblocking account creation for that email. Secret must be the value validate-email/resend-code returned for this email.
	 *
	 * Tags: auth.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: failed_to_decode_json, confirmation_code_required. 403 Forbidden: forbidden. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostAuthSignupConfirm(const FString& BodyJson);

	/**
	 * POST /auth/signup/resend-code -- Resend signup email verification code
	 *
	 * Emails a new token for the in-flight verification, replacing the old one without extending its expiry; starts a new verification if none is in flight (expired, or deleted after too many wrong tokens). Secret must be the value validate-email/resend-code returned for this email.
	 *
	 * Tags: auth.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: failed_to_decode_json, username_required. 403 Forbidden: forbidden. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostAuthSignupResendCode(const FString& BodyJson);

	/**
	 * POST /auth/signup/validate-email -- Start signup email verification
	 *
	 * Checks the email is not already registered and emails it a 6-digit verification token, valid for 30 minutes. A new call replaces any verification in flight for the email, with a new token and secret. An email registered to an account that signs in only with SSO answers email_registered_with_sso: the player signs in with it and adds a password from settings.
	 *
	 * Tags: auth.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: failed_to_decode_json, email_required, email_invalid. 409 Conflict: email_exists, email_registered_with_sso. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostAuthSignupValidateEmail(const FString& BodyJson);

	/**
	 * GET /auth/sso/continue -- Continue SSO federation after Cognito's sign-out A browser navigation: open the base URL plus Path rather than sending it.
	 *
	 * Cognito's /logout returns the browser here after clearing Cognito's own session, for a sign-in or link that asked for the account chooser. This URL is the app client's registered sign-out URL. Redirects to Cognito's authorize endpoint for the sign-in the federation_state cookie names (Swagger 2.0 has no cookie parameter location to declare it here), without using the state up. A failure redirects to the completion URL with a code, as the callback does, and is only answered here without a completion URL configured.
	 *
	 * Tags: auth.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: federation_state_invalid. 503 Service Unavailable: federation_unavailable.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest GetAuthSsoContinueUrl();

	/**
	 * POST /auth/sso/result -- Redeem an SSO sign-in's outcome
	 *
	 * The client calls this with the code the callback put in its URL and the verifier whose S256 hash started the sign-in. A code is redeemed once, within 5 minutes; an unknown, used or expired code, or the wrong verifier, answers federation_state_invalid. A failed sign-in answers with the error the callback hit: the same status, code and request id. Otherwise it answers how the sign-in ended, for a signup or link_required outcome the continuation token for the next step, and for a signed_in outcome the tokens, in the body and the refresh cookie as POST /auth/login answers them.
	 *
	 * Tags: auth.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: failed_to_decode_json, federation_state_invalid, federation_provider_invalid. 401 Unauthorized: federation_exchange_failed, unauthorized. 403 Forbidden: account_disabled, account_banned. 409 Conflict: email_registered_with_password, email_registered_with_sso, identity_already_linked, provider_already_linked. 500 Internal Server Error: internal_error. 503 Service Unavailable: federation_unavailable, auth_unavailable.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostAuthSsoResult(const FString& BodyJson);

	/**
	 * GET /auth/sso/{provider} -- Begin Cognito SSO federation A browser navigation: open the base URL plus Path rather than sending it.
	 *
	 * Redirects to Cognito's hosted authorize endpoint for the named provider (google or apple), sending the browser straight to that provider. code_challenge is the S256 hash of a secret the client keeps: only the client presenting that secret can redeem the sign-in's outcome at POST /auth/sso/result. With prompt=select_account, and where Cognito's sign-out is configured, the browser first goes through Cognito's /logout to clear Cognito's own session, which returns it to GET /auth/sso/continue. Answers federation_unavailable when SSO is not configured for this environment. client=mobile and client=desktop return to the HTTPS mobile completion page (FEDERATION_MOBILE_COMPLETION_URL) instead of the web one; for desktop the page is given client=desktop, and client_state when sent, alongside the code, on success and failure alike. client_state is only accepted with client=desktop.
	 *
	 * Tags: auth.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: bad_request, unsupported_pkce, federation_provider_invalid. 503 Service Unavailable: federation_unavailable.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST", meta = (AdvancedDisplay = "bHasPrompt,Prompt,bHasClient,Client,bHasClientState,ClientState"))
	static FHaivenRestRequest GetAuthSsoProviderUrl(const FString& Provider, const FString& CodeChallenge, const FString& CodeChallengeMethod, bool bHasPrompt, const FString& Prompt, bool bHasClient, const FString& Client, bool bHasClientState, const FString& ClientState);

	/**
	 * GET /avatar-frames -- Avatar frame catalog
	 *
	 * Returns every equippable avatar frame and the URL of its image, so a client can render any frame reference a profile carries.
	 *
	 * Tags: users.
	 *
	 * Error codes (open: an unlisted code is still possible): 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest GetAvatarFrames();

	/**
	 * GET /catalog/offers -- List or look up catalog offers
	 *
	 * Without offerCode: the published catalogue, paged in offer code order; pass nextCursor back as after. With one or more offerCode (at most 50): every version of those codes that was ever published, unpaged, so an order for a retired version still resolves. Payments names an order by offerCode and catalogOfferVersion; a client joins the order to this list on that pair for its label and thumbnail.
	 *
	 * Tags: catalog.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: bad_request, failed_to_decode_json. 401 Unauthorized: unauthorized. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST", meta = (AdvancedDisplay = "bHasOfferCode,OfferCode,bHasAfter,After,bHasLimit,Limit"))
	static FHaivenRestRequest GetCatalogOffers(bool bHasOfferCode, const TArray<FString>& OfferCode, bool bHasAfter, const FString& After, bool bHasLimit, int64 Limit);

	/**
	 * POST /chat/channels/{channel_id}/last-read/{message_id} -- Updates user last read
	 *
	 * Updates users last read for a channel
	 *
	 * Tags: chat.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: invalid_channel_id, invalid_message_id. 401 Unauthorized: unauthorized. 403 Forbidden: forbidden. 404 Not Found: resource_not_found. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostChatChannelsChannelIdLastReadMessageId(const FString& ChannelId, const FString& MessageId);

	/**
	 * GET /chat/channels/{channel_id}/messages -- Get channel messages
	 *
	 * Returns a paginated list of messages for the requested channel. **NOTE:** If a parentMessageId is not provided this will only return top level messages. A game credential reads only a session channel of its own app, and a child in that session also needs the age permission for the session's visibility, as on the socket.
	 *
	 * Tags: chat.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: invalid_channel_id, invalid_before_message_id, invalid_parent_message_id, invalid_limit. 401 Unauthorized: unauthorized. 403 not_channel_member; an age code when the caller's age does not allow the channel's chat; or forbidden for a child in a game session without the age permission: forbidden, not_channel_member, age_verification_required, parental_consent_required, child_lite_access_available, own_age_verification_required, player_opt_in_required, jurisdiction_prohibited. 500 Internal Server Error: internal_error. 503 auth_unavailable or age_assurance_unavailable: the caller's age permission could not be checked: auth_unavailable, age_assurance_unavailable.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST", meta = (AdvancedDisplay = "bHasBeforeMessageId,BeforeMessageId,bHasParentMessageId,ParentMessageId,bHasLimit,Limit,bHasAfterMessageId,AfterMessageId"))
	static FHaivenRestRequest GetChatChannelsChannelIdMessages(const FString& ChannelId, bool bHasBeforeMessageId, const FString& BeforeMessageId, bool bHasParentMessageId, const FString& ParentMessageId, bool bHasLimit, int64 Limit, bool bHasAfterMessageId, const FString& AfterMessageId);

	/**
	 * GET /chat/communities -- Get users communities
	 *
	 * Returns an array of the users communities and their channels
	 *
	 * Tags: chat.
	 *
	 * Error codes (open: an unlisted code is still possible): 401 Unauthorized: unauthorized. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest GetChatCommunities();

	/**
	 * POST /chat/communities -- Create new chat community
	 *
	 * Creates and returns a new chat community owned by the caller. Visibility is required; a public community is open unless joinPolicy says invite_only, and private with open is 400. With `appId` it is a player's community about that game, which must be published, and its name cannot contain "official".
	 *
	 * Tags: chat.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: failed_to_decode_json, invalid_community_name, invalid_visibility, invalid_join_policy, app_not_published, official_name_reserved. 401 Unauthorized: unauthorized. 403 The caller's age does not allow communities: age_verification_required, parental_consent_required, child_lite_access_available, own_age_verification_required, player_opt_in_required, jurisdiction_prohibited. 500 Internal Server Error: internal_error. 503 The age check could not be made: age_assurance_unavailable.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostChatCommunities(const FString& BodyJson);

	/**
	 * GET /chat/communities/discovery -- Community Discovery
	 *
	 * Used to discover public accessible communities. The official community of a game that is not yet published is unlisted, like the game: it is joinable by id but left out here. A private community is never listed; an invite-only one is listed with joinPolicy invite_only and cannot be previewed or joined from here.
	 *
	 * Tags: chat.
	 *
	 * Error codes (open: an unlisted code is still possible): 401 Unauthorized: unauthorized. 403 The caller's age does not allow communities: age_verification_required, parental_consent_required, child_lite_access_available, own_age_verification_required, player_opt_in_required, jurisdiction_prohibited. 500 Internal Server Error: internal_error. 503 The age check could not be made: age_assurance_unavailable.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST", meta = (AdvancedDisplay = "bHasBeforeCommunityId,BeforeCommunityId,bHasLimit,Limit,bHasQuery,Query"))
	static FHaivenRestRequest GetChatCommunitiesDiscovery(bool bHasBeforeCommunityId, const FString& BeforeCommunityId, bool bHasLimit, int64 Limit, bool bHasQuery, const FString& Query);

	/**
	 * POST /chat/communities/discovery/{community_id}/end-preview -- Community Discovery End Preview
	 *
	 * Used to end a preview of a public accessible community.
	 *
	 * Tags: chat.
	 *
	 * Error codes (open: an unlisted code is still possible): 401 Unauthorized: unauthorized. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostChatCommunitiesDiscoveryCommunityIdEndPreview(const FString& CommunityId);

	/**
	 * POST /chat/communities/discovery/{community_id}/preview -- Community Discovery Preview
	 *
	 * Used to preview a public, open community. An invite-only community is 403 and a private one is 404, the same as one that does not exist.
	 *
	 * Tags: chat.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: invalid_community_id. 401 Unauthorized: unauthorized. 403 The community is invite only, or the caller's age does not allow communities: community_invite_only, age_verification_required, parental_consent_required, child_lite_access_available, own_age_verification_required, player_opt_in_required, jurisdiction_prohibited. 404 Not Found: resource_not_found. 500 Internal Server Error: internal_error. 503 The age check could not be made: age_assurance_unavailable.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostChatCommunitiesDiscoveryCommunityIdPreview(const FString& CommunityId);

	/**
	 * GET /chat/communities/{community_id} -- Get community
	 *
	 * Returns the requested community if the calling user is a member
	 *
	 * Tags: chat.
	 *
	 * Error codes (open: an unlisted code is still possible): 401 Unauthorized: unauthorized. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest GetChatCommunitiesCommunityId(const FString& CommunityId);

	/**
	 * PATCH /chat/communities/{community_id} -- Update chat community
	 *
	 * Updates and returns an existing chat community. The name and `appId` take community.edit. Visibility and join policy are the owner's alone: anyone else gets 403. Private without a join policy makes the community invite only, and private with open is 400. A game's official community stays public and open (409). `appId` links a player's community to a published game and null unlinks it; it is refused on a studio's community and on a game's official community. A player's community linked to a game cannot have "official" in its name.
	 *
	 * Tags: chat.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: failed_to_decode_json, invalid_community_id, invalid_community_name, invalid_visibility, invalid_join_policy, invalid_app_id, app_not_published, official_name_reserved, bad_request. 401 Unauthorized: unauthorized. 403 The caller lacks the permission, or their age does not allow communities: forbidden, age_verification_required, parental_consent_required, child_lite_access_available, own_age_verification_required, player_opt_in_required, jurisdiction_prohibited. 409 The community is a game's official community, which stays public and open: official_community_must_stay_public. 500 Internal Server Error: internal_error. 503 The age check could not be made: age_assurance_unavailable.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PatchChatCommunitiesCommunityId(const FString& CommunityId, const FString& BodyJson);

	/**
	 * DELETE /chat/communities/{community_id} -- Delete chat community
	 *
	 * Deletes a chat community. Only its owner may delete it. An owner whose age does not allow communities may delete it only when no member could take it over; otherwise they transfer it. Members and previewers receive chat.community.deleted and stop receiving its events.
	 *
	 * Tags: chat.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: bad_request, failed_to_decode_json. 401 Unauthorized: unauthorized. 403 The caller does not own the community, or their age does not allow communities and a member could take it over: forbidden, age_verification_required, parental_consent_required, child_lite_access_available, own_age_verification_required, player_opt_in_required, jurisdiction_prohibited. 500 Internal Server Error: internal_error. 503 The age check could not be made: age_assurance_unavailable.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest DeleteChatCommunitiesCommunityId(const FString& CommunityId);

	/**
	 * GET /chat/communities/{community_id}/channels -- Get community channels
	 *
	 * Returns the channels of the community the caller can see, each with canSend. A caller with community.manage_channels also gets each channel's audience.
	 *
	 * Tags: chat.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: invalid_community_id. 401 Unauthorized: unauthorized. 403 Forbidden: forbidden, not_community_member. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest GetChatCommunitiesCommunityIdChannels(const FString& CommunityId);

	/**
	 * POST /chat/communities/{community_id}/channels -- Create a new channel
	 *
	 * Creates and Returns a new channel for the community
	 *
	 * Tags: chat.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: failed_to_decode_json, invalid_community_id, invalid_channel_name. 401 Unauthorized: unauthorized. 403 The caller lacks the permission, or their age does not allow communities: forbidden, age_verification_required, parental_consent_required, child_lite_access_available, own_age_verification_required, player_opt_in_required, jurisdiction_prohibited. 500 Internal Server Error: internal_error. 503 The age check could not be made: age_assurance_unavailable.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostChatCommunitiesCommunityIdChannels(const FString& CommunityId, const FString& BodyJson);

	/**
	 * PATCH /chat/communities/{community_id}/channels/{channel_id} -- Updates a channel
	 *
	 * Updates and Returns a existing channel
	 *
	 * Tags: chat.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: failed_to_decode_json, invalid_community_id, invalid_channel_name. 401 Unauthorized: unauthorized. 403 The caller lacks the permission, or their age does not allow communities: forbidden, age_verification_required, parental_consent_required, child_lite_access_available, own_age_verification_required, player_opt_in_required, jurisdiction_prohibited. 404 Not Found: resource_not_found. 500 Internal Server Error: internal_error. 503 The age check could not be made: age_assurance_unavailable.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PatchChatCommunitiesCommunityIdChannelsChannelId(const FString& CommunityId, const FString& ChannelId, const FString& BodyJson);

	/**
	 * PUT /chat/communities/{community_id}/channels/{channel_id}/audience -- Set who can see and post in a channel
	 *
	 * Replaces the channel's view and send settings. Each is everyone, or listed: only the given roles and groups of the community, and the owner. The everyone role can't be listed. Needs community.manage_channels and sight of the channel; a manager who can't see it gets 404. Online members who gain or lose sight of the channel are sent chat.channel or chat.channel.removed.
	 *
	 * Tags: chat.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: failed_to_decode_json, invalid_community_id, invalid_channel_id, invalid_channel_audience. 401 Unauthorized: unauthorized. 403 The caller lacks the permission, or their age does not allow communities: forbidden, age_verification_required, parental_consent_required, child_lite_access_available, own_age_verification_required, player_opt_in_required, jurisdiction_prohibited. 404 Not Found: resource_not_found. 500 Internal Server Error: internal_error. 503 The age check could not be made: age_assurance_unavailable.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PutChatCommunitiesCommunityIdChannelsChannelIdAudience(const FString& CommunityId, const FString& ChannelId, const FString& BodyJson);

	/**
	 * GET /chat/communities/{community_id}/groups -- Get community groups
	 *
	 * Returns an array of groups for the community
	 *
	 * Tags: chat.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: invalid_community_id. 401 Unauthorized: unauthorized. 403 Forbidden: forbidden, not_community_member. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest GetChatCommunitiesCommunityIdGroups(const FString& CommunityId);

	/**
	 * POST /chat/communities/{community_id}/groups -- Create community group
	 *
	 * Creates and returns a new group for the community
	 *
	 * Tags: chat.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: failed_to_decode_json, invalid_community_id, invalid_group_name, invalid_emoji. 401 Unauthorized: unauthorized. 403 The caller lacks the permission, or their age does not allow communities: forbidden, emoji_not_owned, age_verification_required, parental_consent_required, child_lite_access_available, own_age_verification_required, player_opt_in_required, jurisdiction_prohibited. 500 Internal Server Error: internal_error. 503 The age check could not be made: age_assurance_unavailable.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostChatCommunitiesCommunityIdGroups(const FString& CommunityId, const FString& BodyJson);

	/**
	 * PATCH /chat/communities/{community_id}/groups/{group_id} -- Update community group
	 *
	 * Updates and returns a group for the community
	 *
	 * Tags: chat.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: failed_to_decode_json, invalid_community_id, invalid_group_id, invalid_group_name, invalid_emoji. 401 Unauthorized: unauthorized. 403 The caller lacks the permission, or their age does not allow communities: forbidden, emoji_not_owned, age_verification_required, parental_consent_required, child_lite_access_available, own_age_verification_required, player_opt_in_required, jurisdiction_prohibited. 404 Not Found: resource_not_found. 500 Internal Server Error: internal_error. 503 The age check could not be made: age_assurance_unavailable.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PatchChatCommunitiesCommunityIdGroupsGroupId(const FString& CommunityId, const FString& GroupId, const FString& BodyJson);

	/**
	 * DELETE /chat/communities/{community_id}/groups/{group_id} -- Delete community group
	 *
	 * Deletes a community group
	 *
	 * Tags: chat.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: invalid_community_id, invalid_group_id. 401 Unauthorized: unauthorized. 403 The caller lacks the permission, or their age does not allow communities: forbidden, age_verification_required, parental_consent_required, child_lite_access_available, own_age_verification_required, player_opt_in_required, jurisdiction_prohibited. 500 Internal Server Error: internal_error. 503 The age check could not be made: age_assurance_unavailable.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest DeleteChatCommunitiesCommunityIdGroupsGroupId(const FString& CommunityId, const FString& GroupId);

	/**
	 * GET /chat/communities/{community_id}/groups/{group_id}/members -- List community group members
	 *
	 * Returns a page of a community group's members, lowest user id first. Pass the `nextCursor` from a response back as `afterUserId` to get the following page; a null `nextCursor` is the end of the group.
	 *
	 * Tags: chat.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: invalid_community_id, invalid_group_id, invalid_member_id, invalid_limit. 401 Unauthorized: unauthorized. 403 Forbidden: forbidden, not_community_member. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST", meta = (AdvancedDisplay = "bHasAfterUserId,AfterUserId,bHasLimit,Limit"))
	static FHaivenRestRequest GetChatCommunitiesCommunityIdGroupsGroupIdMembers(const FString& CommunityId, const FString& GroupId, bool bHasAfterUserId, const FString& AfterUserId, bool bHasLimit, int64 Limit);

	/**
	 * POST /chat/communities/{community_id}/groups/{group_id}/members/{user_id} -- Add community group member
	 *
	 * Adds a user to a community group
	 *
	 * Tags: chat.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: invalid_community_id, invalid_group_id, invalid_user_id. 401 Unauthorized: unauthorized. 403 The caller lacks the permission, or their age does not allow communities: forbidden, age_verification_required, parental_consent_required, child_lite_access_available, own_age_verification_required, player_opt_in_required, jurisdiction_prohibited. 500 Internal Server Error: internal_error. 503 The age check could not be made: age_assurance_unavailable.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostChatCommunitiesCommunityIdGroupsGroupIdMembersUserId(const FString& CommunityId, const FString& GroupId, const FString& UserId);

	/**
	 * DELETE /chat/communities/{community_id}/groups/{group_id}/members/{user_id} -- Remove community group member
	 *
	 * Removes a user from a community group
	 *
	 * Tags: chat.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: invalid_community_id, invalid_group_id, invalid_user_id. 401 Unauthorized: unauthorized. 403 The caller lacks the permission, or their age does not allow communities: forbidden, age_verification_required, parental_consent_required, child_lite_access_available, own_age_verification_required, player_opt_in_required, jurisdiction_prohibited. 500 Internal Server Error: internal_error. 503 The age check could not be made: age_assurance_unavailable.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest DeleteChatCommunitiesCommunityIdGroupsGroupIdMembersUserId(const FString& CommunityId, const FString& GroupId, const FString& UserId);

	/**
	 * POST /chat/communities/{community_id}/images -- Create community image
	 *
	 * Creates a community icon or cover image and returns a presigned upload URL. The image serves only once it is completed and has cleared review.
	 *
	 * Tags: chat.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: failed_to_decode_json, invalid_community_id, image_fields_required, invalid_image_type, unsupported_content_type. 401 Unauthorized: unauthorized. 403 The caller lacks the permission, or their age does not allow communities: forbidden, age_verification_required, parental_consent_required, child_lite_access_available, own_age_verification_required, player_opt_in_required, jurisdiction_prohibited. 500 Internal Server Error: internal_error. 503 The age check could not be made: age_assurance_unavailable.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostChatCommunitiesCommunityIdImages(const FString& CommunityId, const FString& BodyJson);

	/**
	 * POST /chat/communities/{community_id}/images/complete -- Mark community image complete
	 *
	 * Marks a community image as uploaded and promotes it once it has cleared review. Answers 202 while a verdict is pending and 422 when the image was rejected.
	 *
	 * Tags: chat.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: failed_to_decode_json, invalid_community_id. 401 Unauthorized: unauthorized. 403 The caller lacks the permission, or their age does not allow communities: forbidden, age_verification_required, parental_consent_required, child_lite_access_available, own_age_verification_required, player_opt_in_required, jurisdiction_prohibited. 404 Not Found: resource_not_found. 409 Conflict: upload_missing, upload_content_type_mismatch. 422 Unprocessable Entity: media_rejected. 500 Internal Server Error: internal_error. 503 The age check could not be made: age_assurance_unavailable.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostChatCommunitiesCommunityIdImagesComplete(const FString& CommunityId, const FString& BodyJson);

	/**
	 * DELETE /chat/communities/{community_id}/images/{image_type} -- Clear community image
	 *
	 * Removes the community's icon or cover. Clearing an image the community does not have succeeds.
	 *
	 * Tags: chat.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: invalid_community_id, invalid_image_type. 401 Unauthorized: unauthorized. 403 The caller lacks the permission, or their age does not allow communities: forbidden, age_verification_required, parental_consent_required, child_lite_access_available, own_age_verification_required, player_opt_in_required, jurisdiction_prohibited. 500 Internal Server Error: internal_error. 503 The age check could not be made: age_assurance_unavailable.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest DeleteChatCommunitiesCommunityIdImagesImageType(const FString& CommunityId, const FString& ImageType);

	/**
	 * GET /chat/communities/{community_id}/invites -- List community invites
	 *
	 * Returns a list of all invites for the following community
	 *
	 * Tags: chat.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: bad_request, failed_to_decode_json. 401 Unauthorized: unauthorized. 403 Forbidden: forbidden. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest GetChatCommunitiesCommunityIdInvites(const FString& CommunityId);

	/**
	 * POST /chat/communities/{community_id}/invites -- Creates new community invite
	 *
	 * This will create a new community invite with the provided details
	 *
	 * Tags: chat.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: bad_request, failed_to_decode_json. 401 Unauthorized: unauthorized. 403 The caller lacks the permission, or their age does not allow communities: forbidden, age_verification_required, parental_consent_required, child_lite_access_available, own_age_verification_required, player_opt_in_required, jurisdiction_prohibited. 404 Not Found: resource_not_found. 500 Internal Server Error: internal_error. 503 The age check could not be made: age_assurance_unavailable.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostChatCommunitiesCommunityIdInvites(const FString& CommunityId, const FString& BodyJson);

	/**
	 * POST /chat/communities/{community_id}/join -- Join community
	 *
	 * Adds calling user as a member to the community. Only a public, open community can be joined here; the others are joined through an invite.
	 *
	 * Tags: chat.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: invalid_community_id. 401 Unauthorized: unauthorized. 403 The community is invite only, or the caller's age does not allow communities: community_invite_only, age_verification_required, parental_consent_required, child_lite_access_available, own_age_verification_required, player_opt_in_required, jurisdiction_prohibited. 404 The community does not exist, is archived, or is private: resource_not_found. 500 Internal Server Error: internal_error. 503 The age check could not be made: age_assurance_unavailable.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostChatCommunitiesCommunityIdJoin(const FString& CommunityId);

	/**
	 * GET /chat/communities/{community_id}/join-requests -- List community join requests
	 *
	 * Returns a page of the community's pending join requests, oldest first, to its owner alone. Requesters the owner cannot interact with are left out. Pass the `nextCursor` from a response back as `afterRequestId` to get the following page; a null `nextCursor` is the end of the list.
	 *
	 * Tags: chat.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: invalid_community_id, bad_request, invalid_limit. 401 Unauthorized: unauthorized. 403 Forbidden: forbidden. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST", meta = (AdvancedDisplay = "bHasAfterRequestId,AfterRequestId,bHasLimit,Limit"))
	static FHaivenRestRequest GetChatCommunitiesCommunityIdJoinRequests(const FString& CommunityId, bool bHasAfterRequestId, const FString& AfterRequestId, bool bHasLimit, int64 Limit);

	/**
	 * POST /chat/communities/{community_id}/join-requests -- Request to join community
	 *
	 * Asks the owner of a public, invite-only community to let the caller in, and notifies them. An open community is joined instead (409), and a private one is 404, the same as one that does not exist. A player has one request per community. Asking again while it waits, or within 24 hours after the owner denied it, is 409 join_request_pending either way: the player is never told of a deny.
	 *
	 * Tags: chat.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: invalid_community_id. 401 Unauthorized: unauthorized. 403 The caller's age does not allow communities: age_verification_required, parental_consent_required, child_lite_access_available, own_age_verification_required, player_opt_in_required, jurisdiction_prohibited. 404 The community does not exist, is archived, or is private: resource_not_found. 409 The community is open, the caller is a member, or a request is pending: community_open, already_community_member, join_request_pending. 500 Internal Server Error: internal_error. 503 The age check could not be made: age_assurance_unavailable.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostChatCommunitiesCommunityIdJoinRequests(const FString& CommunityId);

	/**
	 * POST /chat/communities/{community_id}/join-requests/{request_id}/approve -- Approve community join request
	 *
	 * Joins the requester to the community, as accepting an invite would. Only the owner may approve.
	 *
	 * Tags: chat.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: invalid_community_id, bad_request. 401 Unauthorized: unauthorized. 403 The caller lacks the permission, or their age does not allow communities: forbidden, age_verification_required, parental_consent_required, child_lite_access_available, own_age_verification_required, player_opt_in_required, jurisdiction_prohibited. 404 No pending request with this id in the community: request_not_found. 500 Internal Server Error: internal_error. 503 The requester's age check could not be made: age_assurance_unavailable.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostChatCommunitiesCommunityIdJoinRequestsRequestIdApprove(const FString& CommunityId, const FString& RequestId);

	/**
	 * POST /chat/communities/{community_id}/join-requests/{request_id}/deny -- Deny community join request
	 *
	 * Refuses the request without telling the requester, who may ask again 24 hours later. Only the owner may deny.
	 *
	 * Tags: chat.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: invalid_community_id, bad_request. 401 Unauthorized: unauthorized. 403 Forbidden: forbidden. 404 No pending request with this id in the community: request_not_found. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostChatCommunitiesCommunityIdJoinRequestsRequestIdDeny(const FString& CommunityId, const FString& RequestId);

	/**
	 * GET /chat/communities/{community_id}/members -- Get community members
	 *
	 * Returns a page of the community's members, oldest membership first. Pass the `nextCursor` from a response back as `afterMemberId` to get the following page; a null `nextCursor` is the end of the roster. Members of the community and users currently previewing it may both read the roster.
	 *
	 * Tags: chat.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: invalid_community_id, invalid_member_id, invalid_limit. 401 Unauthorized: unauthorized. 403 Forbidden: forbidden, not_community_member. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST", meta = (AdvancedDisplay = "bHasAfterMemberId,AfterMemberId,bHasLimit,Limit"))
	static FHaivenRestRequest GetChatCommunitiesCommunityIdMembers(const FString& CommunityId, bool bHasAfterMemberId, const FString& AfterMemberId, bool bHasLimit, int64 Limit);

	/**
	 * DELETE /chat/communities/{community_id}/members/{member_id} -- Remove community member
	 *
	 * Removes a current member from the community
	 *
	 * Tags: chat.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: invalid_community_id, invalid_member_id, cannot_remove_owner. 401 Unauthorized: unauthorized. 403 The caller lacks the permission to remove someone else, or their age does not allow communities: forbidden, age_verification_required, parental_consent_required, child_lite_access_available, own_age_verification_required, player_opt_in_required, jurisdiction_prohibited. 500 Internal Server Error: internal_error. 503 The age check could not be made: age_assurance_unavailable.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest DeleteChatCommunitiesCommunityIdMembersMemberId(const FString& CommunityId, const FString& MemberId);

	/**
	 * PUT /chat/communities/{community_id}/owner -- Transfer chat community ownership
	 *
	 * Hands the community to another member, who becomes its owner with every owner right. Only the owner of a community they own directly may transfer it; one owned by a studio can't be. The new owner must be an active member whose account is in good standing, with no block between the two. The previous owner stays a member with the roles they already hold. Members receive chat.community.updated with the new ownerUserId.
	 *
	 * Tags: chat.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: failed_to_decode_json, invalid_community_id, invalid_user_id, community_transfer_self_forbidden. 401 Unauthorized: unauthorized. 403 Not the owner, also when the community changed hands or was deleted during the request, or feature_disabled: transferring a community is switched off: forbidden, feature_disabled. 404 No member by that id who can take the community. A community deleted between the request's first two reads answers 404 too.: user_not_found. 409 The community is owned by a studio: community_owned_by_studio. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PutChatCommunitiesCommunityIdOwner(const FString& CommunityId, const FString& BodyJson);

	/**
	 * POST /chat/communities/{community_id}/report -- Report Community
	 *
	 * Reports a community to Haiven, with the same reasons as a player or message. The caller can report the same community once per hour, and can't report one they own. **NOTE:** The community's owner is not notified. 503 `temporarily_unavailable` when deletions keep the report waiting longer than 5 seconds. Nothing was filed: retry shortly.
	 *
	 * Tags: chat.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: bad_request, failed_to_decode_json. 401 Unauthorized: unauthorized. 404 Not Found: resource_not_found. 500 Internal Server Error: internal_error. 503 Service Unavailable: temporarily_unavailable.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostChatCommunitiesCommunityIdReport(const FString& CommunityId, const FString& BodyJson);

	/**
	 * GET /chat/communities/{community_id}/stats -- Get community stats
	 *
	 * Returns the community's activity summary: open reports, message rate and last activity. Restricted to callers holding community.view_insights, which is the owner unless a role has been granted it. messagesPerDay is the mean over the trailing seven days and previousMessagesPerDay the mean over the seven days before; lastActiveAt is null for a community with no visible messages.
	 *
	 * Tags: chat.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: invalid_community_id. 401 Unauthorized: unauthorized. 403 Forbidden: forbidden. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest GetChatCommunitiesCommunityIdStats(const FString& CommunityId);

	/**
	 * GET /chat/me -- List User DMs
	 *
	 * Returns a list of a users DMs **NOTE:** DMs with a blocked user are omitted, the friend carries a leftAt once they have left the dm, and a DM with someone no longer a friend is readOnly: its history is readable but sends are refused
	 *
	 * Tags: chat.
	 *
	 * Error codes (open: an unlisted code is still possible): 401 Unauthorized: unauthorized. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest GetChatMe();

	/**
	 * POST /chat/me/{channel_id}/leave -- Leave DM
	 *
	 * Leaves a DM the user is a member of **NOTE:** The other member keeps the conversation and is notified over the websocket
	 *
	 * Tags: chat.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: invalid_channel_id. 401 Unauthorized: unauthorized. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostChatMeChannelIdLeave(const FString& ChannelId);

	/**
	 * POST /chat/me/{user_id} -- Create new chat dm
	 *
	 * Creates and returns a new chat dm with the requested user **NOTE:** The two users must be friends, and a user cannot dm themselves A friend whose account is disabled, banned or locked by a failed parental consent answers user_not_found. Deleting an account ends its friendships, so a deleted friend answers not_friends.
	 *
	 * Tags: chat.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: invalid_user_id, dm_self_forbidden. 401 Unauthorized: unauthorized. 403 Forbidden: forbidden, not_friends, age_verification_required, parental_consent_required, child_lite_access_available, own_age_verification_required, player_opt_in_required, jurisdiction_prohibited. 404 Not Found: user_not_found. 500 Internal Server Error: internal_error. 503 Service Unavailable: age_assurance_unavailable.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostChatMeUserId(const FString& UserId);

	/**
	 * POST /chat/messages -- Create message
	 *
	 * Creates and returns a new message
	 *
	 * Tags: chat.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: failed_to_decode_json, content_required, invalid_channel_id, invalid_parent_message_id, invalid_emoji. 401 Unauthorized: unauthorized. 403 Forbidden: forbidden, not_channel_member, emoji_not_owned, age_verification_required, parental_consent_required, child_lite_access_available, own_age_verification_required, player_opt_in_required, jurisdiction_prohibited. 500 Internal Server Error: internal_error. 503 The age check could not be made: auth_unavailable, age_assurance_unavailable.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostChatMessages(const FString& BodyJson);

	/**
	 * PATCH /chat/messages -- Edit message
	 *
	 * Edits and returns a message
	 *
	 * Tags: chat.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: failed_to_decode_json, content_required, invalid_message_id, invalid_emoji. 401 Unauthorized: unauthorized. 403 Forbidden: forbidden, not_message_author, emoji_not_owned, age_verification_required, parental_consent_required, child_lite_access_available, own_age_verification_required, player_opt_in_required, jurisdiction_prohibited. 500 Internal Server Error: internal_error. 503 The age check could not be made: auth_unavailable, age_assurance_unavailable.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PatchChatMessages(const FString& BodyJson);

	/**
	 * DELETE /chat/messages/{message_id} -- Delete message
	 *
	 * Delete a message The user must be the message author or have the correct community permissions
	 *
	 * Tags: chat.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: invalid_message_id. 401 Unauthorized: unauthorized. 403 The caller is not the author and cannot moderate the channel, or their age does not allow communities: forbidden, not_message_author, age_verification_required, parental_consent_required, child_lite_access_available, own_age_verification_required, player_opt_in_required, jurisdiction_prohibited. 404 Not Found: message_not_found. 500 Internal Server Error: internal_error. 503 The age check could not be made: age_assurance_unavailable.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest DeleteChatMessagesMessageId(const FString& MessageId);

	/**
	 * PUT /chat/messages/{message_id}/reactions/{emoji} -- Add my reaction to a message
	 *
	 * Adds the caller's reaction with one emoji. The caller must be able to send in the message's channel. Adding the same reaction twice is not an error. A message holds up to 20 different emoji.
	 *
	 * Tags: chat.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: invalid_message_id, invalid_emoji. 401 Unauthorized: unauthorized. 403 Forbidden: forbidden, not_channel_member, emoji_not_owned, age_verification_required, parental_consent_required, child_lite_access_available, own_age_verification_required, player_opt_in_required, jurisdiction_prohibited. 404 Not Found: message_not_found. 409 Conflict: reaction_limit_reached. 500 Internal Server Error: internal_error. 503 The age check could not be made: auth_unavailable, age_assurance_unavailable.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PutChatMessagesMessageIdReactionsEmoji(const FString& MessageId, const FString& Emoji);

	/**
	 * DELETE /chat/messages/{message_id}/reactions/{emoji} -- Remove my reaction from a message
	 *
	 * Removes the caller's reaction with one emoji. It succeeds whether or not the reaction existed.
	 *
	 * Tags: chat.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: invalid_message_id, invalid_emoji. 401 Unauthorized: unauthorized. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest DeleteChatMessagesMessageIdReactionsEmoji(const FString& MessageId, const FString& Emoji);

	/**
	 * POST /chat/messages/{message_id}/report -- Report Message
	 *
	 * Reports a chat message to Haiven. The reported author and a snapshot of the message are resolved server-side, so only the reason and details are accepted from the caller. The caller must be a current member of the message's channel or, on a session channel, a former participant of that session reporting a message created during their participation. A game credential may report only a message in a session channel of its own app; any other message answers 403 message_not_accessible. A caller can report a given message only once. **NOTE:** The author of the reported message is not notified.
	 *
	 * Tags: chat.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: failed_to_decode_json, report_reason_invalid, report_self_forbidden, report_limit_reached. 401 Unauthorized: unauthorized. 403 Forbidden: forbidden, message_not_accessible. 404 Not Found: message_not_found. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostChatMessagesMessageIdReport(const FString& MessageId, const FString& BodyJson);

	/**
	 * POST /environments/rewards/claims -- Grant a subscriber reward from a game server
	 *
	 * Records the game server's grant of one reward to a player against the player's current paid subscription period, as server_confirmed by the presented environment key. The rules are those of POST /users/me/rewards/claims. Through a registered sandbox environment the grant is a sandbox claim: it needs a player in the game's studio, has no subscription period, and can be made once until the reward is removed. To confirm a claim the player's client already made, use the confirm route instead: a second claim of the same reward is reward_already_claimed. A new sandbox claim returns 503 until every serving task can read both claim tables.
	 *
	 * Tags: integrations, rewards.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 A malformed claim, an unknown integrationId, or a rewardRef that is not an active reward of the integration: bad_request, failed_to_decode_json. 401 Unauthorized: unauthorized. 403 reward_not_eligible: forbidden. 409 reward_already_claimed or reward_claim_conflict: resource_already_exists. 500 Internal Server Error: internal_error. 503 internal_error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostEnvironmentsRewardsClaims(const FString& BodyJson);

	/**
	 * POST /environments/rewards/claims/{claim_id}/confirm -- Confirm a player's reward claim from a game server
	 *
	 * Upgrades a client_reported claim of the key's own integration to server_confirmed. Confirming twice returns the confirmed claim. A claim of another integration is reported as not found.
	 *
	 * Tags: integrations, rewards.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: bad_request, failed_to_decode_json. 401 Unauthorized: unauthorized. 404 Not Found: resource_not_found. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostEnvironmentsRewardsClaimsClaimIdConfirm(const FString& ClaimId);

	/**
	 * GET /games/{game_id}/access -- Get my access to a game
	 *
	 * Returns whether the authenticated player may launch the game with this App ID, and why. An itemless game answers basis free when its admin free marker is set or a studio-set zero price has taken effect. Listed access items take precedence. The owner or a current member of a studio that owns the game gets basis granted when a purchase, a held access item, or free access does not already supply a basis. A game that is missing answers 404, and so does any game but the credential's own for a game credential. An unpublished game answers its own game credential and the caller's studio; a web bearer outside the studio gets 404. 403 forbidden means the bearer is a web token where only a game credential is accepted. 401 means the bearer was refused (missing, invalid, expired, or no account behind it) and the player must sign in again; 503 auth_unavailable means the bearer verified but the account could not be read, and the client retries. 429 rate_limited carries Retry-After in seconds.
	 *
	 * Tags: games.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: bad_request. 401 Unauthorized: unauthorized. 403 Forbidden: forbidden. 404 Not Found: resource_not_found. 429 Too Many Requests: rate_limited. 500 Internal Server Error: internal_error. 503 Service Unavailable: auth_unavailable.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest GetGamesAccess();

	/**
	 * GET /games/{game_id}/sessions -- List sessions I can join
	 *
	 * Open public sessions, and friends sessions of a host who is the caller's friend, newest first, 50 a page. Sessions the caller's age group, a block or a signed-out account could not join are left out, and mixed-age sessions are never listed.
	 *
	 * Tags: sessions.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: bad_request, failed_to_decode_json. 401 Unauthorized: unauthorized. 403 Forbidden: forbidden. 404 Not Found: session_not_found. 429 Too Many Requests: rate_limited. 500 Internal Server Error: internal_error. 503 Service Unavailable: auth_unavailable.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST", meta = (AdvancedDisplay = "bHasCursor,Cursor,bHasLimit,Limit"))
	static FHaivenRestRequest GetGamesSessions(bool bHasCursor, const FString& Cursor, bool bHasLimit, int64 Limit);

	/**
	 * POST /games/{game_id}/sessions -- Create a peer-to-peer session
	 *
	 * Opens a session with the caller as host, bound to the caller's game socket named by connectionId. The server decides the age group and the relay policy; public, child and mixed-age sessions are always relay-only. A repeated admissionId with the same body and resumeToken returns the first answer; with anything else it is 409 already_in_session. 409 connection_not_bound means connectionId is not a live game socket of this game and integration.
	 *
	 * Tags: sessions.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: bad_request, failed_to_decode_json. 401 Unauthorized: unauthorized. 403 Forbidden: forbidden, game_access_required, age_verification_required, parental_consent_required, child_lite_access_available, own_age_verification_required, player_opt_in_required, jurisdiction_prohibited. 404 Not Found: session_not_found. 409 Conflict: connection_not_bound, already_in_session. 429 Too Many Requests: rate_limited. 500 Internal Server Error: internal_error. 503 Service Unavailable: auth_unavailable, relay_unavailable.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostGamesSessions(const FString& BodyJson);

	/**
	 * GET /games/{game_id}/sessions/{session_id} -- Get a session's roster
	 *
	 * The session and its current members, for a current member only. The host SDK reads it every 30 seconds to reconcile its connections.
	 *
	 * Tags: sessions.
	 *
	 * Error codes (open: an unlisted code is still possible): 401 Unauthorized: unauthorized. 403 Forbidden: forbidden. 404 Not Found: session_not_found. 429 Too Many Requests: rate_limited. 500 Internal Server Error: internal_error. 503 Service Unavailable: auth_unavailable.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest GetGamesSessionsSessionId(const FString& SessionId);

	/**
	 * PATCH /games/{game_id}/sessions/{session_id} -- Update a session
	 *
	 * The host locks or unlocks the session, changes its visibility within its relay policy, or replaces its metadata. A change to private generates a new joinCode and a change away from private clears it. Every member receives session.updated.
	 *
	 * Tags: sessions.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: bad_request, failed_to_decode_json. 401 Unauthorized: unauthorized. 403 Forbidden: forbidden. 404 Not Found: session_not_found. 409 Conflict: session_update_refused. 429 Too Many Requests: rate_limited. 500 Internal Server Error: internal_error. 503 Service Unavailable: auth_unavailable.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PatchGamesSessionsSessionId(const FString& SessionId, const FString& BodyJson);

	/**
	 * POST /games/{game_id}/sessions/{session_id}/chats -- Declare a session chat
	 *
	 * With memberUserIds, creates a chat that only the listed players read and send on: a team, a two-player private chat or a small group. With {"kind":"global","key":"..."}, the host defines a global chat. Current and later participants join it. The key is unique in the session, and a session can have at most 16 game-defined global chats. chatChannelId on create, join and the roster identifies the automatic global chat. The roster lists additional game-defined global chats as globalChats. Any signed-in current participant may declare a member chat. For a global declaration, a current participant who is not the host gets 403 forbidden, and an outsider gets 404 session_not_found. A member list holds 2 to 16 current members, each once, the caller among them, and never changes. A global chat sends no memberUserIds. The 201 body and session.chat.declared carry kind, and a game-defined global chat also carries key. A member who blocked the declarer sees neither the declaration event nor the chat in memberChats. The declaration still succeeds. 404 resource_not_found answers a listed player who is not a current member or who is signed out, the same for both. 400 bad_request answers a seventeenth game-defined global chat. 409 resource_already_exists answers a global chat key the session already has. A child is listed whatever its parent allows. Sending, reading and receiving member-chat messages require the direct-message permission and a parental allowlist covering every other member. Global chats use the session's visibility rule.
	 *
	 * Tags: sessions.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: bad_request, failed_to_decode_json. 401 Unauthorized: unauthorized. 403 Forbidden: forbidden. 404 Not Found: session_not_found, resource_not_found. 409 Conflict: resource_already_exists. 429 Too Many Requests: rate_limited. 500 Internal Server Error: internal_error. 503 Service Unavailable: auth_unavailable.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostGamesSessionsSessionIdChats(const FString& SessionId, const FString& BodyJson);

	/**
	 * POST /games/{game_id}/sessions/{session_id}/invites -- Invite a friend to a session
	 *
	 * Sends the friend a Haiven notification with the game and the session. An invite lets the friend join a friends or private session. 404 resource_not_found answers a user who is not the caller's friend, is blocked, or fails the session's age rule.
	 *
	 * Tags: sessions.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: bad_request, failed_to_decode_json. 401 Unauthorized: unauthorized. 403 Forbidden: forbidden. 404 Not Found: session_not_found, resource_not_found. 429 Too Many Requests: rate_limited. 500 Internal Server Error: internal_error. 503 Service Unavailable: auth_unavailable.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostGamesSessionsSessionIdInvites(const FString& SessionId, const FString& BodyJson);

	/**
	 * POST /games/{game_id}/sessions/{session_id}/members -- Join a peer-to-peer session
	 *
	 * Admits the caller as a guest, bound to the caller's game socket named by connectionId. 404 session_not_found answers a missing session and every hidden refusal alike: age group, block, visibility and the mixed-age rule. 403 game_access_required comes after those checks, so it never reveals a hidden session; the SDK offers the store page.
	 *
	 * Tags: sessions.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: bad_request, failed_to_decode_json. 401 Unauthorized: unauthorized. 403 Forbidden: forbidden, kicked_from_session, game_access_required, age_verification_required, parental_consent_required, child_lite_access_available, own_age_verification_required, player_opt_in_required, jurisdiction_prohibited. 404 Not Found: session_not_found. 409 Conflict: connection_not_bound, already_in_session, session_locked, session_full. 429 Too Many Requests: rate_limited. 500 Internal Server Error: internal_error. 503 Service Unavailable: auth_unavailable.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostGamesSessionsSessionIdMembers(const FString& SessionId, const FString& BodyJson);

	/**
	 * DELETE /games/{game_id}/sessions/{session_id}/members/me -- Leave a session
	 *
	 * Ends the caller's participation. The host's leave closes the session for every member.
	 *
	 * Tags: sessions.
	 *
	 * Error codes (open: an unlisted code is still possible): 401 Unauthorized: unauthorized. 403 Forbidden: forbidden. 404 Not Found: session_not_found. 429 Too Many Requests: rate_limited. 500 Internal Server Error: internal_error. 503 Service Unavailable: auth_unavailable.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest DeleteGamesSessionsSessionIdMembersMe(const FString& SessionId);

	/**
	 * DELETE /games/{game_id}/sessions/{session_id}/members/{user_id} -- Kick a member
	 *
	 * The host ends a guest's participation. The guest cannot rejoin this session.
	 *
	 * Tags: sessions.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: bad_request. 401 Unauthorized: unauthorized. 403 Forbidden: forbidden. 404 Not Found: session_not_found. 429 Too Many Requests: rate_limited. 500 Internal Server Error: internal_error. 503 Service Unavailable: auth_unavailable.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest DeleteGamesSessionsSessionIdMembersUserId(const FString& SessionId, const FString& UserId);

	/**
	 * POST /hooks/kid -- k-ID webhook receiver
	 *
	 * Receives signed event callbacks from k-ID. Not part of the public API surface.
	 *
	 * Tags: webhooks.
	 *
	 * Error codes (open: an unlisted code is still possible): 401 Invalid or missing signature: unauthorized. 500 A database write or cache invalidation failed; retry expected: internal_error. 503 Webhook receiver not configured: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostHooksKid();

	/**
	 * POST /hooks/{name} -- Submit webhook form
	 *
	 * Accepts form submissions and stores them in the database
	 *
	 * Tags: webhooks.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 player-beta and early-developer need an email: bad_request, failed_to_decode_json, invalid_form_request, unsupported_content_type, hook_name_required, email_required. 404 Unknown hook: resource_not_found. 409 already_on_waitlist: the email already joined this hook's waitlist: already_on_waitlist. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostHooksName(const FString& Name);

	/**
	 * POST /integrations/rewards/claims -- Grant a subscriber reward from a game server
	 *
	 * Records the game server's grant of one reward to a player against the player's current paid subscription period, as server_confirmed by the presented environment key. The rules are those of POST /users/me/rewards/claims. Through a registered sandbox environment the grant is a sandbox claim: it needs a player in the game's studio, has no subscription period, and can be made once until the reward is removed. To confirm a claim the player's client already made, use the confirm route instead: a second claim of the same reward is reward_already_claimed. A new sandbox claim returns 503 until every serving task can read both claim tables. Use POST /environments/rewards/claims. The /integrations path is a deprecated alias, served through the v0.1.0 SDK general release after the 0.1.0-preview line. Retirement can be tested in the v0.2.0 previews after consumer migration and contract compatibility checks.
	 *
	 * Tags: integrations, rewards.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 A malformed claim, an unknown integrationId, or a rewardRef that is not an active reward of the integration: bad_request, failed_to_decode_json. 401 Unauthorized: unauthorized. 403 reward_not_eligible: forbidden. 409 reward_already_claimed or reward_claim_conflict: resource_already_exists. 500 Internal Server Error: internal_error. 503 internal_error: internal_error.
	 * @deprecated Deprecated.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostIntegrationsRewardsClaims(const FString& BodyJson);

	/**
	 * POST /integrations/rewards/claims/{claim_id}/confirm -- Confirm a player's reward claim from a game server
	 *
	 * Upgrades a client_reported claim of the key's own integration to server_confirmed. Confirming twice returns the confirmed claim. A claim of another integration is reported as not found. Use POST /environments/rewards/claims/{claim_id}/confirm. The /integrations path is a deprecated alias, served through the v0.1.0 SDK general release after the 0.1.0-preview line. Retirement can be tested in the v0.2.0 previews after consumer migration and contract compatibility checks.
	 *
	 * Tags: integrations, rewards.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: bad_request, failed_to_decode_json. 401 Unauthorized: unauthorized. 404 Not Found: resource_not_found. 500 Internal Server Error: internal_error.
	 * @deprecated Deprecated.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostIntegrationsRewardsClaimsClaimIdConfirm(const FString& ClaimId);

	/**
	 * GET /invites/{code} -- Get invite
	 *
	 * Returns the details for an invite so the frontend can preview it before the user accepts.
	 *
	 * Tags: invites.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: bad_request, failed_to_decode_json. 401 Unauthorized: unauthorized. 404 Not Found: resource_not_found. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest GetInvitesCode(const FString& Code);

	/**
	 * POST /invites/{code} -- Accept invite
	 *
	 * Accepts an invite and joins the user to the related studio or community
	 *
	 * Tags: invites.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: invalid_invite_code, dev_eula_required. 401 Unauthorized: unauthorized. 403 Forbidden: age_verification_required, parental_consent_required, child_lite_access_available, own_age_verification_required, player_opt_in_required, jurisdiction_prohibited. 404 Not Found: resource_not_found. 500 Internal Server Error: internal_error. 503 Service Unavailable: age_assurance_unavailable.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostInvitesCode(const FString& Code);

	/**
	 * DELETE /invites/{code} -- Delete invite
	 *
	 * Deletes an invite if it was created by the requesting user or the requesting user has the correct permissions. Deleting someone else's community invite also needs the caller's age to allow communities.
	 *
	 * Tags: invites.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: bad_request, failed_to_decode_json. 401 Unauthorized: unauthorized. 403 Forbidden: forbidden, age_verification_required, parental_consent_required, child_lite_access_available, own_age_verification_required, player_opt_in_required, jurisdiction_prohibited. 500 Internal Server Error: internal_error. 503 The age check could not be made: age_assurance_unavailable.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest DeleteInvitesCode(const FString& Code);

	/**
	 * POST /legal/accept -- Accept a legal document
	 *
	 * Records the caller's agreement to the current version of a document. Accepting a version that is no longer current is refused rather than recorded.
	 *
	 * Tags: legal.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: bad_request, failed_to_decode_json. 401 Unauthorized: unauthorized. 404 Not Found: resource_not_found. 409 Conflict: legal_version_stale. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostLegalAccept(const FString& BodyJson);

	/**
	 * GET /legal/{type} -- Get the current legal document
	 *
	 * Returns the current published document of a type, or 204 when none is published. Public: the signup page reads this before an account exists.
	 *
	 * Tags: legal.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: bad_request, failed_to_decode_json. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest GetLegalType(const FString& Type);

	/**
	 * GET /legal/{type}/pdf -- Permalink to the current legal document
	 *
	 * Redirects to the current published PDF, or 204 when none is published. The CDN URL is version-scoped, so this is the only link that stays valid across a version bump -- it is what the marketing site should point at.
	 *
	 * Tags: legal.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: bad_request, failed_to_decode_json. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest GetLegalTypePdf(const FString& Type);

	/**
	 * GET /motd -- The current Message of the Day, before sign-in
	 *
	 * Returns the active platform Message of the Day for a game whose player has not linked a Haiven account yet, so the game can show it next to its sign-in prompt. Send the public Environment ID used by the login handoff. An unknown ID returns 400. Answers 204 when no message is active. A signed-in SDK connection receives the same message as the `motd` WebSocket event.
	 *
	 * Tags: motd.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: bad_request, failed_to_decode_json. 429 Too Many Requests: rate_limited. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST", meta = (AdvancedDisplay = "bHasEnvironmentId,EnvironmentId,bHasIntegrationId,IntegrationId"))
	static FHaivenRestRequest GetMotd(bool bHasEnvironmentId, const FString& EnvironmentId, bool bHasIntegrationId, const FString& IntegrationId);

	/**
	 * GET /notifications -- OnLoad notifications for the current user
	 *
	 * Returns the full notification list and the unread subset for the authenticated user. Intended to be called by clients on connect/boot to seed local state before subscribing for live updates over the websocket.
	 *
	 * Tags: notifications.
	 *
	 * Error codes (open: an unlisted code is still possible): 401 Unauthorized: unauthorized. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest GetNotifications();

	/**
	 * GET /notifications/unread -- List unread notifications for the current user
	 *
	 * Tags: notifications.
	 *
	 * Error codes (open: an unlisted code is still possible): 401 Unauthorized: unauthorized. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest GetNotificationsUnread();

	/**
	 * GET /permissions/definitions -- List available permission definitions for a scope
	 *
	 * Returns the definitions of permissions that can be assigned to a scope
	 *
	 * Tags: permissions.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: bad_request, failed_to_decode_json. 401 Unauthorized: unauthorized.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest GetPermissionsDefinitions(const FString& Scope);

	/**
	 * GET /permissions/{resource_id}/roles -- List roles for a resource
	 *
	 * Returns all roles defined for the given community, studio, or app
	 *
	 * Tags: permissions.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: bad_request, failed_to_decode_json. 401 Unauthorized: unauthorized. 403 Forbidden: forbidden. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest GetPermissionsResourceIdRoles(const FString& ResourceId, const FString& Scope);

	/**
	 * POST /permissions/{resource_id}/roles -- Create a role for a resource
	 *
	 * Creates a new role with the given permissions for a community, studio, or app
	 *
	 * Tags: permissions.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: bad_request, failed_to_decode_json. 401 Unauthorized: unauthorized. 403 The caller lacks the permission, or, for a community's roles, their age does not allow communities: forbidden, age_verification_required, parental_consent_required, child_lite_access_available, own_age_verification_required, player_opt_in_required, jurisdiction_prohibited. 500 Internal Server Error: internal_error. 503 The age check could not be made: age_assurance_unavailable.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostPermissionsResourceIdRoles(const FString& ResourceId, const FString& Scope, const FString& BodyJson);

	/**
	 * PATCH /permissions/{resource_id}/roles/{role_id} -- Update a role
	 *
	 * Updates the name, color, icon and/or permissions of an existing role. The everyone role takes only permissions, color and icon.
	 *
	 * Tags: permissions.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: bad_request, failed_to_decode_json. 401 Unauthorized: unauthorized. 403 The caller lacks the permission, or, for a community's roles, their age does not allow communities: forbidden, role_not_owned, role_not_in_scope, system_role_forbidden, age_verification_required, parental_consent_required, child_lite_access_available, own_age_verification_required, player_opt_in_required, jurisdiction_prohibited. 500 Internal Server Error: internal_error. 503 The age check could not be made: age_assurance_unavailable.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PatchPermissionsResourceIdRolesRoleId(const FString& ResourceId, const FString& RoleId, const FString& Scope, const FString& BodyJson);

	/**
	 * DELETE /permissions/{resource_id}/roles/{role_id} -- Delete a role
	 *
	 * Deletes a role from the given community, studio, or app
	 *
	 * Tags: permissions.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: bad_request, failed_to_decode_json. 401 Unauthorized: unauthorized. 403 The caller lacks the permission, or, for a community's roles, their age does not allow communities: forbidden, role_not_owned, role_not_in_scope, system_role_forbidden, age_verification_required, parental_consent_required, child_lite_access_available, own_age_verification_required, player_opt_in_required, jurisdiction_prohibited. 500 Internal Server Error: internal_error. 503 The age check could not be made: age_assurance_unavailable.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest DeletePermissionsResourceIdRolesRoleId(const FString& ResourceId, const FString& RoleId, const FString& Scope);

	/**
	 * POST /permissions/{resource_id}/roles/{role_id}/members/{user_id} -- Assign a role to a member
	 *
	 * Assigns an existing role to a member of the given community, studio, or app scope.
	 *
	 * Tags: permissions.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: bad_request, failed_to_decode_json. 401 Unauthorized: unauthorized. 403 The caller lacks the permission, or, for a community's roles, their age does not allow communities: forbidden, role_not_owned, role_not_in_scope, system_role_forbidden, age_verification_required, parental_consent_required, child_lite_access_available, own_age_verification_required, player_opt_in_required, jurisdiction_prohibited. 500 Internal Server Error: internal_error. 503 The age check could not be made: age_assurance_unavailable.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostPermissionsResourceIdRolesRoleIdMembersUserId(const FString& ResourceId, const FString& RoleId, const FString& UserId, const FString& Scope);

	/**
	 * DELETE /permissions/{resource_id}/roles/{role_id}/members/{user_id} -- Revoke a role from a member
	 *
	 * Removes a role from a member of the given community, studio, or app scope.
	 *
	 * Tags: permissions.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: bad_request, failed_to_decode_json. 401 Unauthorized: unauthorized. 403 The caller lacks the permission, or, for a community's roles, their age does not allow communities: forbidden, role_not_owned, role_not_in_scope, system_role_forbidden, age_verification_required, parental_consent_required, child_lite_access_available, own_age_verification_required, player_opt_in_required, jurisdiction_prohibited. 500 Internal Server Error: internal_error. 503 The age check could not be made: age_assurance_unavailable.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest DeletePermissionsResourceIdRolesRoleIdMembersUserId(const FString& ResourceId, const FString& RoleId, const FString& UserId, const FString& Scope);

	/**
	 * GET /public/offline/keys -- Get the offline snapshot keys
	 *
	 * Returns the key set that verifies signed offline snapshots: a JWS with typ haiven-offline-keys+jwt, signed by a root key built into the SDK, over the public signing keys. keySet is null when both offline snapshots are off. Caches may keep the answer for an hour (Cache-Control: public, max-age=3600). The route takes no credential. 429 rate_limited carries Retry-After in seconds.
	 *
	 * Tags: public.
	 *
	 * Error codes (open: an unlisted code is still possible): 429 Too Many Requests: rate_limited. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest GetPublicOfflineKeys();

	/**
	 * GET /public/studios/{slug} -- Gets Public studio profile
	 *
	 * Returns a publice studio profile using the provided studio slug
	 *
	 * Tags: public.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: bad_request, failed_to_decode_json. 404 Not Found: resource_not_found. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest GetPublicStudiosSlug(const FString& Slug);

	/**
	 * GET /public/users/{username} -- Gets public user profile
	 *
	 * Returns a public user profile using the provided username. Authentication is optional: an anonymous caller sees profiles set to public, and a signed-in caller also sees the profiles of friends who allow it, along with the user's presence. A profile the caller may not see answers 200 with identity fields only.
	 *
	 * Tags: public.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: username_required. 401 Unauthorized: unauthorized. 404 Not Found: user_not_found. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest GetPublicUsersUsername(const FString& Username);

	/**
	 * POST /sdk/analytics/events -- Ingest SDK analytics events
	 *
	 * Accepts a batch of SDK analytics events. A current valid event is stored exactly once, keyed by its eventId, so a batch can be retried after a failure. An account under the minor floor keeps only Essential game.launch and sdk.health events, with no player, no session and no host properties beyond sdk.health status. Every other valid event for that account, and every legacy player-action type, is counted in accepted and not stored, including on retry. Invalid events are refused one by one and listed in rejected. Every other event is stored, except a discard described above. A 400 means the whole batch can never succeed: an empty or oversized batch, an unknown integrationId, or an unsupported context value. A bearer token is optional. When present it must be valid, and it attributes the events to its account; the body never names a player. A game credential is accepted for its own integrationId only; another one answers 403 forbidden.
	 *
	 * Tags: analytics.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: bad_request, failed_to_decode_json. 401 Unauthorized: unauthorized. 403 Forbidden: forbidden. 429 Too Many Requests: rate_limited. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostSdkAnalyticsEvents(const FString& BodyJson);

	/**
	 * POST /sdk/telemetry/errors -- Report an SDK error
	 *
	 * Accepts one bounded, retry-safe SDK error report. Stack traces and arbitrary metadata are not accepted. Message is optional. Each annotation requires provenance and context, and neither should contain secrets. A stored report answers accepted true the first time and duplicate true on retry. A report from an account under the minor floor is not stored: it answers accepted true and duplicate false on every attempt, including a retry. Annotations identify their provenance as user or agent. A bearer token is optional; when present it must be valid and attributes the report to its account. A game credential is accepted for its own runtime.integrationId only; another one answers 403 forbidden.
	 *
	 * Tags: telemetry.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: bad_request, failed_to_decode_json. 401 Unauthorized: unauthorized. 403 Forbidden: forbidden. 429 Too Many Requests: rate_limited. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostSdkTelemetryErrors(const FString& BodyJson);

	/**
	 * GET /search -- Protected Search
	 *
	 * Used to search all publicly accessible and private objects. Users and username need the caller's age to allow friend discovery, and communities to allow communities; otherwise that type is left out, as for a signed-out caller. This is designed to be fast and return quickly as a result it will always return a 200. The client should inspect the response body to determine a success state.
	 *
	 * Tags: search.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST", meta = (AdvancedDisplay = "bHasLimit,Limit"))
	static FHaivenRestRequest GetSearch(const FString& Query, const FString& Mode, const FString& Types, bool bHasLimit, const FString& Limit);

	/**
	 * GET /store -- The store front
	 *
	 * Everything the store page shows in one call: the featured hero and the shelves under it. Public.
	 *
	 * Tags: store.
	 *
	 * Error codes (open: an unlisted code is still possible): 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest GetStore();

	/**
	 * GET /store/search -- Store Search
	 *
	 * Used to search all publicly accessible objects. This is designed to be fast and return quickly as a result it will always return a 200. The client should inspect the response body to determine a success state.
	 *
	 * Tags: search.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST", meta = (AdvancedDisplay = "bHasLimit,Limit"))
	static FHaivenRestRequest GetStoreSearch(const FString& Query, const FString& Mode, const FString& Types, bool bHasLimit, const FString& Limit);

	/**
	 * GET /subscriptions/me -- Get my subscription
	 *
	 * returns the caller's subscription status, access end, the purchaseRevision a new purchase must quote, and any open purchase
	 *
	 * Tags: subscriptions.
	 *
	 * Error codes (open: an unlisted code is still possible): 401 Unauthorized: unauthorized. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest GetSubscriptionsMe();

	/**
	 * POST /subscriptions/me/purchases -- Reserve a subscription period for Credits
	 *
	 * reserves the next period and authorizes its funding; the client then buys fundingOfferCode in payments if it lacks the Credits, and pays before acceptBefore
	 *
	 * Tags: subscriptions.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: failed_to_decode_json. 401 Unauthorized: unauthorized. 409 Conflict: stale_purchase_revision, purchase_in_progress. 500 Internal Server Error: internal_error. 503 Service Unavailable: purchase_unavailable.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostSubscriptionsMePurchases(const FString& BodyJson);

	/**
	 * POST /subscriptions/me/purchases/{purchase_intent_id}/pay -- Pay a reserved subscription period with Credits
	 *
	 * sends the one spend of the reservation to payments and returns at once; the outcome arrives from payments. A repeated call sends nothing and returns the current state. After acceptBefore the reservation is cancelled and 409 accept_before_expired is returned.
	 *
	 * Tags: subscriptions.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: bad_request. 401 Unauthorized: unauthorized. 404 Not Found: resource_not_found. 409 Conflict: accept_before_expired. 500 Internal Server Error: internal_error. 503 Service Unavailable: purchase_unavailable.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostSubscriptionsMePurchasesPurchaseIntentIdPay(const FString& PurchaseIntentId);

	/**
	 * GET /username-taken -- Username Taken
	 *
	 * Used during signup to check if a user name is taken, and at sign-in to check whether the username or email entered belongs to an account. An email matches only an account with a username and password sign-in. Where logins restore a missing account record, a password user left in Cognito without one also matches, so the player can sign in and have it restored.
	 *
	 * Tags: search.
	 *
	 * Error codes (open: an unlisted code is still possible): 500 Internal Server Error: internal_error. 503 Service Unavailable: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest GetUsernameTaken(const FString& Query);

	/**
	 * GET /users/me -- Get current users session
	 *
	 * returns the current users session for the frontend
	 *
	 * Tags: users.
	 *
	 * Error codes (open: an unlisted code is still possible): 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest GetUsersMe();

	/**
	 * PATCH /users/me -- Updates a user
	 *
	 * Updates only the user's display name. The email cannot be changed here, and an email field is ignored.
	 *
	 * Tags: users.
	 *
	 * Error codes (open: an unlisted code is still possible): 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PatchUsersMe(const FString& BodyJson);

	/**
	 * GET /users/me/age-gate -- Get the caller's age-gate status
	 *
	 * Returns Haiven's stored age classification plus, when a k-id session or pending consent challenge is linked, live detail fetched from k-id (session-level consent state, challenge url/OTP). lockedFeatures lists the features the age gate refuses the caller now, each with the code a refused request carries, so a client can show a lock before a request is refused. It is empty when nothing is locked and absent when it could not be worked out. Never includes k-id's own permission lists or identifiers.
	 *
	 * Tags: age-gate.
	 *
	 * Error codes (open: an unlisted code is still possible): 401 Unauthorized: unauthorized. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest GetUsersMeAgeGate();

	/**
	 * POST /users/me/age-gate/challenge/generate-otp -- Generate a fresh OTP for the caller's pending consent challenge
	 *
	 * Tags: age-gate.
	 *
	 * Error codes (open: an unlisted code is still possible): 401 Unauthorized: unauthorized. 404 No pending challenge: resource_not_found. 503 k-ID unavailable or not configured: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostUsersMeAgeGateChallengeGenerateOtp();

	/**
	 * POST /users/me/age-gate/challenge/retry -- Request a new parental consent after a failed one
	 *
	 * For an account a failed parental consent locked: once the wait shown as consentRetryAt in GET /users/me/age-gate is over, starts a new consent challenge from the stored date of birth and jurisdiction. The lock stays until the new consent passes. While it waits for the parent, the challenge can be sent again with send-email or generate-otp, and another retry answers age_gate_nothing_to_retry. A retry that needs no consent lifts the lock at once.
	 *
	 * Tags: age-gate.
	 *
	 * Error codes (open: an unlisted code is still possible): 401 Unauthorized: unauthorized. 409 Nothing to retry, a retry is already waiting for the parent, the wait is not over, or no stored jurisdiction: age_gate_nothing_to_retry, age_gate_retry_not_yet, age_gate_jurisdiction_unknown. 503 k-ID unavailable or not configured: age_assurance_unavailable.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostUsersMeAgeGateChallengeRetry();

	/**
	 * POST /users/me/age-gate/challenge/send-email -- (Re)send the caller's pending consent challenge by email
	 *
	 * Sends or resends the caller's own pending VPC consent challenge to a parent/guardian email. Resolves the challenge server-side from the caller's session -- a request cannot name someone else's challenge.
	 *
	 * Tags: age-gate.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: bad_request, failed_to_decode_json. 401 Unauthorized: unauthorized. 404 No pending challenge: resource_not_found. 503 k-ID unavailable or not configured: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST", meta = (AdvancedDisplay = "BodyJson"))
	static FHaivenRestRequest PostUsersMeAgeGateChallengeSendEmail(const FString& BodyJson);

	/**
	 * POST /users/me/age-gate/check -- Run the age gate for an existing account
	 *
	 * For an account with no age band yet (created before age assurance, or reset by k-ID's Session.Delete): runs the same k-ID age gate signup runs and stores the result the same way, including a parental-consent challenge for a Digital Minor. A date of birth or jurisdiction already stored is reused and may be omitted; a different one is refused.
	 *
	 * Tags: age-gate.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: failed_to_decode_json, date_of_birth_required, date_of_birth_invalid, jurisdiction_required, jurisdiction_invalid. 401 Unauthorized: unauthorized. 409 Already classified, or conflicts with stored details: age_gate_already_classified, age_gate_details_on_file. 503 k-ID unavailable or not configured: age_assurance_unavailable.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostUsersMeAgeGateCheck(const FString& BodyJson);

	/**
	 * POST /users/me/age-gate/enable-feature -- Enable a feature the player may turn on themselves
	 *
	 * Turns on the feature a player_opt_in_required refusal named, at the player's request. k-ID turns it on at once (status unlocked). status none means it is not a feature of the caller's that waits on their own say, including a name that is not a feature at all.
	 *
	 * Tags: age-gate.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Malformed body, or k-ID rejected the request: failed_to_decode_json, age_gate_vendor_rejected. 401 Unauthorized: unauthorized. 404 No k-ID session linked: age_gate_no_active_session. 503 k-ID unavailable or not configured: age_assurance_unavailable.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostUsersMeAgeGateEnableFeature(const FString& BodyJson);

	/**
	 * POST /users/me/age-gate/parent-link/cancel -- Cancel the caller's pending Verified Parent Linking invite
	 *
	 * Tags: age-gate.
	 *
	 * Error codes (open: an unlisted code is still possible): 401 Unauthorized: unauthorized. 404 No pending invite: resource_not_found. 503 k-ID unavailable or not configured: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostUsersMeAgeGateParentLinkCancel();

	/**
	 * POST /users/me/age-gate/parent-link/invite -- Send a Verified Parent Linking (VPL) invite
	 *
	 * Non-blocking, opt-in: the caller keeps full access while this resolves. Distinct from the VPC consent gate. Requires an active session and that k-id has enabled VPL for this organization.
	 *
	 * Tags: age-gate.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: bad_request, failed_to_decode_json. 401 Unauthorized: unauthorized. 404 No active session: resource_not_found. 503 k-ID unavailable or not configured: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostUsersMeAgeGateParentLinkInvite(const FString& BodyJson);

	/**
	 * GET /users/me/age-gate/parent-link/status -- Get the status of the caller's most recent Verified Parent Linking invite
	 *
	 * Tags: age-gate.
	 *
	 * Error codes (open: an unlisted code is still possible): 401 Unauthorized: unauthorized. 404 No tracked invite: resource_not_found. 503 k-ID unavailable or not configured: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest GetUsersMeAgeGateParentLinkStatus();

	/**
	 * POST /users/me/age-gate/request-access -- Ask a parent to approve the caller's locked features
	 *
	 * Asks k-ID for a parent's approval of the caller's features that wait on one, and has k-ID email the request to parentEmail. status challenge carries the request's url and one-time password, for a parent who is with the player; none means nothing waits on a parent; unlocked means k-ID turned the features on without asking. The result arrives as agegate.updated with reason permissions_changed. The features are chosen server-side.
	 *
	 * Tags: age-gate.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Missing or malformed parentEmail, or k-ID rejected the request: bad_request, failed_to_decode_json, email_invalid, age_gate_vendor_rejected. 401 Unauthorized: unauthorized. 404 No k-ID session linked: age_gate_no_active_session. 503 k-ID unavailable or not configured: age_assurance_unavailable.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostUsersMeAgeGateRequestAccess(const FString& BodyJson);

	/**
	 * POST /users/me/age-gate/upgrade -- Unlock the caller's features that wait on their own verified age
	 *
	 * Asks k-ID to turn on the caller's features that are locked until the player proves their age. k-ID turns them on at once when the player's age is already proven (status unlocked), or answers with a check to complete at challenge.url (status challenge). status none means k-ID turned nothing on and asked for no check: nothing is waiting on the player's age, or the age the player has already proven is below what the features need, so they stay locked and lockedFeatures still lists them. The features are chosen server-side; the request names none.
	 *
	 * Tags: age-gate.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 k-ID rejected the request: age_gate_vendor_rejected. 401 Unauthorized: unauthorized. 404 No k-ID session linked: age_gate_no_active_session. 503 k-ID unavailable or not configured: age_assurance_unavailable.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostUsersMeAgeGateUpgrade();

	/**
	 * POST /users/me/age-gate/verification/access-age-verification -- Perform access age verification
	 *
	 * Runs k-ID's general-purpose verification waterfall for the caller's own account. jurisdiction is always the account's own stored country_code, never accepted from the request.
	 *
	 * Tags: age-gate.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: bad_request, failed_to_decode_json. 401 Unauthorized: unauthorized. 409 No stored jurisdiction on this account: resource_already_exists. 503 k-ID unavailable or not configured: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostUsersMeAgeGateVerificationAccessAgeVerification(const FString& BodyJson);

	/**
	 * POST /users/me/age-gate/verification/age-appeal -- Perform an age appeal
	 *
	 * Tags: age-gate.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: bad_request, failed_to_decode_json. 401 Unauthorized: unauthorized. 409 No stored jurisdiction on this account: resource_already_exists. 503 k-ID unavailable or not configured: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostUsersMeAgeGateVerificationAgeAppeal(const FString& BodyJson);

	/**
	 * POST /users/me/age-gate/verification/age-key -- Perform AgeKey verification
	 *
	 * Tags: age-gate.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: bad_request, failed_to_decode_json. 401 Unauthorized: unauthorized. 409 No stored jurisdiction on this account: resource_already_exists. 503 k-ID unavailable or not configured: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostUsersMeAgeGateVerificationAgeKey(const FString& BodyJson);

	/**
	 * POST /users/me/age-gate/verification/connect-id -- Perform ConnectID verification
	 *
	 * Only available for Australia -- enforced by k-ID, not by this endpoint.
	 *
	 * Tags: age-gate.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: bad_request, failed_to_decode_json. 401 Unauthorized: unauthorized. 409 No stored jurisdiction on this account: resource_already_exists. 503 k-ID unavailable or not configured: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostUsersMeAgeGateVerificationConnectId(const FString& BodyJson);

	/**
	 * POST /users/me/age-gate/verification/credit-card -- Perform credit card verification
	 *
	 * Tags: age-gate.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: bad_request, failed_to_decode_json. 401 Unauthorized: unauthorized. 409 No stored jurisdiction on this account: resource_already_exists. 503 k-ID unavailable or not configured: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostUsersMeAgeGateVerificationCreditCard(const FString& BodyJson);

	/**
	 * POST /users/me/age-gate/verification/custom -- Perform a custom (k-ID-dashboard-configured) age verification scenario
	 *
	 * Tags: age-gate.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Missing scenarioId: bad_request, failed_to_decode_json. 401 Unauthorized: unauthorized. 409 No stored jurisdiction on this account: resource_already_exists. 503 k-ID unavailable or not configured: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostUsersMeAgeGateVerificationCustom(const FString& BodyJson);

	/**
	 * POST /users/me/age-gate/verification/facial-age-estimation -- Perform facial age estimation
	 *
	 * Tags: age-gate.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: bad_request, failed_to_decode_json. 401 Unauthorized: unauthorized. 409 No stored jurisdiction on this account: resource_already_exists. 503 k-ID unavailable or not configured: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostUsersMeAgeGateVerificationFacialAgeEstimation(const FString& BodyJson);

	/**
	 * POST /users/me/age-gate/verification/id -- Perform ID document verification
	 *
	 * Tags: age-gate.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: bad_request, failed_to_decode_json. 401 Unauthorized: unauthorized. 409 No stored jurisdiction on this account: resource_already_exists. 503 k-ID unavailable or not configured: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostUsersMeAgeGateVerificationId(const FString& BodyJson);

	/**
	 * POST /users/me/age-gate/verification/jurisdiction-appeal -- Appeal the account's stored jurisdiction
	 *
	 * claimedJurisdiction is the one field on this whole surface that legitimately comes from the caller rather than the account's own stored value -- asserting a different jurisdiction is the entire point of an appeal.
	 *
	 * Tags: age-gate.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Missing claimedJurisdiction: bad_request, failed_to_decode_json. 401 Unauthorized: unauthorized. 409 No stored jurisdiction on this account: resource_already_exists. 503 k-ID unavailable or not configured: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostUsersMeAgeGateVerificationJurisdictionAppeal(const FString& BodyJson);

	/**
	 * POST /users/me/age-gate/verification/trusted-adult -- Perform trusted adult verification
	 *
	 * subjectEmail is required for this endpoint, unlike every sibling verification endpoint.
	 *
	 * Tags: age-gate.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Missing subjectEmail: bad_request, failed_to_decode_json. 401 Unauthorized: unauthorized. 409 No stored jurisdiction on this account: resource_already_exists. 503 k-ID unavailable or not configured: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostUsersMeAgeGateVerificationTrustedAdult(const FString& BodyJson);

	/**
	 * POST /users/me/age-gate/widgets/age-gate -- Generate the hosted age gate widget URL
	 *
	 * Tags: age-gate.
	 *
	 * Error codes (open: an unlisted code is still possible): 401 Unauthorized: unauthorized. 409 No stored jurisdiction on this account: resource_already_exists. 503 k-ID unavailable or not configured: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostUsersMeAgeGateWidgetsAgeGate();

	/**
	 * POST /users/me/age-gate/widgets/direct-notices -- Generate the hosted data-notices widget URL
	 *
	 * Tags: age-gate.
	 *
	 * Error codes (open: an unlisted code is still possible): 401 Unauthorized: unauthorized. 409 No stored jurisdiction on this account: resource_already_exists. 503 k-ID unavailable or not configured: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostUsersMeAgeGateWidgetsDirectNotices();

	/**
	 * POST /users/me/age-gate/widgets/e2e -- Generate the hosted end-to-end (age gate + VPC) widget URL
	 *
	 * Tags: age-gate.
	 *
	 * Error codes (open: an unlisted code is still possible): 401 Unauthorized: unauthorized. 409 No stored jurisdiction on this account: resource_already_exists. 503 k-ID unavailable or not configured: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostUsersMeAgeGateWidgetsE2e();

	/**
	 * GET /users/me/ban -- Read the caller's latest ban
	 *
	 * Returns the latest ban on the account and its appeal, or a null ban when there is none. A ban in force refuses the session, so a ban read here has ended, or an approved appeal ended it. appealable says whether it can still be appealed, until appealDeadline, with POST /users/me/ban/appeal and the ban's id. appealResolution is approved or rejected once an admin has answered the appeal.
	 *
	 * Tags: users.
	 *
	 * Error codes (open: an unlisted code is still possible): 401 Unauthorized: unauthorized. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest GetUsersMeBan();

	/**
	 * POST /users/me/ban/appeal -- Appeal the caller's latest ban
	 *
	 * Files the one appeal of the latest ban on the account, once it has ended: while it is in force, the refused sign-in's appealTicket and POST /auth/ban-appeal file it. An admin answers it, and the answer is emailed. banId is the id GET /users/me/ban returned. When it is no longer the latest ban, because a newer one replaced it or a lift left an earlier ban as the latest, it answers ban_changed, and the client reads the ban again before appealing. A missing banId, or a blank message or one over 2,000 characters, answers bad_request. A ban already appealed answers ban_already_appealed, and no ban, or one that can no longer be appealed, answers ban_appeal_closed.
	 *
	 * Tags: users.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: failed_to_decode_json, bad_request. 401 Unauthorized: unauthorized. 409 Conflict: ban_changed, ban_already_appealed, ban_appeal_closed. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostUsersMeBanAppeal(const FString& BodyJson);

	/**
	 * GET /users/me/block -- List My blocked users
	 *
	 * Returns the users the calling user has blocked, newest first, with each one's username, display name, profile image and avatar frame.
	 *
	 * Tags: users.
	 *
	 * Error codes (open: an unlisted code is still possible): 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest GetUsersMeBlock();

	/**
	 * POST /users/me/block/{user_id} -- Block User
	 *
	 * Blocks the user for the calling user
	 *
	 * Tags: users.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: bad_request, failed_to_decode_json. 404 Not Found: resource_not_found. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostUsersMeBlockUserId(const FString& UserId);

	/**
	 * GET /users/me/data-export -- The caller's latest data export
	 *
	 * The account's latest export, from the export button or support, or null when it has none. downloadable is the newest archive that can still be downloaded, the one /download links, or null when there is none: while a newer request is queued, building or failed it is an older export, so show its date. nextAllowedAt is when the 24 hours since the last request from the button end, or null when they have. A request still answers 409 `data_export_pending` while that export is queued or building, which `export` doesn't show when support queued one since.
	 *
	 * Tags: users.
	 *
	 * Error codes (open: an unlisted code is still possible): 401 Unauthorized: unauthorized. 403 feature_disabled: data exports are switched off: feature_disabled. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest GetUsersMeDataExport();

	/**
	 * POST /users/me/data-export -- Request a copy of the caller's data
	 *
	 * Queues an export of everything the account holds. It is built in the next daily run, at 04:00 UTC, and kept for 7 days. The account is emailed at once that it is coming, and again when it is ready. One export can be requested every 24 hours, counted from the last request: 429 `data_export_too_soon` says when in `nextAllowedAt` and `Retry-After`. Support can queue one sooner. 409 `data_export_pending` while the last one is still being built.
	 *
	 * Tags: users.
	 *
	 * Error codes (open: an unlisted code is still possible): 401 Unauthorized: unauthorized. 403 feature_disabled: data exports are switched off: feature_disabled. 409 Conflict: data_export_pending. 429 Too Many Requests: data_export_too_soon, rate_limited. 500 Internal Server Error: internal_error. 503 Service Unavailable: data_export_unavailable.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostUsersMeDataExport();

	/**
	 * GET /users/me/data-export/download -- Download the caller's newest ready data export
	 *
	 * A link that downloads the ZIP archive of the account's newest ready export for 5 minutes, also while a later request is queued or has failed. Ask again for a new link while the export is ready; downloading doesn't affect when the next export can be requested. 409 `data_export_not_ready` when no export is ready: none was built, or the last one built has expired.
	 *
	 * Tags: users.
	 *
	 * Error codes (open: an unlisted code is still possible): 401 Unauthorized: unauthorized. 403 feature_disabled: data exports are switched off: feature_disabled. 409 Conflict: data_export_not_ready. 429 Too Many Requests: rate_limited. 500 Internal Server Error: internal_error. 503 Service Unavailable: data_export_unavailable.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest GetUsersMeDataExportDownload();

	/**
	 * PUT /users/me/disable -- Disable the caller's account
	 *
	 * Disables the account and signs it out everywhere. Signing in before deleteAfter leads to re-enabling it; after deleteAfter its profile is deleted. Financial and safety records are kept, as the Privacy Policy describes. Messages in communities and direct messages stay, shown as from a deleted user, unless they are deleted while the account is active. An account that owns communities directly is refused with 409 account_owns_communities, which lists them: each must be deleted or transferred to another member first. Communities owned through a studio don't count. Each studio the account owns goes to a member who can manage its members, or with no such member is frozen and deleted with the account; GET /users/me/disable/preview says which.
	 *
	 * Tags: users.
	 *
	 * Error codes (open: an unlisted code is still possible): 401 Unauthorized: unauthorized. 403 feature_disabled: disabling an account is switched off: feature_disabled. 409 Conflict: account_owns_communities. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PutUsersMeDisable();

	/**
	 * GET /users/me/disable/preview -- Preview disabling the caller's account
	 *
	 * Says what disabling the account now would do to each studio it owns. A studio goes to newOwner: the member who joined first among those whose roles let them manage members, and whose account is in good standing. When newOwner is null, the studio is frozen until the account is re-enabled, its published games and its communities are archived, and it is deleted with the account. A studio the disable would leave as it is isn't listed. The disable picks the new owner again when it runs.
	 *
	 * Tags: users.
	 *
	 * Error codes (open: an unlisted code is still possible): 401 Unauthorized: unauthorized. 403 feature_disabled: disabling an account is switched off: feature_disabled. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest GetUsersMeDisablePreview();

	/**
	 * GET /users/me/emoji -- List the emoji I own
	 *
	 * Returns the emoji packs the user owns. Standard emoji are not listed.
	 *
	 * Tags: emoji.
	 *
	 * Error codes (open: an unlisted code is still possible): 401 Unauthorized: unauthorized. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest GetUsersMeEmoji();

	/**
	 * GET /users/me/entitlements -- Get my entitlements
	 *
	 * Returns the authenticated account's active item, subscription and founder entitlements, read in one statement. Every record carries source: haiven for what Haiven gave the player, game for an item a game defined or lists for access. A web bearer gets the whole account and projectionVersion. A game credential gets Haiven's records and its own game's, never another game's, and no projectionVersion. A credential through the game's Sandbox ID gets item records from the game's sandbox inventory instead: only what that game's Sandbox ID granted, so no Haiven item; subscription and founder records are the player's own. A game's answer carries revision, the first 16 hex characters of the SHA-256 of its records ordered by code, which is also the ETag, with Cache-Control: private, no-cache. A request whose If-None-Match names it answers 304 with no body. snapshot, the signed offline copy of the records, is present while the deployment's offline entitlements snapshot is on. The response never contains payment-provider, billing, ledger, or source-operation identifiers. 401 means the bearer was refused and the player must sign in again; 503 auth_unavailable means the bearer verified but the account could not be read, and the client retries. 429 rate_limited carries Retry-After in seconds.
	 *
	 * Tags: users, entitlements.
	 *
	 * Error codes (open: an unlisted code is still possible): 401 Unauthorized: unauthorized. 429 Too Many Requests: rate_limited. 500 Internal Server Error: internal_error. 503 Service Unavailable: auth_unavailable.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest GetUsersMeEntitlements();

	/**
	 * POST /users/me/feedback -- Feedback for the current user
	 *
	 * Processes feedback from the current user about the Haiven platform. **NOTE:** The total request body can be no larger than 40MB and all screenshots cannot exceed 30MB Feedback with the child_safety category is emailed to the moderation inbox instead of support, or to support when no moderation inbox is set.
	 *
	 * Tags: users.
	 *
	 * Error codes (open: an unlisted code is still possible): 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostUsersMeFeedback(const FString& BodyJson);

	/**
	 * GET /users/me/follows -- The games I follow
	 *
	 * The games the caller follows as store cards, newest follow first.
	 *
	 * Tags: users.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: bad_request, failed_to_decode_json. 401 Unauthorized: unauthorized. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST", meta = (AdvancedDisplay = "bHasLimit,Limit,bHasOffset,Offset"))
	static FHaivenRestRequest GetUsersMeFollows(bool bHasLimit, int64 Limit, bool bHasOffset, int64 Offset);

	/**
	 * GET /users/me/friends -- List My Friends
	 *
	 * Returns all friends for the current user
	 *
	 * Tags: users.
	 *
	 * Error codes (open: an unlisted code is still possible): 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest GetUsersMeFriends();

	/**
	 * GET /users/me/friends/requests -- List My Friend Requests
	 *
	 * Returns all friend requests targeting the current user
	 *
	 * Tags: users.
	 *
	 * Error codes (open: an unlisted code is still possible): 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest GetUsersMeFriendsRequests();

	/**
	 * GET /users/me/friends/requests/pending -- List Pending Friend Requests
	 *
	 * Returns all pending friend requests the current user has sent to others
	 *
	 * Tags: users.
	 *
	 * Error codes (open: an unlisted code is still possible): 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest GetUsersMeFriendsRequestsPending();

	/**
	 * POST /users/me/friends/requests/{user_id} -- Create Friend Request
	 *
	 * Creates a new friend request for the target user. If the target already has a pending request to the caller it is accepted instead, so the returned status may be `accepted` rather than `pending`. A request the target previously declined may be re-sent once an hour; refusals until then answer 429 with a Retry-After header.
	 *
	 * Tags: users.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: bad_request, failed_to_decode_json. 403 The caller's age does not allow friend requests: age_verification_required, parental_consent_required, child_lite_access_available, own_age_verification_required, player_opt_in_required, jurisdiction_prohibited. 404 Not Found: user_not_found. 409 Conflict: resource_already_exists. 429 Too Many Requests: rate_limited. 500 Internal Server Error: internal_error. 503 The age check could not be made: age_assurance_unavailable.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostUsersMeFriendsRequestsUserId(const FString& UserId);

	/**
	 * DELETE /users/me/friends/{relationship_id} -- Remove Friend
	 *
	 * Removes a users friend using the provided relationship ID. A declined request is not removable — it holds the sender's re-request cooldown — and answers 404 like any relationship that is not the caller's.
	 *
	 * Tags: users.
	 *
	 * Error codes (open: an unlisted code is still possible): 404 Not Found: resource_not_found. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest DeleteUsersMeFriendsRelationshipId(const FString& RelationshipId);

	/**
	 * POST /users/me/friends/{relationship_id}/requests/accept -- Accept Friend Request
	 *
	 * Accepts a friend request from the calling user
	 *
	 * Tags: users.
	 *
	 * Error codes (open: an unlisted code is still possible): 403 The caller's age does not allow friend requests: age_verification_required, parental_consent_required, child_lite_access_available, own_age_verification_required, player_opt_in_required, jurisdiction_prohibited. 404 No such request, or the sender's age no longer allows it: request_not_found. 429 Too Many Requests: rate_limited. 500 Internal Server Error: internal_error. 503 The age check could not be made: age_assurance_unavailable.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostUsersMeFriendsRelationshipIdRequestsAccept(const FString& RelationshipId);

	/**
	 * POST /users/me/friends/{relationship_id}/requests/decline -- Decline Friend Request
	 *
	 * Declines a friend request from the calling user
	 *
	 * Tags: users.
	 *
	 * Error codes (open: an unlisted code is still possible): 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostUsersMeFriendsRelationshipIdRequestsDecline(const FString& RelationshipId);

	/**
	 * PATCH /users/me/friends/{relationship_id}/settings -- Set Friend Settings
	 *
	 * Sets a users friend settings using the provided relationship ID
	 *
	 * Tags: users.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: bad_request, failed_to_decode_json. 404 Not Found: resource_not_found. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PatchUsersMeFriendsRelationshipIdSettings(const FString& RelationshipId, const FString& BodyJson);

	/**
	 * GET /users/me/game-credentials -- List my connected games
	 *
	 * Deprecated: a game credential issued now is stateless and has no record, so it is never listed. Lists only credentials issued before then: every live one plus at most 100 issued in the last 30 days, newest first, each with its finite expiresAt. The list empties as those expire; the route goes with them. A game credential cannot call this route.
	 *
	 * Tags: users.
	 *
	 * Error codes (open: an unlisted code is still possible): 401 Unauthorized: unauthorized. 403 Forbidden: forbidden. 429 Too Many Requests: rate_limited. 500 Internal Server Error: internal_error. 503 Service Unavailable: internal_error.
	 * @deprecated Deprecated.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest GetUsersMeGameCredentials();

	/**
	 * DELETE /users/me/game-credentials -- Sign out of all games by integration (deprecated)
	 *
	 * Deprecated, because disconnecting one game now signs out of all of them: use POST /users/me/game-credentials/sign-out. This signs the caller out of all games, as that route does, whichever integration it names.
	 *
	 * Tags: users.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: bad_request, failed_to_decode_json. 401 Unauthorized: unauthorized. 403 Forbidden: forbidden. 429 Too Many Requests: rate_limited. 500 Internal Server Error: internal_error. 503 Service Unavailable: internal_error.
	 * @deprecated Deprecated.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest DeleteUsersMeGameCredentials(const FString& IntegrationId);

	/**
	 * POST /users/me/game-credentials/sign-out -- Sign out of all games
	 *
	 * Ends every game credential the caller has been issued so far, on every device, and closes the game sockets they opened. It advances the account's game logout watermark, as website logout does, without ending the web session. A game can get a new credential through the login handoff afterwards. A game credential cannot call this route.
	 *
	 * Tags: users.
	 *
	 * Error codes (open: an unlisted code is still possible): 401 Unauthorized: unauthorized. 403 Forbidden: forbidden. 429 Too Many Requests: rate_limited. 500 Internal Server Error: internal_error. 503 Service Unavailable: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostUsersMeGameCredentialsSignOut();

	/**
	 * DELETE /users/me/game-credentials/{credential_id} -- Sign out of all games by a legacy credential (deprecated)
	 *
	 * Deprecated, because one credential can no longer be revoked alone: use POST /users/me/game-credentials/sign-out. When credential_id is one of the caller's credentials issued before game credentials became stateless, this signs the caller out of all games, as that route does. Any other ID is not found. A game can get a new credential through the login handoff while the caller's web session is active.
	 *
	 * Tags: users.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: bad_request, failed_to_decode_json. 401 Unauthorized: unauthorized. 403 Forbidden: forbidden. 404 Not Found: resource_not_found. 429 Too Many Requests: rate_limited. 500 Internal Server Error: internal_error. 503 Service Unavailable: internal_error.
	 * @deprecated Deprecated.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest DeleteUsersMeGameCredentialsCredentialId(const FString& CredentialId);

	/**
	 * GET /users/me/games -- My game library
	 *
	 * The games the caller holds, as store cards: every game with a store page that they hold an unrevoked grant for, bought or given. A game with no access items needs no grant, so a free one is not listed. Filters match the catalog's: `tag` may repeat and matches games carrying every tag given. `sort` is `recent` (newest to join the library first, the default) or `name`.
	 *
	 * Tags: users.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: bad_request, failed_to_decode_json. 401 Unauthorized: unauthorized. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST", meta = (AdvancedDisplay = "bHasQ,Q,bHasTag,Tag,bHasPlatform,Platform,bHasSort,Sort,bHasLimit,Limit,bHasOffset,Offset"))
	static FHaivenRestRequest GetUsersMeGames(bool bHasQ, const FString& Q, bool bHasTag, const TArray<FString>& Tag, bool bHasPlatform, const FString& Platform, bool bHasSort, const FString& Sort, bool bHasLimit, int64 Limit, bool bHasOffset, int64 Offset);

	/**
	 * POST /users/me/images -- Create user image
	 *
	 * Creates a user profile or background image and returns a pre-signed upload URL
	 *
	 * Tags: users.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: failed_to_decode_json, image_fields_required, invalid_image_type, unsupported_content_type. 401 Unauthorized: unauthorized. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostUsersMeImages(const FString& BodyJson);

	/**
	 * POST /users/me/images/complete -- Mark user image complete
	 *
	 * Marks a user image as successfully uploaded to S3
	 *
	 * Tags: users.
	 *
	 * Error codes (open: an unlisted code is still possible): 409 Conflict: upload_missing, upload_content_type_mismatch. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostUsersMeImagesComplete(const FString& BodyJson);

	/**
	 * DELETE /users/me/images/{image_type} -- Clear user image
	 *
	 * Removes the caller's profile or background image, along with an upload of it still in review. A client shows its default avatar for a profile without an image. Clearing an image the user does not have succeeds.
	 *
	 * Tags: users.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: invalid_image_type. 401 Unauthorized: unauthorized. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest DeleteUsersMeImagesImageType(const FString& ImageType);

	/**
	 * GET /users/me/interests -- User Interests
	 *
	 * Returns the requesting user's tailored-experience interests, defaulting to all false if never set
	 *
	 * Tags: users.
	 *
	 * Error codes (open: an unlisted code is still possible): 401 Unauthorized: unauthorized. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest GetUsersMeInterests();

	/**
	 * PATCH /users/me/interests -- Update user Interests
	 *
	 * Replaces the requesting user's tailored-experience interests
	 *
	 * Tags: users.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: bad_request, failed_to_decode_json. 401 Unauthorized: unauthorized. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PatchUsersMeInterests(const FString& BodyJson);

	/**
	 * GET /users/me/inventory -- Get my inventory
	 *
	 * Returns the items the authenticated account holds, read in one statement: each durable item once with quantity 1, and each consumable whose balance is above zero. Every record carries source: haiven for what Haiven gave the player, game for an item a game defined or lists for access. A web bearer gets every item with its kind. For a game item, appId identifies the game that defined it or, if none did, a game that lists it for access. gameId is a deprecated alias of that appId and carries the same number, served through the v0.1.0 SDK general release after the 0.1.0-preview line. Retirement can be tested in the v0.2.0 previews after consumer migration and contract compatibility checks. A game credential gets Haiven's items and its own game's items, with consumeAccess on each consumable, and neither id. A credential through the game's Sandbox ID gets the game's sandbox inventory instead: only what that game's Sandbox ID granted, kept apart from the player's live items on every deployment, so no Haiven item. A game's answer carries revision, the first 16 hex characters of the SHA-256 of its records ordered by ref, which is also the ETag, with Cache-Control: private, no-cache. A request whose If-None-Match names it answers 304 with no body. snapshot, the signed offline copy of the records, is present while the deployment's offline inventory snapshot is on. 401 means the bearer was refused and the player must sign in again; 503 auth_unavailable means the bearer verified but the account could not be read, and the client retries. 429 rate_limited carries Retry-After in seconds.
	 *
	 * Tags: users, inventory.
	 *
	 * Error codes (open: an unlisted code is still possible): 401 Unauthorized: unauthorized. 429 Too Many Requests: rate_limited. 500 Internal Server Error: internal_error. 503 Service Unavailable: auth_unavailable.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest GetUsersMeInventory();

	/**
	 * GET /users/me/invites -- Get User Invites
	 *
	 * Returns all active invites targeted at the current user
	 *
	 * Tags: users.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: bad_request, failed_to_decode_json. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest GetUsersMeInvites();

	/**
	 * PUT /users/me/marketing-opt-in -- Update Marketing Opt In
	 *
	 * Updates the authenticated user's marketing opt-in preference.
	 *
	 * Tags: users.
	 *
	 * Error codes (open: an unlisted code is still possible): 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PutUsersMeMarketingOptIn();

	/**
	 * POST /users/me/password -- Change current user password
	 *
	 * Allows current user only to change their password. Every other session the user has is ended; the one making the request stays signed in. Every game the account has connected is signed out.
	 *
	 * Tags: users.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: invalid_json, previous_password_required, new_password_required, passwords_match. 401 Unauthorized: unauthorized. 429 Too Many Requests: rate_limited. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostUsersMePassword(const FString& BodyJson);

	/**
	 * GET /users/me/presence -- Get My Presence
	 *
	 * Returns the current users unmasked presence and status
	 *
	 * Tags: users.
	 *
	 * Error codes (open: an unlisted code is still possible): 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest GetUsersMePresence();

	/**
	 * POST /users/me/presence/availability -- Set User Presence
	 *
	 * Sets the current users presence
	 *
	 * Tags: users.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: bad_request, failed_to_decode_json. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostUsersMePresenceAvailability(const FString& BodyJson);

	/**
	 * POST /users/me/presence/availability/clear -- Clear User Presence
	 *
	 * Clears the current users presence
	 *
	 * Tags: users.
	 *
	 * Error codes (open: an unlisted code is still possible): 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostUsersMePresenceAvailabilityClear();

	/**
	 * POST /users/me/presence/status -- Set User Status
	 *
	 * Sets the current users status
	 *
	 * Tags: users.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: bad_request, failed_to_decode_json. 403 Forbidden: emoji_not_owned. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostUsersMePresenceStatus(const FString& BodyJson);

	/**
	 * POST /users/me/presence/status/clear -- Clear User Status
	 *
	 * Clears the current users status
	 *
	 * Tags: users.
	 *
	 * Error codes (open: an unlisted code is still possible): 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostUsersMePresenceStatusClear();

	/**
	 * GET /users/me/profile -- Users Profile
	 *
	 * Returns the current users profile
	 *
	 * Tags: users.
	 *
	 * Error codes (open: an unlisted code is still possible): 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest GetUsersMeProfile();

	/**
	 * PATCH /users/me/profile -- Update users profile
	 *
	 * Updates the current users profile. An absent field is left alone; an empty bio or headline clears it. Avatar frames are selected after server-side ownership validation.
	 *
	 * Tags: users.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: failed_to_decode_json, bio_too_long, headline_too_long, invalid_visibility, avatar_frame_invalid. 401 Unauthorized: unauthorized. 403 Avatar frame is not owned: avatar_frame_not_owned. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PatchUsersMeProfile(const FString& BodyJson);

	/**
	 * GET /users/me/referrals -- Get user referral
	 *
	 * Returns the current users referral code. If the user doesn't already have a referral code one will be created and returned.
	 *
	 * Tags: users.
	 *
	 * Error codes (open: an unlisted code is still possible): 401 Unauthorized: unauthorized. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest GetUsersMeReferrals();

	/**
	 * POST /users/me/report -- List My blocked users
	 *
	 * Reports the user for the calling user Only the calling user can be provided as the reporter if another userID is provided the API will override it.
	 *
	 * Tags: users.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: failed_to_decode_json, report_reason_invalid, report_self_forbidden, report_limit_reached. 404 Not Found: resource_not_found. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostUsersMeReport(const FString& BodyJson);

	/**
	 * POST /users/me/rewards/claims -- Claim a subscriber reward
	 *
	 * Records the authenticated player's claim of one reward of one game against their current paid subscription period, as client_reported. A reward is claimed once per player, game and period. A claim has no effect on the refund of the purchase that paid for the period: a refund reverses only what that purchase granted, and a claimed reward stays with the player. A registered sandbox keeps claims apart from live rewards. An eligible member of the owning studio can claim the sandbox reward once until the reward is removed, independently of live claims and subscription periods. Retrying with the same claimId returns the recorded claim with 200; the same claimId for a different claim is reward_claim_conflict. A new sandbox claim returns 503 until every serving task can read both claim tables. A sandbox claim already recorded is returned. Once the studio has defined any reward for the integration in the Studio Dashboard, rewardRef must name one of its active rewards, or the claim is a 400; an integration without defined rewards accepts any rewardRef.
	 *
	 * Tags: users, rewards.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 A malformed claim, an unknown integrationId, or a rewardRef that is not an active reward of the integration: bad_request, failed_to_decode_json. 401 Unauthorized: unauthorized. 403 reward_not_eligible: forbidden. 409 reward_already_claimed or reward_claim_conflict: resource_already_exists. 500 Internal Server Error: internal_error. 503 internal_error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostUsersMeRewardsClaims(const FString& BodyJson);

	/**
	 * GET /users/me/rewards/eligibility -- Get my subscriber-reward eligibility
	 *
	 * Returns whether the authenticated account may receive subscriber rewards, and the statuses games may see, read from the same versioned entitlement projection as GET /users/me/entitlements. A status such as founder does not make an account eligible; statuses report it separately. statuses[].code is an open vocabulary: a client keeps working when a code it does not know appears. A game branches on eligible or basis, never on a subscription product code. The route is on the game credential route list: it takes a game credential, and a web bearer only where the deployment allows one on game routes (development and sandbox); elsewhere a web bearer answers 403 forbidden. projectionVersion is left out of the answer to a game credential. To a game credential of a registered sandbox environment the answer has sandbox true, and a player outside the game's studio is not eligible.
	 *
	 * Tags: users, rewards.
	 *
	 * Error codes (open: an unlisted code is still possible): 401 Unauthorized: unauthorized. 403 Forbidden: forbidden. 500 Internal Server Error: internal_error. 503 Service Unavailable: auth_unavailable.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest GetUsersMeRewardsEligibility();

	/**
	 * GET /users/me/sessions -- List active sessions
	 *
	 * Lists the caller's active sessions, newest first, with the device and address each was opened from. Sessions opened before session tracking existed appear once they next refresh.
	 *
	 * Tags: users.
	 *
	 * Error codes (open: an unlisted code is still possible): 401 Unauthorized: unauthorized. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest GetUsersMeSessions();

	/**
	 * DELETE /users/me/sessions -- End all sessions
	 *
	 * Ends every session the caller has, including the one making the request. The caller's refresh cookie is cleared with them.
	 *
	 * Tags: users.
	 *
	 * Error codes (open: an unlisted code is still possible): 401 Unauthorized: unauthorized. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest DeleteUsersMeSessions();

	/**
	 * DELETE /users/me/sessions/{session_id} -- End one session
	 *
	 * Ends a single session by id, revoking its refresh token, and signs the account out of every game it has connected so far. A session id that is not the caller's reports as not found. Ending the session the request was made from also clears the caller's refresh cookie.
	 *
	 * Tags: users.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: bad_request, failed_to_decode_json. 401 Unauthorized: unauthorized. 404 Not Found: resource_not_found. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest DeleteUsersMeSessionsSessionId(const FString& SessionId);

	/**
	 * GET /users/me/settings -- User Settings
	 *
	 * Returns the requesting users settings
	 *
	 * Tags: users.
	 *
	 * Error codes (open: an unlisted code is still possible): 401 Unauthorized: unauthorized. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest GetUsersMeSettings();

	/**
	 * PATCH /users/me/settings -- Update user Settings
	 *
	 * Update the current users settings NOTE: till settings are implemented fully this just returns status ok
	 *
	 * Tags: users.
	 *
	 * Error codes (open: an unlisted code is still possible): 401 Unauthorized: unauthorized. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PatchUsersMeSettings();

	/**
	 * GET /users/me/sign-in-methods -- List the caller's sign-in methods
	 *
	 * Whether the account has a username and password sign-in, and the Google and Apple identities linked to it with the email each provider gave, oldest first.
	 *
	 * Tags: users.
	 *
	 * Error codes (open: an unlisted code is still possible): 401 Unauthorized: unauthorized. 500 Internal Server Error: internal_error. 503 Service Unavailable: auth_unavailable.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest GetUsersMeSignInMethods();

	/**
	 * POST /users/me/sign-in-methods/password -- Add a password sign-in
	 *
	 * Gives an account that signs in only with SSO a username and password sign-in, under its existing Haiven username. The email is the account's own, or a different address verified first with validate-email and confirm, which then becomes the account's. An account that already has a password answers password_already_set.
	 *
	 * Tags: users.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: failed_to_decode_json, email_required, email_invalid, password_required, password_invalid. 401 Unauthorized: unauthorized. 403 Forbidden: email_not_verified. 409 Conflict: password_already_set, email_exists. 500 Internal Server Error: internal_error. 503 Service Unavailable: auth_unavailable.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostUsersMeSignInMethodsPassword(const FString& BodyJson);

	/**
	 * POST /users/me/sign-in-methods/sso/{provider} -- Begin linking an SSO provider
	 *
	 * Starts Cognito federation for the named provider (google or apple) to link it to the caller's account, and returns the URL to send the browser to. The response sets the federation_state cookie the callback checks, so it must be requested from the browser that follows the URL. Open the popup the flow runs in before calling this, or the browser blocks it. The callback links the identity whatever its email, sends the outcome to the account's sockets as account.identity.linked or account.identity.link.failed (with the error code, such as identity_already_linked), and redirects the popup to the completion URL with link=`<provider>` either way. An account that already has an identity from the provider answers provider_already_linked here.
	 *
	 * Tags: users.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: federation_provider_invalid. 401 Unauthorized: unauthorized. 409 Conflict: provider_already_linked. 500 Internal Server Error: internal_error. 503 Service Unavailable: federation_unavailable.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostUsersMeSignInMethodsSsoProvider(const FString& Provider);

	/**
	 * DELETE /users/me/sign-in-methods/sso/{provider} -- Unlink an SSO provider
	 *
	 * Removes the caller's Google or Apple identity. It deletes the identity's Cognito user, which ends every session signed in through it, including the caller's own if they signed in with this provider. An account without a password must keep at least one identity, so removing the last one answers last_sign_in_method; an account with no identity from the provider answers resource_not_found.
	 *
	 * Tags: users.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: federation_provider_invalid. 401 Unauthorized: unauthorized. 404 Not Found: resource_not_found. 409 Conflict: last_sign_in_method. 500 Internal Server Error: internal_error. 503 Service Unavailable: auth_unavailable.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest DeleteUsersMeSignInMethodsSsoProvider(const FString& Provider);

	/**
	 * POST /users/me/unblock/{user_id} -- Unblock User
	 *
	 * Unblocks the user for the calling user
	 *
	 * Tags: users.
	 *
	 * Error codes (open: an unlisted code is still possible): 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST")
	static FHaivenRestRequest PostUsersMeUnblockUserId(const FString& UserId);

	/**
	 * GET /users/me/wishlist -- My wishlist
	 *
	 * The caller's wishlist as store cards, newest addition first.
	 *
	 * Tags: users.
	 *
	 * Error codes (open: an unlisted code is still possible): 400 Bad Request: bad_request, failed_to_decode_json. 401 Unauthorized: unauthorized. 500 Internal Server Error: internal_error.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST", meta = (AdvancedDisplay = "bHasLimit,Limit,bHasOffset,Offset"))
	static FHaivenRestRequest GetUsersMeWishlist(bool bHasLimit, int64 Limit, bool bHasOffset, int64 Offset);

	/**
	 * GET /ws -- Establish WebSocket Connection
	 *
	 * Upgrade the connection to a WebSocket hub. Clients should connect using `wss://haiven.gg/v0/ws` and a documented surface-major subprotocol. A page on another origin also sends `integration_id`, the public launch integration id whose stored web origins include that page. Same-host and empty Origin need no integration id. Listed origins are exact; a wildcard is ignored.
	 *
	 * Tags: websocket.
	 */
	UFUNCTION(BlueprintPure, Category = "Haiven|REST", meta = (AdvancedDisplay = "bHasIntegrationId,IntegrationId"))
	static FHaivenRestRequest GetWs(bool bHasIntegrationId, const FString& IntegrationId);
};

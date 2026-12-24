// Generated from the published Haiven contract schemas. Do not edit by hand.

#include "Blueprint/HaivenBlueprintRestTypes.h"
#include "Blueprint/HaivenBlueprintRestConvert.h"

#include <map>
#include <string>
#include <utility>
#include <vector>

// Named rather than anonymous: a unity build joins this file with the plugin's
// others, and an anonymous helper of the same name there would collide.
namespace HaivenBlueprintRestTypesDetail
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
}

namespace Haiven::Blueprint
{
	FHaivenRestAcceptRequest FromCpp(const Haiven::RestTypes::AcceptRequest& Value)
	{
		FHaivenRestAcceptRequest Result;
		Result.bHasType = Value.Type.has_value();
		if (Value.Type)
		{
			Result.Type = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Type));
		}
		Result.bHasVersion = Value.Version.has_value();
		if (Value.Version)
		{
			Result.Version = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Version));
		}
		return Result;
	}

	Haiven::RestTypes::AcceptRequest ToCpp(const FHaivenRestAcceptRequest& Value)
	{
		Haiven::RestTypes::AcceptRequest Result;
		if (Value.bHasType)
		{
			Result.Type = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Type);
		}
		if (Value.bHasVersion)
		{
			Result.Version = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Version);
		}
		return Result;
	}

	FHaivenRestVerificationCriteria FromCpp(const Haiven::RestTypes::VerificationCriteria& Value)
	{
		FHaivenRestVerificationCriteria Result;
		Result.bHasAge = Value.Age.has_value();
		if (Value.Age)
		{
			Result.Age = (*Value.Age);
		}
		Result.bHasAgeCategory = Value.AgeCategory.has_value();
		if (Value.AgeCategory)
		{
			Result.AgeCategory = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.AgeCategory));
		}
		return Result;
	}

	Haiven::RestTypes::VerificationCriteria ToCpp(const FHaivenRestVerificationCriteria& Value)
	{
		Haiven::RestTypes::VerificationCriteria Result;
		if (Value.bHasAge)
		{
			Result.Age = Value.Age;
		}
		if (Value.bHasAgeCategory)
		{
			Result.AgeCategory = HaivenBlueprintRestTypesDetail::ToUtf8(Value.AgeCategory);
		}
		return Result;
	}

	FHaivenRestFacialAgeEstimationOptions FromCpp(const Haiven::RestTypes::FacialAgeEstimationOptions& Value)
	{
		FHaivenRestFacialAgeEstimationOptions Result;
		Result.bHasFailIfUnder = Value.FailIfUnder.has_value();
		if (Value.FailIfUnder)
		{
			Result.FailIfUnder = (*Value.FailIfUnder);
		}
		Result.bHasPassIfOver = Value.PassIfOver.has_value();
		if (Value.PassIfOver)
		{
			Result.PassIfOver = (*Value.PassIfOver);
		}
		return Result;
	}

	Haiven::RestTypes::FacialAgeEstimationOptions ToCpp(const FHaivenRestFacialAgeEstimationOptions& Value)
	{
		Haiven::RestTypes::FacialAgeEstimationOptions Result;
		if (Value.bHasFailIfUnder)
		{
			Result.FailIfUnder = Value.FailIfUnder;
		}
		if (Value.bHasPassIfOver)
		{
			Result.PassIfOver = Value.PassIfOver;
		}
		return Result;
	}

	FHaivenRestVerificationOptions FromCpp(const Haiven::RestTypes::VerificationOptions& Value)
	{
		FHaivenRestVerificationOptions Result;
		Result.bHasFacialAgeEstimation = Value.FacialAgeEstimation.has_value();
		if (Value.FacialAgeEstimation)
		{
			Result.FacialAgeEstimation = FromCpp((*Value.FacialAgeEstimation));
		}
		Result.bHasLocale = Value.Locale.has_value();
		if (Value.Locale)
		{
			Result.Locale = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Locale));
		}
		Result.bHasRedirectUrl = Value.RedirectUrl.has_value();
		if (Value.RedirectUrl)
		{
			Result.RedirectUrl = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.RedirectUrl));
		}
		Result.bHasSendEmail = Value.SendEmail.has_value();
		if (Value.SendEmail)
		{
			Result.SendEmail = (*Value.SendEmail);
		}
		return Result;
	}

	Haiven::RestTypes::VerificationOptions ToCpp(const FHaivenRestVerificationOptions& Value)
	{
		Haiven::RestTypes::VerificationOptions Result;
		if (Value.bHasFacialAgeEstimation)
		{
			Result.FacialAgeEstimation = ToCpp(Value.FacialAgeEstimation);
		}
		if (Value.bHasLocale)
		{
			Result.Locale = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Locale);
		}
		if (Value.bHasRedirectUrl)
		{
			Result.RedirectUrl = HaivenBlueprintRestTypesDetail::ToUtf8(Value.RedirectUrl);
		}
		if (Value.bHasSendEmail)
		{
			Result.SendEmail = Value.SendEmail;
		}
		return Result;
	}

	FHaivenRestVerificationSubject FromCpp(const Haiven::RestTypes::VerificationSubject& Value)
	{
		FHaivenRestVerificationSubject Result;
		Result.bHasClaimedAge = Value.ClaimedAge.has_value();
		if (Value.ClaimedAge)
		{
			Result.ClaimedAge = (*Value.ClaimedAge);
		}
		Result.bHasClaimedDateOfBirth = Value.ClaimedDateOfBirth.has_value();
		if (Value.ClaimedDateOfBirth)
		{
			Result.ClaimedDateOfBirth = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ClaimedDateOfBirth));
		}
		Result.bHasEmail = Value.Email.has_value();
		if (Value.Email)
		{
			Result.Email = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Email));
		}
		return Result;
	}

	Haiven::RestTypes::VerificationSubject ToCpp(const FHaivenRestVerificationSubject& Value)
	{
		Haiven::RestTypes::VerificationSubject Result;
		if (Value.bHasClaimedAge)
		{
			Result.ClaimedAge = Value.ClaimedAge;
		}
		if (Value.bHasClaimedDateOfBirth)
		{
			Result.ClaimedDateOfBirth = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ClaimedDateOfBirth);
		}
		if (Value.bHasEmail)
		{
			Result.Email = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Email);
		}
		return Result;
	}

	FHaivenRestAccessAgeVerificationRequest FromCpp(const Haiven::RestTypes::AccessAgeVerificationRequest& Value)
	{
		FHaivenRestAccessAgeVerificationRequest Result;
		Result.bHasCriteria = Value.Criteria.has_value();
		if (Value.Criteria)
		{
			Result.Criteria = FromCpp((*Value.Criteria));
		}
		Result.bHasOptions = Value.Options.has_value();
		if (Value.Options)
		{
			Result.Options = FromCpp((*Value.Options));
		}
		Result.bHasSubject = Value.Subject.has_value();
		if (Value.Subject)
		{
			Result.Subject = FromCpp((*Value.Subject));
		}
		return Result;
	}

	Haiven::RestTypes::AccessAgeVerificationRequest ToCpp(const FHaivenRestAccessAgeVerificationRequest& Value)
	{
		Haiven::RestTypes::AccessAgeVerificationRequest Result;
		if (Value.bHasCriteria)
		{
			Result.Criteria = ToCpp(Value.Criteria);
		}
		if (Value.bHasOptions)
		{
			Result.Options = ToCpp(Value.Options);
		}
		if (Value.bHasSubject)
		{
			Result.Subject = ToCpp(Value.Subject);
		}
		return Result;
	}

	FHaivenRestAccountBan FromCpp(const Haiven::RestTypes::AccountBan& Value)
	{
		FHaivenRestAccountBan Result;
		Result.bHasAppealDeadline = Value.AppealDeadline.has_value();
		if (Value.AppealDeadline)
		{
			Result.AppealDeadline = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.AppealDeadline));
		}
		Result.bHasAppealResolution = Value.AppealResolution.has_value();
		if (Value.AppealResolution)
		{
			Result.AppealResolution = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.AppealResolution));
		}
		Result.bHasAppealable = Value.Appealable.has_value();
		if (Value.Appealable)
		{
			Result.Appealable = (*Value.Appealable);
		}
		Result.bHasAppealed = Value.Appealed.has_value();
		if (Value.Appealed)
		{
			Result.Appealed = (*Value.Appealed);
		}
		Result.bHasBannedAt = Value.BannedAt.has_value();
		if (Value.BannedAt)
		{
			Result.BannedAt = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.BannedAt));
		}
		Result.bHasBannedUntil = Value.BannedUntil.has_value();
		if (Value.BannedUntil)
		{
			Result.BannedUntil = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.BannedUntil));
		}
		Result.bHasId = Value.Id.has_value();
		if (Value.Id)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Id));
		}
		Result.bHasReason = Value.Reason.has_value();
		if (Value.Reason)
		{
			Result.Reason = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Reason));
		}
		Result.bHasTosSection = Value.TosSection.has_value();
		if (Value.TosSection)
		{
			Result.TosSection = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.TosSection));
		}
		return Result;
	}

	Haiven::RestTypes::AccountBan ToCpp(const FHaivenRestAccountBan& Value)
	{
		Haiven::RestTypes::AccountBan Result;
		if (Value.bHasAppealDeadline)
		{
			Result.AppealDeadline = HaivenBlueprintRestTypesDetail::ToUtf8(Value.AppealDeadline);
		}
		if (Value.bHasAppealResolution)
		{
			Result.AppealResolution = HaivenBlueprintRestTypesDetail::ToUtf8(Value.AppealResolution);
		}
		if (Value.bHasAppealable)
		{
			Result.Appealable = Value.Appealable;
		}
		if (Value.bHasAppealed)
		{
			Result.Appealed = Value.Appealed;
		}
		if (Value.bHasBannedAt)
		{
			Result.BannedAt = HaivenBlueprintRestTypesDetail::ToUtf8(Value.BannedAt);
		}
		if (Value.bHasBannedUntil)
		{
			Result.BannedUntil = HaivenBlueprintRestTypesDetail::ToUtf8(Value.BannedUntil);
		}
		if (Value.bHasId)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Id);
		}
		if (Value.bHasReason)
		{
			Result.Reason = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Reason);
		}
		if (Value.bHasTosSection)
		{
			Result.TosSection = HaivenBlueprintRestTypesDetail::ToUtf8(Value.TosSection);
		}
		return Result;
	}

	FHaivenRestAccountBanAppealRequest FromCpp(const Haiven::RestTypes::AccountBanAppealRequest& Value)
	{
		FHaivenRestAccountBanAppealRequest Result;
		Result.BanId = HaivenBlueprintRestTypesDetail::FromUtf8(Value.BanId);
		Result.Message = HaivenBlueprintRestTypesDetail::FromUtf8(Value.Message);
		return Result;
	}

	Haiven::RestTypes::AccountBanAppealRequest ToCpp(const FHaivenRestAccountBanAppealRequest& Value)
	{
		Haiven::RestTypes::AccountBanAppealRequest Result;
		Result.BanId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.BanId);
		Result.Message = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Message);
		return Result;
	}

	FHaivenRestAccountBanResponse FromCpp(const Haiven::RestTypes::AccountBanResponse& Value)
	{
		FHaivenRestAccountBanResponse Result;
		Result.bHasBan = Value.Ban.has_value();
		if (Value.Ban)
		{
			Result.Ban = FromCpp((*Value.Ban));
		}
		return Result;
	}

	Haiven::RestTypes::AccountBanResponse ToCpp(const FHaivenRestAccountBanResponse& Value)
	{
		Haiven::RestTypes::AccountBanResponse Result;
		if (Value.bHasBan)
		{
			Result.Ban = ToCpp(Value.Ban);
		}
		return Result;
	}

	FHaivenRestEntitlementResponse FromCpp(const Haiven::RestTypes::EntitlementResponse& Value)
	{
		FHaivenRestEntitlementResponse Result;
		Result.bHasCode = Value.Code.has_value();
		if (Value.Code)
		{
			Result.Code = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Code));
		}
		Result.bHasFounderNumber = Value.FounderNumber.has_value();
		if (Value.FounderNumber)
		{
			Result.FounderNumber = (*Value.FounderNumber);
		}
		Result.bHasKind = Value.Kind.has_value();
		if (Value.Kind)
		{
			Result.Kind = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Kind));
		}
		Result.bHasSource = Value.Source.has_value();
		if (Value.Source)
		{
			Result.Source = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Source));
		}
		Result.bHasState = Value.State.has_value();
		if (Value.State)
		{
			Result.State = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.State));
		}
		Result.bHasValidFrom = Value.ValidFrom.has_value();
		if (Value.ValidFrom)
		{
			Result.ValidFrom = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ValidFrom));
		}
		Result.bHasValidTo = Value.ValidTo.has_value();
		if (Value.ValidTo)
		{
			Result.ValidTo = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ValidTo));
		}
		return Result;
	}

	Haiven::RestTypes::EntitlementResponse ToCpp(const FHaivenRestEntitlementResponse& Value)
	{
		Haiven::RestTypes::EntitlementResponse Result;
		if (Value.bHasCode)
		{
			Result.Code = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Code);
		}
		if (Value.bHasFounderNumber)
		{
			Result.FounderNumber = Value.FounderNumber;
		}
		if (Value.bHasKind)
		{
			Result.Kind = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Kind);
		}
		if (Value.bHasSource)
		{
			Result.Source = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Source);
		}
		if (Value.bHasState)
		{
			Result.State = HaivenBlueprintRestTypesDetail::ToUtf8(Value.State);
		}
		if (Value.bHasValidFrom)
		{
			Result.ValidFrom = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ValidFrom);
		}
		if (Value.bHasValidTo)
		{
			Result.ValidTo = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ValidTo);
		}
		return Result;
	}

	FHaivenRestAccountEntitlementsResponse FromCpp(const Haiven::RestTypes::AccountEntitlementsResponse& Value)
	{
		FHaivenRestAccountEntitlementsResponse Result;
		Result.bHasAsOf = Value.AsOf.has_value();
		if (Value.AsOf)
		{
			Result.AsOf = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.AsOf));
		}
		Result.bHasEntitlements = Value.Entitlements.has_value();
		if (Value.Entitlements)
		{
			for (const auto& Item : (*Value.Entitlements))
			{
				Result.Entitlements.Add(FromCpp(Item));
			}
		}
		Result.bHasProjectionVersion = Value.ProjectionVersion.has_value();
		if (Value.ProjectionVersion)
		{
			Result.ProjectionVersion = (*Value.ProjectionVersion);
		}
		Result.bHasRevision = Value.Revision.has_value();
		if (Value.Revision)
		{
			Result.Revision = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Revision));
		}
		Result.bHasSnapshot = Value.Snapshot.has_value();
		if (Value.Snapshot)
		{
			Result.Snapshot = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Snapshot));
		}
		return Result;
	}

	Haiven::RestTypes::AccountEntitlementsResponse ToCpp(const FHaivenRestAccountEntitlementsResponse& Value)
	{
		Haiven::RestTypes::AccountEntitlementsResponse Result;
		if (Value.bHasAsOf)
		{
			Result.AsOf = HaivenBlueprintRestTypesDetail::ToUtf8(Value.AsOf);
		}
		if (Value.bHasEntitlements)
		{
			std::vector<Haiven::RestTypes::EntitlementResponse> EntitlementsItems;
			EntitlementsItems.reserve(Value.Entitlements.Num());
			for (const auto& Item : Value.Entitlements)
			{
				EntitlementsItems.push_back(ToCpp(Item));
			}
			Result.Entitlements = std::move(EntitlementsItems);
		}
		if (Value.bHasProjectionVersion)
		{
			Result.ProjectionVersion = Value.ProjectionVersion;
		}
		if (Value.bHasRevision)
		{
			Result.Revision = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Revision);
		}
		if (Value.bHasSnapshot)
		{
			Result.Snapshot = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Snapshot);
		}
		return Result;
	}

	FHaivenRestAccountSettings FromCpp(const Haiven::RestTypes::AccountSettings& Value)
	{
		FHaivenRestAccountSettings Result;
		Result.bHasDisplayName = Value.DisplayName.has_value();
		if (Value.DisplayName)
		{
			Result.DisplayName = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.DisplayName));
		}
		Result.bHasRealName = Value.RealName.has_value();
		if (Value.RealName)
		{
			Result.RealName = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.RealName));
		}
		Result.bHasUseDisplayName = Value.UseDisplayName.has_value();
		if (Value.UseDisplayName)
		{
			Result.UseDisplayName = (*Value.UseDisplayName);
		}
		return Result;
	}

	Haiven::RestTypes::AccountSettings ToCpp(const FHaivenRestAccountSettings& Value)
	{
		Haiven::RestTypes::AccountSettings Result;
		if (Value.bHasDisplayName)
		{
			Result.DisplayName = HaivenBlueprintRestTypesDetail::ToUtf8(Value.DisplayName);
		}
		if (Value.bHasRealName)
		{
			Result.RealName = HaivenBlueprintRestTypesDetail::ToUtf8(Value.RealName);
		}
		if (Value.bHasUseDisplayName)
		{
			Result.UseDisplayName = Value.UseDisplayName;
		}
		return Result;
	}

	FHaivenRestAgeAppealRequest FromCpp(const Haiven::RestTypes::AgeAppealRequest& Value)
	{
		FHaivenRestAgeAppealRequest Result;
		Result.bHasCriteria = Value.Criteria.has_value();
		if (Value.Criteria)
		{
			Result.Criteria = FromCpp((*Value.Criteria));
		}
		Result.bHasLocale = Value.Locale.has_value();
		if (Value.Locale)
		{
			Result.Locale = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Locale));
		}
		Result.bHasOptions = Value.Options.has_value();
		if (Value.Options)
		{
			Result.Options = FromCpp((*Value.Options));
		}
		Result.bHasSubject = Value.Subject.has_value();
		if (Value.Subject)
		{
			Result.Subject = FromCpp((*Value.Subject));
		}
		return Result;
	}

	Haiven::RestTypes::AgeAppealRequest ToCpp(const FHaivenRestAgeAppealRequest& Value)
	{
		Haiven::RestTypes::AgeAppealRequest Result;
		if (Value.bHasCriteria)
		{
			Result.Criteria = ToCpp(Value.Criteria);
		}
		if (Value.bHasLocale)
		{
			Result.Locale = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Locale);
		}
		if (Value.bHasOptions)
		{
			Result.Options = ToCpp(Value.Options);
		}
		if (Value.bHasSubject)
		{
			Result.Subject = ToCpp(Value.Subject);
		}
		return Result;
	}

	FHaivenRestAgeCheckRequest FromCpp(const Haiven::RestTypes::AgeCheckRequest& Value)
	{
		FHaivenRestAgeCheckRequest Result;
		Result.bHasDateOfBirth = Value.DateOfBirth.has_value();
		if (Value.DateOfBirth)
		{
			Result.DateOfBirth = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.DateOfBirth));
		}
		Result.bHasJurisdiction = Value.Jurisdiction.has_value();
		if (Value.Jurisdiction)
		{
			Result.Jurisdiction = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Jurisdiction));
		}
		return Result;
	}

	Haiven::RestTypes::AgeCheckRequest ToCpp(const FHaivenRestAgeCheckRequest& Value)
	{
		Haiven::RestTypes::AgeCheckRequest Result;
		if (Value.bHasDateOfBirth)
		{
			Result.DateOfBirth = HaivenBlueprintRestTypesDetail::ToUtf8(Value.DateOfBirth);
		}
		if (Value.bHasJurisdiction)
		{
			Result.Jurisdiction = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Jurisdiction);
		}
		return Result;
	}

	FHaivenRestAgeGateChallengeInfo FromCpp(const Haiven::RestTypes::AgeGateChallengeInfo& Value)
	{
		FHaivenRestAgeGateChallengeInfo Result;
		Result.bHasChildLiteAccessEnabled = Value.ChildLiteAccessEnabled.has_value();
		if (Value.ChildLiteAccessEnabled)
		{
			Result.ChildLiteAccessEnabled = (*Value.ChildLiteAccessEnabled);
		}
		Result.bHasOneTimePassword = Value.OneTimePassword.has_value();
		if (Value.OneTimePassword)
		{
			Result.OneTimePassword = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.OneTimePassword));
		}
		Result.bHasOtpExpiresAt = Value.OtpExpiresAt.has_value();
		if (Value.OtpExpiresAt)
		{
			Result.OtpExpiresAt = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.OtpExpiresAt));
		}
		Result.bHasType = Value.Type.has_value();
		if (Value.Type)
		{
			Result.Type = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Type));
		}
		Result.bHasUrl = Value.Url.has_value();
		if (Value.Url)
		{
			Result.Url = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Url));
		}
		return Result;
	}

	Haiven::RestTypes::AgeGateChallengeInfo ToCpp(const FHaivenRestAgeGateChallengeInfo& Value)
	{
		Haiven::RestTypes::AgeGateChallengeInfo Result;
		if (Value.bHasChildLiteAccessEnabled)
		{
			Result.ChildLiteAccessEnabled = Value.ChildLiteAccessEnabled;
		}
		if (Value.bHasOneTimePassword)
		{
			Result.OneTimePassword = HaivenBlueprintRestTypesDetail::ToUtf8(Value.OneTimePassword);
		}
		if (Value.bHasOtpExpiresAt)
		{
			Result.OtpExpiresAt = HaivenBlueprintRestTypesDetail::ToUtf8(Value.OtpExpiresAt);
		}
		if (Value.bHasType)
		{
			Result.Type = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Type);
		}
		if (Value.bHasUrl)
		{
			Result.Url = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Url);
		}
		return Result;
	}

	FHaivenRestAgeCheckResponse FromCpp(const Haiven::RestTypes::AgeCheckResponse& Value)
	{
		FHaivenRestAgeCheckResponse Result;
		Result.bHasAssuranceState = Value.AssuranceState.has_value();
		if (Value.AssuranceState)
		{
			Result.AssuranceState = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.AssuranceState));
		}
		Result.bHasBand = Value.Band.has_value();
		if (Value.Band)
		{
			Result.Band = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Band));
		}
		Result.bHasPendingChallenge = Value.PendingChallenge.has_value();
		if (Value.PendingChallenge)
		{
			Result.PendingChallenge = FromCpp((*Value.PendingChallenge));
		}
		return Result;
	}

	Haiven::RestTypes::AgeCheckResponse ToCpp(const FHaivenRestAgeCheckResponse& Value)
	{
		Haiven::RestTypes::AgeCheckResponse Result;
		if (Value.bHasAssuranceState)
		{
			Result.AssuranceState = HaivenBlueprintRestTypesDetail::ToUtf8(Value.AssuranceState);
		}
		if (Value.bHasBand)
		{
			Result.Band = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Band);
		}
		if (Value.bHasPendingChallenge)
		{
			Result.PendingChallenge = ToCpp(Value.PendingChallenge);
		}
		return Result;
	}

	FHaivenRestAgeGateRequirementsResponse FromCpp(const Haiven::RestTypes::AgeGateRequirementsResponse& Value)
	{
		FHaivenRestAgeGateRequirementsResponse Result;
		Result.bHasAgeAssuranceRequired = Value.AgeAssuranceRequired.has_value();
		if (Value.AgeAssuranceRequired)
		{
			Result.AgeAssuranceRequired = (*Value.AgeAssuranceRequired);
		}
		Result.bHasApprovedAgeCollectionMethods = Value.ApprovedAgeCollectionMethods.has_value();
		if (Value.ApprovedAgeCollectionMethods)
		{
			for (const auto& Item : (*Value.ApprovedAgeCollectionMethods))
			{
				Result.ApprovedAgeCollectionMethods.Add(HaivenBlueprintRestTypesDetail::FromUtf8(Item));
			}
		}
		Result.bHasCivilAge = Value.CivilAge.has_value();
		if (Value.CivilAge)
		{
			Result.CivilAge = (*Value.CivilAge);
		}
		Result.bHasDigitalConsentAge = Value.DigitalConsentAge.has_value();
		if (Value.DigitalConsentAge)
		{
			Result.DigitalConsentAge = (*Value.DigitalConsentAge);
		}
		Result.bHasMinimumAge = Value.MinimumAge.has_value();
		if (Value.MinimumAge)
		{
			Result.MinimumAge = (*Value.MinimumAge);
		}
		Result.bHasShouldDisplay = Value.ShouldDisplay.has_value();
		if (Value.ShouldDisplay)
		{
			Result.ShouldDisplay = (*Value.ShouldDisplay);
		}
		return Result;
	}

	Haiven::RestTypes::AgeGateRequirementsResponse ToCpp(const FHaivenRestAgeGateRequirementsResponse& Value)
	{
		Haiven::RestTypes::AgeGateRequirementsResponse Result;
		if (Value.bHasAgeAssuranceRequired)
		{
			Result.AgeAssuranceRequired = Value.AgeAssuranceRequired;
		}
		if (Value.bHasApprovedAgeCollectionMethods)
		{
			std::vector<std::string> ApprovedAgeCollectionMethodsItems;
			ApprovedAgeCollectionMethodsItems.reserve(Value.ApprovedAgeCollectionMethods.Num());
			for (const auto& Item : Value.ApprovedAgeCollectionMethods)
			{
				ApprovedAgeCollectionMethodsItems.push_back(HaivenBlueprintRestTypesDetail::ToUtf8(Item));
			}
			Result.ApprovedAgeCollectionMethods = std::move(ApprovedAgeCollectionMethodsItems);
		}
		if (Value.bHasCivilAge)
		{
			Result.CivilAge = Value.CivilAge;
		}
		if (Value.bHasDigitalConsentAge)
		{
			Result.DigitalConsentAge = Value.DigitalConsentAge;
		}
		if (Value.bHasMinimumAge)
		{
			Result.MinimumAge = Value.MinimumAge;
		}
		if (Value.bHasShouldDisplay)
		{
			Result.ShouldDisplay = Value.ShouldDisplay;
		}
		return Result;
	}

	FHaivenRestLockedFeature FromCpp(const Haiven::RestTypes::LockedFeature& Value)
	{
		FHaivenRestLockedFeature Result;
		Result.Code = HaivenBlueprintRestTypesDetail::FromUtf8(Value.Code);
		Result.Permission = HaivenBlueprintRestTypesDetail::FromUtf8(Value.Permission);
		return Result;
	}

	Haiven::RestTypes::LockedFeature ToCpp(const FHaivenRestLockedFeature& Value)
	{
		Haiven::RestTypes::LockedFeature Result;
		Result.Code = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Code);
		Result.Permission = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Permission);
		return Result;
	}

	FHaivenRestSessionInfo FromCpp(const Haiven::RestTypes::SessionInfo& Value)
	{
		FHaivenRestSessionInfo Result;
		Result.bHasAgeCategory = Value.AgeCategory.has_value();
		if (Value.AgeCategory)
		{
			Result.AgeCategory = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.AgeCategory));
		}
		Result.bHasAgeStatus = Value.AgeStatus.has_value();
		if (Value.AgeStatus)
		{
			Result.AgeStatus = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.AgeStatus));
		}
		Result.bHasHasApproverEmail = Value.HasApproverEmail.has_value();
		if (Value.HasApproverEmail)
		{
			Result.HasApproverEmail = (*Value.HasApproverEmail);
		}
		Result.bHasManagedBy = Value.ManagedBy.has_value();
		if (Value.ManagedBy)
		{
			Result.ManagedBy = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ManagedBy));
		}
		return Result;
	}

	Haiven::RestTypes::SessionInfo ToCpp(const FHaivenRestSessionInfo& Value)
	{
		Haiven::RestTypes::SessionInfo Result;
		if (Value.bHasAgeCategory)
		{
			Result.AgeCategory = HaivenBlueprintRestTypesDetail::ToUtf8(Value.AgeCategory);
		}
		if (Value.bHasAgeStatus)
		{
			Result.AgeStatus = HaivenBlueprintRestTypesDetail::ToUtf8(Value.AgeStatus);
		}
		if (Value.bHasHasApproverEmail)
		{
			Result.HasApproverEmail = Value.HasApproverEmail;
		}
		if (Value.bHasManagedBy)
		{
			Result.ManagedBy = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ManagedBy);
		}
		return Result;
	}

	FHaivenRestAgeGateStatus FromCpp(const Haiven::RestTypes::AgeGateStatus& Value)
	{
		FHaivenRestAgeGateStatus Result;
		Result.bHasAssuranceState = Value.AssuranceState.has_value();
		if (Value.AssuranceState)
		{
			Result.AssuranceState = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.AssuranceState));
		}
		Result.bHasBand = Value.Band.has_value();
		if (Value.Band)
		{
			Result.Band = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Band));
		}
		Result.bHasConsentRetryAt = Value.ConsentRetryAt.has_value();
		if (Value.ConsentRetryAt)
		{
			Result.ConsentRetryAt = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ConsentRetryAt));
		}
		Result.bHasCountryCode = Value.CountryCode.has_value();
		if (Value.CountryCode)
		{
			Result.CountryCode = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.CountryCode));
		}
		Result.bHasDateOfBirth = Value.DateOfBirth.has_value();
		if (Value.DateOfBirth)
		{
			Result.DateOfBirth = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.DateOfBirth));
		}
		Result.bHasLockedFeatures = Value.LockedFeatures.has_value();
		if (Value.LockedFeatures)
		{
			for (const auto& Item : (*Value.LockedFeatures))
			{
				Result.LockedFeatures.Add(FromCpp(Item));
			}
		}
		Result.bHasPendingChallenge = Value.PendingChallenge.has_value();
		if (Value.PendingChallenge)
		{
			Result.PendingChallenge = FromCpp((*Value.PendingChallenge));
		}
		Result.bHasPendingUpgrade = Value.PendingUpgrade.has_value();
		if (Value.PendingUpgrade)
		{
			Result.PendingUpgrade = FromCpp((*Value.PendingUpgrade));
		}
		Result.bHasSession = Value.Session.has_value();
		if (Value.Session)
		{
			Result.Session = FromCpp((*Value.Session));
		}
		Result.bHasVerifiedAt = Value.VerifiedAt.has_value();
		if (Value.VerifiedAt)
		{
			Result.VerifiedAt = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.VerifiedAt));
		}
		return Result;
	}

	Haiven::RestTypes::AgeGateStatus ToCpp(const FHaivenRestAgeGateStatus& Value)
	{
		Haiven::RestTypes::AgeGateStatus Result;
		if (Value.bHasAssuranceState)
		{
			Result.AssuranceState = HaivenBlueprintRestTypesDetail::ToUtf8(Value.AssuranceState);
		}
		if (Value.bHasBand)
		{
			Result.Band = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Band);
		}
		if (Value.bHasConsentRetryAt)
		{
			Result.ConsentRetryAt = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ConsentRetryAt);
		}
		if (Value.bHasCountryCode)
		{
			Result.CountryCode = HaivenBlueprintRestTypesDetail::ToUtf8(Value.CountryCode);
		}
		if (Value.bHasDateOfBirth)
		{
			Result.DateOfBirth = HaivenBlueprintRestTypesDetail::ToUtf8(Value.DateOfBirth);
		}
		if (Value.bHasLockedFeatures)
		{
			std::vector<Haiven::RestTypes::LockedFeature> LockedFeaturesItems;
			LockedFeaturesItems.reserve(Value.LockedFeatures.Num());
			for (const auto& Item : Value.LockedFeatures)
			{
				LockedFeaturesItems.push_back(ToCpp(Item));
			}
			Result.LockedFeatures = std::move(LockedFeaturesItems);
		}
		if (Value.bHasPendingChallenge)
		{
			Result.PendingChallenge = ToCpp(Value.PendingChallenge);
		}
		if (Value.bHasPendingUpgrade)
		{
			Result.PendingUpgrade = ToCpp(Value.PendingUpgrade);
		}
		if (Value.bHasSession)
		{
			Result.Session = ToCpp(Value.Session);
		}
		if (Value.bHasVerifiedAt)
		{
			Result.VerifiedAt = HaivenBlueprintRestTypesDetail::ToUtf8(Value.VerifiedAt);
		}
		return Result;
	}

	FHaivenRestAgeGateUpgradeResponse FromCpp(const Haiven::RestTypes::AgeGateUpgradeResponse& Value)
	{
		FHaivenRestAgeGateUpgradeResponse Result;
		Result.bHasChallenge = Value.Challenge.has_value();
		if (Value.Challenge)
		{
			Result.Challenge = FromCpp((*Value.Challenge));
		}
		Result.Status = HaivenBlueprintRestTypesDetail::FromUtf8(Value.Status);
		return Result;
	}

	Haiven::RestTypes::AgeGateUpgradeResponse ToCpp(const FHaivenRestAgeGateUpgradeResponse& Value)
	{
		Haiven::RestTypes::AgeGateUpgradeResponse Result;
		if (Value.bHasChallenge)
		{
			Result.Challenge = ToCpp(Value.Challenge);
		}
		Result.Status = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Status);
		return Result;
	}

	FHaivenRestAgeKeyVerificationRequest FromCpp(const Haiven::RestTypes::AgeKeyVerificationRequest& Value)
	{
		FHaivenRestAgeKeyVerificationRequest Result;
		Result.bHasCriteria = Value.Criteria.has_value();
		if (Value.Criteria)
		{
			Result.Criteria = FromCpp((*Value.Criteria));
		}
		Result.bHasOptions = Value.Options.has_value();
		if (Value.Options)
		{
			Result.Options = FromCpp((*Value.Options));
		}
		Result.bHasSubjectEmail = Value.SubjectEmail.has_value();
		if (Value.SubjectEmail)
		{
			Result.SubjectEmail = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.SubjectEmail));
		}
		return Result;
	}

	Haiven::RestTypes::AgeKeyVerificationRequest ToCpp(const FHaivenRestAgeKeyVerificationRequest& Value)
	{
		Haiven::RestTypes::AgeKeyVerificationRequest Result;
		if (Value.bHasCriteria)
		{
			Result.Criteria = ToCpp(Value.Criteria);
		}
		if (Value.bHasOptions)
		{
			Result.Options = ToCpp(Value.Options);
		}
		if (Value.bHasSubjectEmail)
		{
			Result.SubjectEmail = HaivenBlueprintRestTypesDetail::ToUtf8(Value.SubjectEmail);
		}
		return Result;
	}

	FHaivenRestAnalyticsSDK FromCpp(const Haiven::RestTypes::AnalyticsSDK& Value)
	{
		FHaivenRestAnalyticsSDK Result;
		Result.bHasName = Value.Name.has_value();
		if (Value.Name)
		{
			Result.Name = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Name));
		}
		Result.bHasVersion = Value.Version.has_value();
		if (Value.Version)
		{
			Result.Version = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Version));
		}
		return Result;
	}

	Haiven::RestTypes::AnalyticsSDK ToCpp(const FHaivenRestAnalyticsSDK& Value)
	{
		Haiven::RestTypes::AnalyticsSDK Result;
		if (Value.bHasName)
		{
			Result.Name = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Name);
		}
		if (Value.bHasVersion)
		{
			Result.Version = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Version);
		}
		return Result;
	}

	FHaivenRestAnalyticsContext FromCpp(const Haiven::RestTypes::AnalyticsContext& Value)
	{
		FHaivenRestAnalyticsContext Result;
		Result.bHasEnvironment = Value.Environment.has_value();
		if (Value.Environment)
		{
			Result.Environment = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Environment));
		}
		Result.bHasIntegrationId = Value.IntegrationId.has_value();
		if (Value.IntegrationId)
		{
			Result.IntegrationId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.IntegrationId));
		}
		Result.bHasPlatform = Value.Platform.has_value();
		if (Value.Platform)
		{
			Result.Platform = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Platform));
		}
		Result.bHasSdk = Value.Sdk.has_value();
		if (Value.Sdk)
		{
			Result.Sdk = FromCpp((*Value.Sdk));
		}
		return Result;
	}

	Haiven::RestTypes::AnalyticsContext ToCpp(const FHaivenRestAnalyticsContext& Value)
	{
		Haiven::RestTypes::AnalyticsContext Result;
		if (Value.bHasEnvironment)
		{
			Result.Environment = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Environment);
		}
		if (Value.bHasIntegrationId)
		{
			Result.IntegrationId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.IntegrationId);
		}
		if (Value.bHasPlatform)
		{
			Result.Platform = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Platform);
		}
		if (Value.bHasSdk)
		{
			Result.Sdk = ToCpp(Value.Sdk);
		}
		return Result;
	}

	FHaivenRestAnalyticsEvent FromCpp(const Haiven::RestTypes::AnalyticsEvent& Value)
	{
		FHaivenRestAnalyticsEvent Result;
		Result.bHasAnalyticsSessionId = Value.AnalyticsSessionId.has_value();
		if (Value.AnalyticsSessionId)
		{
			Result.AnalyticsSessionId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.AnalyticsSessionId));
		}
		Result.bHasEventId = Value.EventId.has_value();
		if (Value.EventId)
		{
			Result.EventId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.EventId));
		}
		Result.bHasOccurredAt = Value.OccurredAt.has_value();
		if (Value.OccurredAt)
		{
			Result.OccurredAt = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.OccurredAt));
		}
		Result.bHasProperties = Value.Properties.has_value();
		if (Value.Properties)
		{
			Result.Properties = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Properties));
		}
		Result.bHasType = Value.Type.has_value();
		if (Value.Type)
		{
			Result.Type = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Type));
		}
		return Result;
	}

	Haiven::RestTypes::AnalyticsEvent ToCpp(const FHaivenRestAnalyticsEvent& Value)
	{
		Haiven::RestTypes::AnalyticsEvent Result;
		if (Value.bHasAnalyticsSessionId)
		{
			Result.AnalyticsSessionId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.AnalyticsSessionId);
		}
		if (Value.bHasEventId)
		{
			Result.EventId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.EventId);
		}
		if (Value.bHasOccurredAt)
		{
			Result.OccurredAt = HaivenBlueprintRestTypesDetail::ToUtf8(Value.OccurredAt);
		}
		if (Value.bHasProperties)
		{
			Result.Properties = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Properties);
		}
		if (Value.bHasType)
		{
			Result.Type = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Type);
		}
		return Result;
	}

	FHaivenRestAnalyticsRejection FromCpp(const Haiven::RestTypes::AnalyticsRejection& Value)
	{
		FHaivenRestAnalyticsRejection Result;
		Result.bHasIndex = Value.Index.has_value();
		if (Value.Index)
		{
			Result.Index = (*Value.Index);
		}
		Result.bHasReason = Value.Reason.has_value();
		if (Value.Reason)
		{
			Result.Reason = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Reason));
		}
		return Result;
	}

	Haiven::RestTypes::AnalyticsRejection ToCpp(const FHaivenRestAnalyticsRejection& Value)
	{
		Haiven::RestTypes::AnalyticsRejection Result;
		if (Value.bHasIndex)
		{
			Result.Index = Value.Index;
		}
		if (Value.bHasReason)
		{
			Result.Reason = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Reason);
		}
		return Result;
	}

	FHaivenRestAnnouncement FromCpp(const Haiven::RestTypes::Announcement& Value)
	{
		FHaivenRestAnnouncement Result;
		Result.bHasBody = Value.Body.has_value();
		if (Value.Body)
		{
			Result.Body = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Body));
		}
		Result.bHasCategory = Value.Category.has_value();
		if (Value.Category)
		{
			Result.Category = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Category));
		}
		Result.bHasCoverImageUrl = Value.CoverImageUrl.has_value();
		if (Value.CoverImageUrl)
		{
			Result.CoverImageUrl = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.CoverImageUrl));
		}
		Result.bHasId = Value.Id.has_value();
		if (Value.Id)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Id));
		}
		Result.bHasPublishedAt = Value.PublishedAt.has_value();
		if (Value.PublishedAt)
		{
			Result.PublishedAt = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.PublishedAt));
		}
		Result.bHasRead = Value.Read.has_value();
		if (Value.Read)
		{
			Result.Read = (*Value.Read);
		}
		Result.bHasTitle = Value.Title.has_value();
		if (Value.Title)
		{
			Result.Title = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Title));
		}
		return Result;
	}

	Haiven::RestTypes::Announcement ToCpp(const FHaivenRestAnnouncement& Value)
	{
		Haiven::RestTypes::Announcement Result;
		if (Value.bHasBody)
		{
			Result.Body = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Body);
		}
		if (Value.bHasCategory)
		{
			Result.Category = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Category);
		}
		if (Value.bHasCoverImageUrl)
		{
			Result.CoverImageUrl = HaivenBlueprintRestTypesDetail::ToUtf8(Value.CoverImageUrl);
		}
		if (Value.bHasId)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Id);
		}
		if (Value.bHasPublishedAt)
		{
			Result.PublishedAt = HaivenBlueprintRestTypesDetail::ToUtf8(Value.PublishedAt);
		}
		if (Value.bHasRead)
		{
			Result.Read = Value.Read;
		}
		if (Value.bHasTitle)
		{
			Result.Title = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Title);
		}
		return Result;
	}

	FHaivenRestAnnouncementPage FromCpp(const Haiven::RestTypes::AnnouncementPage& Value)
	{
		FHaivenRestAnnouncementPage Result;
		Result.bHasItems = Value.Items.has_value();
		if (Value.Items)
		{
			for (const auto& Item : (*Value.Items))
			{
				Result.Items.Add(FromCpp(Item));
			}
		}
		Result.bHasTotal = Value.Total.has_value();
		if (Value.Total)
		{
			Result.Total = (*Value.Total);
		}
		return Result;
	}

	Haiven::RestTypes::AnnouncementPage ToCpp(const FHaivenRestAnnouncementPage& Value)
	{
		Haiven::RestTypes::AnnouncementPage Result;
		if (Value.bHasItems)
		{
			std::vector<Haiven::RestTypes::Announcement> ItemsItems;
			ItemsItems.reserve(Value.Items.Num());
			for (const auto& Item : Value.Items)
			{
				ItemsItems.push_back(ToCpp(Item));
			}
			Result.Items = std::move(ItemsItems);
		}
		if (Value.bHasTotal)
		{
			Result.Total = Value.Total;
		}
		return Result;
	}

	FHaivenRestAppCommunityCard FromCpp(const Haiven::RestTypes::AppCommunityCard& Value)
	{
		FHaivenRestAppCommunityCard Result;
		Result.bHasCoverUrl = Value.CoverUrl.has_value();
		if (Value.CoverUrl)
		{
			Result.CoverUrl = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.CoverUrl));
		}
		Result.bHasIconUrl = Value.IconUrl.has_value();
		if (Value.IconUrl)
		{
			Result.IconUrl = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.IconUrl));
		}
		Result.bHasId = Value.Id.has_value();
		if (Value.Id)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Id));
		}
		Result.bHasIsOfficial = Value.IsOfficial.has_value();
		if (Value.IsOfficial)
		{
			Result.IsOfficial = (*Value.IsOfficial);
		}
		Result.bHasMemberCount = Value.MemberCount.has_value();
		if (Value.MemberCount)
		{
			Result.MemberCount = (*Value.MemberCount);
		}
		Result.bHasName = Value.Name.has_value();
		if (Value.Name)
		{
			Result.Name = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Name));
		}
		return Result;
	}

	Haiven::RestTypes::AppCommunityCard ToCpp(const FHaivenRestAppCommunityCard& Value)
	{
		Haiven::RestTypes::AppCommunityCard Result;
		if (Value.bHasCoverUrl)
		{
			Result.CoverUrl = HaivenBlueprintRestTypesDetail::ToUtf8(Value.CoverUrl);
		}
		if (Value.bHasIconUrl)
		{
			Result.IconUrl = HaivenBlueprintRestTypesDetail::ToUtf8(Value.IconUrl);
		}
		if (Value.bHasId)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Id);
		}
		if (Value.bHasIsOfficial)
		{
			Result.IsOfficial = Value.IsOfficial;
		}
		if (Value.bHasMemberCount)
		{
			Result.MemberCount = Value.MemberCount;
		}
		if (Value.bHasName)
		{
			Result.Name = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Name);
		}
		return Result;
	}

	FHaivenRestAppCommunitiesResponse FromCpp(const Haiven::RestTypes::AppCommunitiesResponse& Value)
	{
		FHaivenRestAppCommunitiesResponse Result;
		Result.bHasCommunities = Value.Communities.has_value();
		if (Value.Communities)
		{
			for (const auto& Item : (*Value.Communities))
			{
				Result.Communities.Add(FromCpp(Item));
			}
		}
		return Result;
	}

	Haiven::RestTypes::AppCommunitiesResponse ToCpp(const FHaivenRestAppCommunitiesResponse& Value)
	{
		Haiven::RestTypes::AppCommunitiesResponse Result;
		if (Value.bHasCommunities)
		{
			std::vector<Haiven::RestTypes::AppCommunityCard> CommunitiesItems;
			CommunitiesItems.reserve(Value.Communities.Num());
			for (const auto& Item : Value.Communities)
			{
				CommunitiesItems.push_back(ToCpp(Item));
			}
			Result.Communities = std::move(CommunitiesItems);
		}
		return Result;
	}

	FHaivenRestStoreArtItem FromCpp(const Haiven::RestTypes::StoreArtItem& Value)
	{
		FHaivenRestStoreArtItem Result;
		Result.bHasFullPath = Value.FullPath.has_value();
		if (Value.FullPath)
		{
			Result.FullPath = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.FullPath));
		}
		Result.bHasId = Value.Id.has_value();
		if (Value.Id)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Id));
		}
		return Result;
	}

	Haiven::RestTypes::StoreArtItem ToCpp(const FHaivenRestStoreArtItem& Value)
	{
		Haiven::RestTypes::StoreArtItem Result;
		if (Value.bHasFullPath)
		{
			Result.FullPath = HaivenBlueprintRestTypesDetail::ToUtf8(Value.FullPath);
		}
		if (Value.bHasId)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Id);
		}
		return Result;
	}

	FHaivenRestScreenshotItem FromCpp(const Haiven::RestTypes::ScreenshotItem& Value)
	{
		FHaivenRestScreenshotItem Result;
		Result.bHasDisplayOrder = Value.DisplayOrder.has_value();
		if (Value.DisplayOrder)
		{
			Result.DisplayOrder = (*Value.DisplayOrder);
		}
		Result.bHasFullPath = Value.FullPath.has_value();
		if (Value.FullPath)
		{
			Result.FullPath = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.FullPath));
		}
		Result.bHasId = Value.Id.has_value();
		if (Value.Id)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Id));
		}
		return Result;
	}

	Haiven::RestTypes::ScreenshotItem ToCpp(const FHaivenRestScreenshotItem& Value)
	{
		Haiven::RestTypes::ScreenshotItem Result;
		if (Value.bHasDisplayOrder)
		{
			Result.DisplayOrder = Value.DisplayOrder;
		}
		if (Value.bHasFullPath)
		{
			Result.FullPath = HaivenBlueprintRestTypesDetail::ToUtf8(Value.FullPath);
		}
		if (Value.bHasId)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Id);
		}
		return Result;
	}

	FHaivenRestVideoItem FromCpp(const Haiven::RestTypes::VideoItem& Value)
	{
		FHaivenRestVideoItem Result;
		Result.bHasDisplayOrder = Value.DisplayOrder.has_value();
		if (Value.DisplayOrder)
		{
			Result.DisplayOrder = (*Value.DisplayOrder);
		}
		Result.bHasFullPath = Value.FullPath.has_value();
		if (Value.FullPath)
		{
			Result.FullPath = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.FullPath));
		}
		Result.bHasId = Value.Id.has_value();
		if (Value.Id)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Id));
		}
		Result.bHasStreamUrl = Value.StreamUrl.has_value();
		if (Value.StreamUrl)
		{
			Result.StreamUrl = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.StreamUrl));
		}
		Result.bHasThumbnailID = Value.ThumbnailID.has_value();
		if (Value.ThumbnailID)
		{
			Result.ThumbnailID = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ThumbnailID));
		}
		Result.bHasThumbnailPath = Value.ThumbnailPath.has_value();
		if (Value.ThumbnailPath)
		{
			Result.ThumbnailPath = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ThumbnailPath));
		}
		Result.bHasVideoTitle = Value.VideoTitle.has_value();
		if (Value.VideoTitle)
		{
			Result.VideoTitle = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.VideoTitle));
		}
		return Result;
	}

	Haiven::RestTypes::VideoItem ToCpp(const FHaivenRestVideoItem& Value)
	{
		Haiven::RestTypes::VideoItem Result;
		if (Value.bHasDisplayOrder)
		{
			Result.DisplayOrder = Value.DisplayOrder;
		}
		if (Value.bHasFullPath)
		{
			Result.FullPath = HaivenBlueprintRestTypesDetail::ToUtf8(Value.FullPath);
		}
		if (Value.bHasId)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Id);
		}
		if (Value.bHasStreamUrl)
		{
			Result.StreamUrl = HaivenBlueprintRestTypesDetail::ToUtf8(Value.StreamUrl);
		}
		if (Value.bHasThumbnailID)
		{
			Result.ThumbnailID = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ThumbnailID);
		}
		if (Value.bHasThumbnailPath)
		{
			Result.ThumbnailPath = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ThumbnailPath);
		}
		if (Value.bHasVideoTitle)
		{
			Result.VideoTitle = HaivenBlueprintRestTypesDetail::ToUtf8(Value.VideoTitle);
		}
		return Result;
	}

	FHaivenRestAppMedia FromCpp(const Haiven::RestTypes::AppMedia& Value)
	{
		FHaivenRestAppMedia Result;
		Result.bHasHeroImage = Value.HeroImage.has_value();
		if (Value.HeroImage)
		{
			Result.HeroImage = FromCpp((*Value.HeroImage));
		}
		Result.bHasLandscape = Value.Landscape.has_value();
		if (Value.Landscape)
		{
			Result.Landscape = FromCpp((*Value.Landscape));
		}
		Result.bHasPortrait = Value.Portrait.has_value();
		if (Value.Portrait)
		{
			Result.Portrait = FromCpp((*Value.Portrait));
		}
		Result.bHasScreenshots = Value.Screenshots.has_value();
		if (Value.Screenshots)
		{
			for (const auto& Item : (*Value.Screenshots))
			{
				Result.Screenshots.Add(FromCpp(Item));
			}
		}
		Result.bHasSquare = Value.Square.has_value();
		if (Value.Square)
		{
			Result.Square = FromCpp((*Value.Square));
		}
		Result.bHasVideos = Value.Videos.has_value();
		if (Value.Videos)
		{
			for (const auto& Item : (*Value.Videos))
			{
				Result.Videos.Add(FromCpp(Item));
			}
		}
		return Result;
	}

	Haiven::RestTypes::AppMedia ToCpp(const FHaivenRestAppMedia& Value)
	{
		Haiven::RestTypes::AppMedia Result;
		if (Value.bHasHeroImage)
		{
			Result.HeroImage = ToCpp(Value.HeroImage);
		}
		if (Value.bHasLandscape)
		{
			Result.Landscape = ToCpp(Value.Landscape);
		}
		if (Value.bHasPortrait)
		{
			Result.Portrait = ToCpp(Value.Portrait);
		}
		if (Value.bHasScreenshots)
		{
			std::vector<Haiven::RestTypes::ScreenshotItem> ScreenshotsItems;
			ScreenshotsItems.reserve(Value.Screenshots.Num());
			for (const auto& Item : Value.Screenshots)
			{
				ScreenshotsItems.push_back(ToCpp(Item));
			}
			Result.Screenshots = std::move(ScreenshotsItems);
		}
		if (Value.bHasSquare)
		{
			Result.Square = ToCpp(Value.Square);
		}
		if (Value.bHasVideos)
		{
			std::vector<Haiven::RestTypes::VideoItem> VideosItems;
			VideosItems.reserve(Value.Videos.Num());
			for (const auto& Item : Value.Videos)
			{
				VideosItems.push_back(ToCpp(Item));
			}
			Result.Videos = std::move(VideosItems);
		}
		return Result;
	}

	FHaivenRestTag FromCpp(const Haiven::RestTypes::Tag& Value)
	{
		FHaivenRestTag Result;
		Result.bHasId = Value.Id.has_value();
		if (Value.Id)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Id));
		}
		Result.bHasName = Value.Name.has_value();
		if (Value.Name)
		{
			Result.Name = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Name));
		}
		return Result;
	}

	Haiven::RestTypes::Tag ToCpp(const FHaivenRestTag& Value)
	{
		Haiven::RestTypes::Tag Result;
		if (Value.bHasId)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Id);
		}
		if (Value.bHasName)
		{
			Result.Name = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Name);
		}
		return Result;
	}

	FHaivenRestStoreCard FromCpp(const Haiven::RestTypes::StoreCard& Value)
	{
		FHaivenRestStoreCard Result;
		Result.bHasArt = Value.Art.has_value();
		if (Value.Art)
		{
			Result.Art = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Art));
		}
		Result.bHasFeatured = Value.Featured.has_value();
		if (Value.Featured)
		{
			Result.Featured = (*Value.Featured);
		}
		Result.bHasId = Value.Id.has_value();
		if (Value.Id)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Id));
		}
		Result.bHasIsEarlyAccess = Value.IsEarlyAccess.has_value();
		if (Value.IsEarlyAccess)
		{
			Result.IsEarlyAccess = (*Value.IsEarlyAccess);
		}
		Result.bHasName = Value.Name.has_value();
		if (Value.Name)
		{
			Result.Name = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Name));
		}
		Result.bHasPublishedAt = Value.PublishedAt.has_value();
		if (Value.PublishedAt)
		{
			Result.PublishedAt = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.PublishedAt));
		}
		Result.bHasReleaseDate = Value.ReleaseDate.has_value();
		if (Value.ReleaseDate)
		{
			Result.ReleaseDate = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ReleaseDate));
		}
		Result.bHasReleaseKind = Value.ReleaseKind.has_value();
		if (Value.ReleaseKind)
		{
			Result.ReleaseKind = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ReleaseKind));
		}
		Result.bHasShortDescription = Value.ShortDescription.has_value();
		if (Value.ShortDescription)
		{
			Result.ShortDescription = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ShortDescription));
		}
		Result.bHasTags = Value.Tags.has_value();
		if (Value.Tags)
		{
			for (const auto& Item : (*Value.Tags))
			{
				Result.Tags.Add(FromCpp(Item));
			}
		}
		return Result;
	}

	Haiven::RestTypes::StoreCard ToCpp(const FHaivenRestStoreCard& Value)
	{
		Haiven::RestTypes::StoreCard Result;
		if (Value.bHasArt)
		{
			Result.Art = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Art);
		}
		if (Value.bHasFeatured)
		{
			Result.Featured = Value.Featured;
		}
		if (Value.bHasId)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Id);
		}
		if (Value.bHasIsEarlyAccess)
		{
			Result.IsEarlyAccess = Value.IsEarlyAccess;
		}
		if (Value.bHasName)
		{
			Result.Name = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Name);
		}
		if (Value.bHasPublishedAt)
		{
			Result.PublishedAt = HaivenBlueprintRestTypesDetail::ToUtf8(Value.PublishedAt);
		}
		if (Value.bHasReleaseDate)
		{
			Result.ReleaseDate = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ReleaseDate);
		}
		if (Value.bHasReleaseKind)
		{
			Result.ReleaseKind = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ReleaseKind);
		}
		if (Value.bHasShortDescription)
		{
			Result.ShortDescription = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ShortDescription);
		}
		if (Value.bHasTags)
		{
			std::vector<Haiven::RestTypes::Tag> TagsItems;
			TagsItems.reserve(Value.Tags.Num());
			for (const auto& Item : Value.Tags)
			{
				TagsItems.push_back(ToCpp(Item));
			}
			Result.Tags = std::move(TagsItems);
		}
		return Result;
	}

	FHaivenRestAppPage FromCpp(const Haiven::RestTypes::AppPage& Value)
	{
		FHaivenRestAppPage Result;
		Result.bHasItems = Value.Items.has_value();
		if (Value.Items)
		{
			for (const auto& Item : (*Value.Items))
			{
				Result.Items.Add(FromCpp(Item));
			}
		}
		Result.bHasTotal = Value.Total.has_value();
		if (Value.Total)
		{
			Result.Total = (*Value.Total);
		}
		return Result;
	}

	Haiven::RestTypes::AppPage ToCpp(const FHaivenRestAppPage& Value)
	{
		Haiven::RestTypes::AppPage Result;
		if (Value.bHasItems)
		{
			std::vector<Haiven::RestTypes::StoreCard> ItemsItems;
			ItemsItems.reserve(Value.Items.Num());
			for (const auto& Item : Value.Items)
			{
				ItemsItems.push_back(ToCpp(Item));
			}
			Result.Items = std::move(ItemsItems);
		}
		if (Value.bHasTotal)
		{
			Result.Total = Value.Total;
		}
		return Result;
	}

	FHaivenRestAppReportRequest FromCpp(const Haiven::RestTypes::AppReportRequest& Value)
	{
		FHaivenRestAppReportRequest Result;
		Result.bHasDetails = Value.Details.has_value();
		if (Value.Details)
		{
			Result.Details = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Details));
		}
		Result.bHasReason = Value.Reason.has_value();
		if (Value.Reason)
		{
			Result.Reason = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Reason));
		}
		return Result;
	}

	Haiven::RestTypes::AppReportRequest ToCpp(const FHaivenRestAppReportRequest& Value)
	{
		Haiven::RestTypes::AppReportRequest Result;
		if (Value.bHasDetails)
		{
			Result.Details = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Details);
		}
		if (Value.bHasReason)
		{
			Result.Reason = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Reason);
		}
		return Result;
	}

	FHaivenRestAppearanceSettings FromCpp(const Haiven::RestTypes::AppearanceSettings& Value)
	{
		FHaivenRestAppearanceSettings Result;
		Result.Language = HaivenBlueprintRestTypesDetail::FromUtf8(Value.Language);
		Result.bHasTextSize = Value.TextSize.has_value();
		if (Value.TextSize)
		{
			Result.TextSize = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.TextSize));
		}
		Result.bHasTheme = Value.Theme.has_value();
		if (Value.Theme)
		{
			Result.Theme = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Theme));
		}
		return Result;
	}

	Haiven::RestTypes::AppearanceSettings ToCpp(const FHaivenRestAppearanceSettings& Value)
	{
		Haiven::RestTypes::AppearanceSettings Result;
		Result.Language = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Language);
		if (Value.bHasTextSize)
		{
			Result.TextSize = HaivenBlueprintRestTypesDetail::ToUtf8(Value.TextSize);
		}
		if (Value.bHasTheme)
		{
			Result.Theme = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Theme);
		}
		return Result;
	}

	FHaivenRestAudienceSetting FromCpp(const Haiven::RestTypes::AudienceSetting& Value)
	{
		FHaivenRestAudienceSetting Result;
		Result.bHasGroupIds = Value.GroupIds.has_value();
		if (Value.GroupIds)
		{
			for (const auto& Item : (*Value.GroupIds))
			{
				Result.GroupIds.Add(HaivenBlueprintRestTypesDetail::FromUtf8(Item));
			}
		}
		Result.bHasMode = Value.Mode.has_value();
		if (Value.Mode)
		{
			Result.Mode = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Mode));
		}
		Result.bHasRoleIds = Value.RoleIds.has_value();
		if (Value.RoleIds)
		{
			for (const auto& Item : (*Value.RoleIds))
			{
				Result.RoleIds.Add(HaivenBlueprintRestTypesDetail::FromUtf8(Item));
			}
		}
		return Result;
	}

	Haiven::RestTypes::AudienceSetting ToCpp(const FHaivenRestAudienceSetting& Value)
	{
		Haiven::RestTypes::AudienceSetting Result;
		if (Value.bHasGroupIds)
		{
			std::vector<std::string> GroupIdsItems;
			GroupIdsItems.reserve(Value.GroupIds.Num());
			for (const auto& Item : Value.GroupIds)
			{
				GroupIdsItems.push_back(HaivenBlueprintRestTypesDetail::ToUtf8(Item));
			}
			Result.GroupIds = std::move(GroupIdsItems);
		}
		if (Value.bHasMode)
		{
			Result.Mode = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Mode);
		}
		if (Value.bHasRoleIds)
		{
			std::vector<std::string> RoleIdsItems;
			RoleIdsItems.reserve(Value.RoleIds.Num());
			for (const auto& Item : Value.RoleIds)
			{
				RoleIdsItems.push_back(HaivenBlueprintRestTypesDetail::ToUtf8(Item));
			}
			Result.RoleIds = std::move(RoleIdsItems);
		}
		return Result;
	}

	FHaivenRestAvailability FromCpp(const Haiven::RestTypes::Availability& Value)
	{
		FHaivenRestAvailability Result;
		Result.bHasExpiresAt = Value.ExpiresAt.has_value();
		if (Value.ExpiresAt)
		{
			Result.ExpiresAt = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ExpiresAt));
		}
		Result.bHasState = Value.State.has_value();
		if (Value.State)
		{
			Result.State = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.State));
		}
		return Result;
	}

	Haiven::RestTypes::Availability ToCpp(const FHaivenRestAvailability& Value)
	{
		Haiven::RestTypes::Availability Result;
		if (Value.bHasExpiresAt)
		{
			Result.ExpiresAt = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ExpiresAt);
		}
		if (Value.bHasState)
		{
			Result.State = HaivenBlueprintRestTypesDetail::ToUtf8(Value.State);
		}
		return Result;
	}

	FHaivenRestAvatarFrame FromCpp(const Haiven::RestTypes::AvatarFrame& Value)
	{
		FHaivenRestAvatarFrame Result;
		Result.bHasRef = Value.Ref.has_value();
		if (Value.Ref)
		{
			Result.Ref = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Ref));
		}
		Result.bHasUrl = Value.Url.has_value();
		if (Value.Url)
		{
			Result.Url = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Url));
		}
		return Result;
	}

	Haiven::RestTypes::AvatarFrame ToCpp(const FHaivenRestAvatarFrame& Value)
	{
		Haiven::RestTypes::AvatarFrame Result;
		if (Value.bHasRef)
		{
			Result.Ref = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Ref);
		}
		if (Value.bHasUrl)
		{
			Result.Url = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Url);
		}
		return Result;
	}

	FHaivenRestAvatarFramesResponse FromCpp(const Haiven::RestTypes::AvatarFramesResponse& Value)
	{
		FHaivenRestAvatarFramesResponse Result;
		Result.bHasFrames = Value.Frames.has_value();
		if (Value.Frames)
		{
			for (const auto& Item : (*Value.Frames))
			{
				Result.Frames.Add(FromCpp(Item));
			}
		}
		return Result;
	}

	Haiven::RestTypes::AvatarFramesResponse ToCpp(const FHaivenRestAvatarFramesResponse& Value)
	{
		Haiven::RestTypes::AvatarFramesResponse Result;
		if (Value.bHasFrames)
		{
			std::vector<Haiven::RestTypes::AvatarFrame> FramesItems;
			FramesItems.reserve(Value.Frames.Num());
			for (const auto& Item : Value.Frames)
			{
				FramesItems.push_back(ToCpp(Item));
			}
			Result.Frames = std::move(FramesItems);
		}
		return Result;
	}

	FHaivenRestBanAppealRequest FromCpp(const Haiven::RestTypes::BanAppealRequest& Value)
	{
		FHaivenRestBanAppealRequest Result;
		Result.Message = HaivenBlueprintRestTypesDetail::FromUtf8(Value.Message);
		Result.Ticket = HaivenBlueprintRestTypesDetail::FromUtf8(Value.Ticket);
		return Result;
	}

	Haiven::RestTypes::BanAppealRequest ToCpp(const FHaivenRestBanAppealRequest& Value)
	{
		Haiven::RestTypes::BanAppealRequest Result;
		Result.Message = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Message);
		Result.Ticket = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Ticket);
		return Result;
	}

	FHaivenRestBlockedUser FromCpp(const Haiven::RestTypes::BlockedUser& Value)
	{
		FHaivenRestBlockedUser Result;
		Result.bHasAvatarFrame = Value.AvatarFrame.has_value();
		if (Value.AvatarFrame)
		{
			Result.AvatarFrame = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.AvatarFrame));
		}
		Result.bHasBlockedId = Value.BlockedId.has_value();
		if (Value.BlockedId)
		{
			Result.BlockedId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.BlockedId));
		}
		Result.bHasBlockerId = Value.BlockerId.has_value();
		if (Value.BlockerId)
		{
			Result.BlockerId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.BlockerId));
		}
		Result.bHasCreatedAt = Value.CreatedAt.has_value();
		if (Value.CreatedAt)
		{
			Result.CreatedAt = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.CreatedAt));
		}
		Result.bHasDisplayName = Value.DisplayName.has_value();
		if (Value.DisplayName)
		{
			Result.DisplayName = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.DisplayName));
		}
		Result.bHasProfileImageUrl = Value.ProfileImageUrl.has_value();
		if (Value.ProfileImageUrl)
		{
			Result.ProfileImageUrl = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ProfileImageUrl));
		}
		Result.bHasUsername = Value.Username.has_value();
		if (Value.Username)
		{
			Result.Username = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Username));
		}
		return Result;
	}

	Haiven::RestTypes::BlockedUser ToCpp(const FHaivenRestBlockedUser& Value)
	{
		Haiven::RestTypes::BlockedUser Result;
		if (Value.bHasAvatarFrame)
		{
			Result.AvatarFrame = HaivenBlueprintRestTypesDetail::ToUtf8(Value.AvatarFrame);
		}
		if (Value.bHasBlockedId)
		{
			Result.BlockedId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.BlockedId);
		}
		if (Value.bHasBlockerId)
		{
			Result.BlockerId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.BlockerId);
		}
		if (Value.bHasCreatedAt)
		{
			Result.CreatedAt = HaivenBlueprintRestTypesDetail::ToUtf8(Value.CreatedAt);
		}
		if (Value.bHasDisplayName)
		{
			Result.DisplayName = HaivenBlueprintRestTypesDetail::ToUtf8(Value.DisplayName);
		}
		if (Value.bHasProfileImageUrl)
		{
			Result.ProfileImageUrl = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ProfileImageUrl);
		}
		if (Value.bHasUsername)
		{
			Result.Username = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Username);
		}
		return Result;
	}

	FHaivenRestCatalogOffer FromCpp(const Haiven::RestTypes::CatalogOffer& Value)
	{
		FHaivenRestCatalogOffer Result;
		Result.bHasDisplayName = Value.DisplayName.has_value();
		if (Value.DisplayName)
		{
			Result.DisplayName = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.DisplayName));
		}
		Result.bHasId = Value.Id.has_value();
		if (Value.Id)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Id));
		}
		Result.bHasImageUrl = Value.ImageUrl.has_value();
		if (Value.ImageUrl)
		{
			Result.ImageUrl = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ImageUrl));
		}
		Result.bHasItemKind = Value.ItemKind.has_value();
		if (Value.ItemKind)
		{
			Result.ItemKind = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ItemKind));
		}
		Result.bHasOfferCode = Value.OfferCode.has_value();
		if (Value.OfferCode)
		{
			Result.OfferCode = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.OfferCode));
		}
		Result.bHasVersion = Value.Version.has_value();
		if (Value.Version)
		{
			Result.Version = (*Value.Version);
		}
		return Result;
	}

	Haiven::RestTypes::CatalogOffer ToCpp(const FHaivenRestCatalogOffer& Value)
	{
		Haiven::RestTypes::CatalogOffer Result;
		if (Value.bHasDisplayName)
		{
			Result.DisplayName = HaivenBlueprintRestTypesDetail::ToUtf8(Value.DisplayName);
		}
		if (Value.bHasId)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Id);
		}
		if (Value.bHasImageUrl)
		{
			Result.ImageUrl = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ImageUrl);
		}
		if (Value.bHasItemKind)
		{
			Result.ItemKind = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ItemKind);
		}
		if (Value.bHasOfferCode)
		{
			Result.OfferCode = HaivenBlueprintRestTypesDetail::ToUtf8(Value.OfferCode);
		}
		if (Value.bHasVersion)
		{
			Result.Version = Value.Version;
		}
		return Result;
	}

	FHaivenRestCatalogPage FromCpp(const Haiven::RestTypes::CatalogPage& Value)
	{
		FHaivenRestCatalogPage Result;
		Result.bHasNextCursor = Value.NextCursor.has_value();
		if (Value.NextCursor)
		{
			Result.NextCursor = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.NextCursor));
		}
		Result.bHasOffers = Value.Offers.has_value();
		if (Value.Offers)
		{
			for (const auto& Item : (*Value.Offers))
			{
				Result.Offers.Add(FromCpp(Item));
			}
		}
		return Result;
	}

	Haiven::RestTypes::CatalogPage ToCpp(const FHaivenRestCatalogPage& Value)
	{
		Haiven::RestTypes::CatalogPage Result;
		if (Value.bHasNextCursor)
		{
			Result.NextCursor = HaivenBlueprintRestTypesDetail::ToUtf8(Value.NextCursor);
		}
		if (Value.bHasOffers)
		{
			std::vector<Haiven::RestTypes::CatalogOffer> OffersItems;
			OffersItems.reserve(Value.Offers.Num());
			for (const auto& Item : Value.Offers)
			{
				OffersItems.push_back(ToCpp(Item));
			}
			Result.Offers = std::move(OffersItems);
		}
		return Result;
	}

	FHaivenRestChallengeInfo FromCpp(const Haiven::RestTypes::ChallengeInfo& Value)
	{
		FHaivenRestChallengeInfo Result;
		Result.bHasName = Value.Name.has_value();
		if (Value.Name)
		{
			Result.Name = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Name));
		}
		Result.bHasParameters = Value.Parameters.has_value();
		if (Value.Parameters)
		{
			for (const auto& Entry : (*Value.Parameters))
			{
				Result.Parameters.Add(HaivenBlueprintRestTypesDetail::FromUtf8(Entry.first), HaivenBlueprintRestTypesDetail::FromUtf8(Entry.second));
			}
		}
		Result.bHasSession = Value.Session.has_value();
		if (Value.Session)
		{
			Result.Session = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Session));
		}
		return Result;
	}

	Haiven::RestTypes::ChallengeInfo ToCpp(const FHaivenRestChallengeInfo& Value)
	{
		Haiven::RestTypes::ChallengeInfo Result;
		if (Value.bHasName)
		{
			Result.Name = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Name);
		}
		if (Value.bHasParameters)
		{
			std::map<std::string, std::string> ParametersEntries;
			for (const auto& Entry : Value.Parameters)
			{
				ParametersEntries.emplace(HaivenBlueprintRestTypesDetail::ToUtf8(Entry.Key), HaivenBlueprintRestTypesDetail::ToUtf8(Entry.Value));
			}
			Result.Parameters = std::move(ParametersEntries);
		}
		if (Value.bHasSession)
		{
			Result.Session = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Session);
		}
		return Result;
	}

	FHaivenRestChangePasswordRequest FromCpp(const Haiven::RestTypes::ChangePasswordRequest& Value)
	{
		FHaivenRestChangePasswordRequest Result;
		Result.bHasPrevious = Value.Previous.has_value();
		if (Value.Previous)
		{
			Result.Previous = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Previous));
		}
		Result.bHasProposed = Value.Proposed.has_value();
		if (Value.Proposed)
		{
			Result.Proposed = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Proposed));
		}
		return Result;
	}

	Haiven::RestTypes::ChangePasswordRequest ToCpp(const FHaivenRestChangePasswordRequest& Value)
	{
		Haiven::RestTypes::ChangePasswordRequest Result;
		if (Value.bHasPrevious)
		{
			Result.Previous = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Previous);
		}
		if (Value.bHasProposed)
		{
			Result.Proposed = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Proposed);
		}
		return Result;
	}

	FHaivenRestChannel FromCpp(const Haiven::RestTypes::Channel& Value)
	{
		FHaivenRestChannel Result;
		Result.bHasCanSend = Value.CanSend.has_value();
		if (Value.CanSend)
		{
			Result.CanSend = (*Value.CanSend);
		}
		Result.bHasHasUnread = Value.HasUnread.has_value();
		if (Value.HasUnread)
		{
			Result.HasUnread = (*Value.HasUnread);
		}
		Result.bHasId = Value.Id.has_value();
		if (Value.Id)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Id));
		}
		Result.bHasLastReadId = Value.LastReadId.has_value();
		if (Value.LastReadId)
		{
			Result.LastReadId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.LastReadId));
		}
		Result.bHasName = Value.Name.has_value();
		if (Value.Name)
		{
			Result.Name = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Name));
		}
		return Result;
	}

	Haiven::RestTypes::Channel ToCpp(const FHaivenRestChannel& Value)
	{
		Haiven::RestTypes::Channel Result;
		if (Value.bHasCanSend)
		{
			Result.CanSend = Value.CanSend;
		}
		if (Value.bHasHasUnread)
		{
			Result.HasUnread = Value.HasUnread;
		}
		if (Value.bHasId)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Id);
		}
		if (Value.bHasLastReadId)
		{
			Result.LastReadId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.LastReadId);
		}
		if (Value.bHasName)
		{
			Result.Name = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Name);
		}
		return Result;
	}

	FHaivenRestChannelAudience FromCpp(const Haiven::RestTypes::ChannelAudience& Value)
	{
		FHaivenRestChannelAudience Result;
		Result.bHasSend = Value.Send.has_value();
		if (Value.Send)
		{
			Result.Send = FromCpp((*Value.Send));
		}
		Result.bHasView = Value.View.has_value();
		if (Value.View)
		{
			Result.View = FromCpp((*Value.View));
		}
		return Result;
	}

	Haiven::RestTypes::ChannelAudience ToCpp(const FHaivenRestChannelAudience& Value)
	{
		Haiven::RestTypes::ChannelAudience Result;
		if (Value.bHasSend)
		{
			Result.Send = ToCpp(Value.Send);
		}
		if (Value.bHasView)
		{
			Result.View = ToCpp(Value.View);
		}
		return Result;
	}

	FHaivenRestChannelResponse FromCpp(const Haiven::RestTypes::ChannelResponse& Value)
	{
		FHaivenRestChannelResponse Result;
		Result.bHasAudience = Value.Audience.has_value();
		if (Value.Audience)
		{
			Result.Audience = FromCpp((*Value.Audience));
		}
		Result.bHasCanSend = Value.CanSend.has_value();
		if (Value.CanSend)
		{
			Result.CanSend = (*Value.CanSend);
		}
		Result.bHasCategory = Value.Category.has_value();
		if (Value.Category)
		{
			Result.Category = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Category));
		}
		Result.bHasChannelType = Value.ChannelType.has_value();
		if (Value.ChannelType)
		{
			Result.ChannelType = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ChannelType));
		}
		Result.bHasId = Value.Id.has_value();
		if (Value.Id)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Id));
		}
		Result.bHasName = Value.Name.has_value();
		if (Value.Name)
		{
			Result.Name = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Name));
		}
		Result.bHasPosition = Value.Position.has_value();
		if (Value.Position)
		{
			Result.Position = (*Value.Position);
		}
		return Result;
	}

	Haiven::RestTypes::ChannelResponse ToCpp(const FHaivenRestChannelResponse& Value)
	{
		Haiven::RestTypes::ChannelResponse Result;
		if (Value.bHasAudience)
		{
			Result.Audience = ToCpp(Value.Audience);
		}
		if (Value.bHasCanSend)
		{
			Result.CanSend = Value.CanSend;
		}
		if (Value.bHasCategory)
		{
			Result.Category = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Category);
		}
		if (Value.bHasChannelType)
		{
			Result.ChannelType = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ChannelType);
		}
		if (Value.bHasId)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Id);
		}
		if (Value.bHasName)
		{
			Result.Name = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Name);
		}
		if (Value.bHasPosition)
		{
			Result.Position = Value.Position;
		}
		return Result;
	}

	FHaivenRestClaimRewardRequest FromCpp(const Haiven::RestTypes::ClaimRewardRequest& Value)
	{
		FHaivenRestClaimRewardRequest Result;
		Result.bHasClaimId = Value.ClaimId.has_value();
		if (Value.ClaimId)
		{
			Result.ClaimId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ClaimId));
		}
		Result.bHasIntegrationId = Value.IntegrationId.has_value();
		if (Value.IntegrationId)
		{
			Result.IntegrationId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.IntegrationId));
		}
		Result.bHasRewardRef = Value.RewardRef.has_value();
		if (Value.RewardRef)
		{
			Result.RewardRef = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.RewardRef));
		}
		Result.bHasStatus = Value.Status.has_value();
		if (Value.Status)
		{
			Result.Status = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Status));
		}
		return Result;
	}

	Haiven::RestTypes::ClaimRewardRequest ToCpp(const FHaivenRestClaimRewardRequest& Value)
	{
		Haiven::RestTypes::ClaimRewardRequest Result;
		if (Value.bHasClaimId)
		{
			Result.ClaimId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ClaimId);
		}
		if (Value.bHasIntegrationId)
		{
			Result.IntegrationId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.IntegrationId);
		}
		if (Value.bHasRewardRef)
		{
			Result.RewardRef = HaivenBlueprintRestTypesDetail::ToUtf8(Value.RewardRef);
		}
		if (Value.bHasStatus)
		{
			Result.Status = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Status);
		}
		return Result;
	}

	FHaivenRestSummary FromCpp(const Haiven::RestTypes::Summary& Value)
	{
		FHaivenRestSummary Result;
		Result.bHasAvatarFrame = Value.AvatarFrame.has_value();
		if (Value.AvatarFrame)
		{
			Result.AvatarFrame = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.AvatarFrame));
		}
		Result.bHasDisplayName = Value.DisplayName.has_value();
		if (Value.DisplayName)
		{
			Result.DisplayName = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.DisplayName));
		}
		Result.bHasId = Value.Id.has_value();
		if (Value.Id)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Id));
		}
		Result.bHasProfileImageUrl = Value.ProfileImageUrl.has_value();
		if (Value.ProfileImageUrl)
		{
			Result.ProfileImageUrl = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ProfileImageUrl));
		}
		Result.bHasUsername = Value.Username.has_value();
		if (Value.Username)
		{
			Result.Username = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Username));
		}
		return Result;
	}

	Haiven::RestTypes::Summary ToCpp(const FHaivenRestSummary& Value)
	{
		Haiven::RestTypes::Summary Result;
		if (Value.bHasAvatarFrame)
		{
			Result.AvatarFrame = HaivenBlueprintRestTypesDetail::ToUtf8(Value.AvatarFrame);
		}
		if (Value.bHasDisplayName)
		{
			Result.DisplayName = HaivenBlueprintRestTypesDetail::ToUtf8(Value.DisplayName);
		}
		if (Value.bHasId)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Id);
		}
		if (Value.bHasProfileImageUrl)
		{
			Result.ProfileImageUrl = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ProfileImageUrl);
		}
		if (Value.bHasUsername)
		{
			Result.Username = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Username);
		}
		return Result;
	}

	FHaivenRestCommunitiesListResponse FromCpp(const Haiven::RestTypes::CommunitiesListResponse& Value)
	{
		FHaivenRestCommunitiesListResponse Result;
		Result.bHasActiveNowCount = Value.ActiveNowCount.has_value();
		if (Value.ActiveNowCount)
		{
			Result.ActiveNowCount = (*Value.ActiveNowCount);
		}
		Result.bHasAppId = Value.AppId.has_value();
		if (Value.AppId)
		{
			Result.AppId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.AppId));
		}
		Result.bHasChannels = Value.Channels.has_value();
		if (Value.Channels)
		{
			for (const auto& Item : (*Value.Channels))
			{
				Result.Channels.Add(FromCpp(Item));
			}
		}
		Result.bHasCoverUrl = Value.CoverUrl.has_value();
		if (Value.CoverUrl)
		{
			Result.CoverUrl = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.CoverUrl));
		}
		Result.bHasIconUrl = Value.IconUrl.has_value();
		if (Value.IconUrl)
		{
			Result.IconUrl = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.IconUrl));
		}
		Result.bHasId = Value.Id.has_value();
		if (Value.Id)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Id));
		}
		Result.bHasIsOfficial = Value.IsOfficial.has_value();
		if (Value.IsOfficial)
		{
			Result.IsOfficial = (*Value.IsOfficial);
		}
		Result.bHasJoinPolicy = Value.JoinPolicy.has_value();
		if (Value.JoinPolicy)
		{
			Result.JoinPolicy = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.JoinPolicy));
		}
		Result.bHasLastActiveAt = Value.LastActiveAt.has_value();
		if (Value.LastActiveAt)
		{
			Result.LastActiveAt = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.LastActiveAt));
		}
		Result.bHasMemberCount = Value.MemberCount.has_value();
		if (Value.MemberCount)
		{
			Result.MemberCount = (*Value.MemberCount);
		}
		Result.bHasName = Value.Name.has_value();
		if (Value.Name)
		{
			Result.Name = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Name));
		}
		Result.bHasOwner = Value.Owner.has_value();
		if (Value.Owner)
		{
			Result.Owner = FromCpp((*Value.Owner));
		}
		Result.bHasOwnerId = Value.OwnerId.has_value();
		if (Value.OwnerId)
		{
			Result.OwnerId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.OwnerId));
		}
		Result.bHasOwnerType = Value.OwnerType.has_value();
		if (Value.OwnerType)
		{
			Result.OwnerType = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.OwnerType));
		}
		Result.bHasVisibility = Value.Visibility.has_value();
		if (Value.Visibility)
		{
			Result.Visibility = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Visibility));
		}
		return Result;
	}

	Haiven::RestTypes::CommunitiesListResponse ToCpp(const FHaivenRestCommunitiesListResponse& Value)
	{
		Haiven::RestTypes::CommunitiesListResponse Result;
		if (Value.bHasActiveNowCount)
		{
			Result.ActiveNowCount = Value.ActiveNowCount;
		}
		if (Value.bHasAppId)
		{
			Result.AppId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.AppId);
		}
		if (Value.bHasChannels)
		{
			std::vector<Haiven::RestTypes::Channel> ChannelsItems;
			ChannelsItems.reserve(Value.Channels.Num());
			for (const auto& Item : Value.Channels)
			{
				ChannelsItems.push_back(ToCpp(Item));
			}
			Result.Channels = std::move(ChannelsItems);
		}
		if (Value.bHasCoverUrl)
		{
			Result.CoverUrl = HaivenBlueprintRestTypesDetail::ToUtf8(Value.CoverUrl);
		}
		if (Value.bHasIconUrl)
		{
			Result.IconUrl = HaivenBlueprintRestTypesDetail::ToUtf8(Value.IconUrl);
		}
		if (Value.bHasId)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Id);
		}
		if (Value.bHasIsOfficial)
		{
			Result.IsOfficial = Value.IsOfficial;
		}
		if (Value.bHasJoinPolicy)
		{
			Result.JoinPolicy = HaivenBlueprintRestTypesDetail::ToUtf8(Value.JoinPolicy);
		}
		if (Value.bHasLastActiveAt)
		{
			Result.LastActiveAt = HaivenBlueprintRestTypesDetail::ToUtf8(Value.LastActiveAt);
		}
		if (Value.bHasMemberCount)
		{
			Result.MemberCount = Value.MemberCount;
		}
		if (Value.bHasName)
		{
			Result.Name = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Name);
		}
		if (Value.bHasOwner)
		{
			Result.Owner = ToCpp(Value.Owner);
		}
		if (Value.bHasOwnerId)
		{
			Result.OwnerId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.OwnerId);
		}
		if (Value.bHasOwnerType)
		{
			Result.OwnerType = HaivenBlueprintRestTypesDetail::ToUtf8(Value.OwnerType);
		}
		if (Value.bHasVisibility)
		{
			Result.Visibility = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Visibility);
		}
		return Result;
	}

	FHaivenRestCommunityGroupMembersPage FromCpp(const Haiven::RestTypes::CommunityGroupMembersPage& Value)
	{
		FHaivenRestCommunityGroupMembersPage Result;
		Result.bHasCount = Value.Count.has_value();
		if (Value.Count)
		{
			Result.Count = (*Value.Count);
		}
		Result.bHasMembers = Value.Members.has_value();
		if (Value.Members)
		{
			for (const auto& Item : (*Value.Members))
			{
				Result.Members.Add(FromCpp(Item));
			}
		}
		Result.bHasNextCursor = Value.NextCursor.has_value();
		if (Value.NextCursor)
		{
			Result.NextCursor = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.NextCursor));
		}
		return Result;
	}

	Haiven::RestTypes::CommunityGroupMembersPage ToCpp(const FHaivenRestCommunityGroupMembersPage& Value)
	{
		Haiven::RestTypes::CommunityGroupMembersPage Result;
		if (Value.bHasCount)
		{
			Result.Count = Value.Count;
		}
		if (Value.bHasMembers)
		{
			std::vector<Haiven::RestTypes::Summary> MembersItems;
			MembersItems.reserve(Value.Members.Num());
			for (const auto& Item : Value.Members)
			{
				MembersItems.push_back(ToCpp(Item));
			}
			Result.Members = std::move(MembersItems);
		}
		if (Value.bHasNextCursor)
		{
			Result.NextCursor = HaivenBlueprintRestTypesDetail::ToUtf8(Value.NextCursor);
		}
		return Result;
	}

	FHaivenRestEmoji FromCpp(const Haiven::RestTypes::Emoji& Value)
	{
		FHaivenRestEmoji Result;
		Result.bHasId = Value.Id.has_value();
		if (Value.Id)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Id));
		}
		Result.bHasImageUrl = Value.ImageUrl.has_value();
		if (Value.ImageUrl)
		{
			Result.ImageUrl = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ImageUrl));
		}
		Result.bHasName = Value.Name.has_value();
		if (Value.Name)
		{
			Result.Name = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Name));
		}
		return Result;
	}

	Haiven::RestTypes::Emoji ToCpp(const FHaivenRestEmoji& Value)
	{
		Haiven::RestTypes::Emoji Result;
		if (Value.bHasId)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Id);
		}
		if (Value.bHasImageUrl)
		{
			Result.ImageUrl = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ImageUrl);
		}
		if (Value.bHasName)
		{
			Result.Name = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Name);
		}
		return Result;
	}

	FHaivenRestCommunityGroupSummary FromCpp(const Haiven::RestTypes::CommunityGroupSummary& Value)
	{
		FHaivenRestCommunityGroupSummary Result;
		Result.bHasColor = Value.Color.has_value();
		if (Value.Color)
		{
			Result.Color = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Color));
		}
		Result.bHasIcon = Value.Icon.has_value();
		if (Value.Icon)
		{
			Result.Icon = FromCpp((*Value.Icon));
		}
		Result.bHasId = Value.Id.has_value();
		if (Value.Id)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Id));
		}
		Result.bHasName = Value.Name.has_value();
		if (Value.Name)
		{
			Result.Name = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Name));
		}
		return Result;
	}

	Haiven::RestTypes::CommunityGroupSummary ToCpp(const FHaivenRestCommunityGroupSummary& Value)
	{
		Haiven::RestTypes::CommunityGroupSummary Result;
		if (Value.bHasColor)
		{
			Result.Color = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Color);
		}
		if (Value.bHasIcon)
		{
			Result.Icon = ToCpp(Value.Icon);
		}
		if (Value.bHasId)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Id);
		}
		if (Value.bHasName)
		{
			Result.Name = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Name);
		}
		return Result;
	}

	FHaivenRestCommunityJoinRequest FromCpp(const Haiven::RestTypes::CommunityJoinRequest& Value)
	{
		FHaivenRestCommunityJoinRequest Result;
		Result.bHasCreatedAt = Value.CreatedAt.has_value();
		if (Value.CreatedAt)
		{
			Result.CreatedAt = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.CreatedAt));
		}
		Result.bHasId = Value.Id.has_value();
		if (Value.Id)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Id));
		}
		Result.bHasUser = Value.User.has_value();
		if (Value.User)
		{
			Result.User = FromCpp((*Value.User));
		}
		return Result;
	}

	Haiven::RestTypes::CommunityJoinRequest ToCpp(const FHaivenRestCommunityJoinRequest& Value)
	{
		Haiven::RestTypes::CommunityJoinRequest Result;
		if (Value.bHasCreatedAt)
		{
			Result.CreatedAt = HaivenBlueprintRestTypesDetail::ToUtf8(Value.CreatedAt);
		}
		if (Value.bHasId)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Id);
		}
		if (Value.bHasUser)
		{
			Result.User = ToCpp(Value.User);
		}
		return Result;
	}

	FHaivenRestCommunityJoinRequestsPage FromCpp(const Haiven::RestTypes::CommunityJoinRequestsPage& Value)
	{
		FHaivenRestCommunityJoinRequestsPage Result;
		Result.bHasCount = Value.Count.has_value();
		if (Value.Count)
		{
			Result.Count = (*Value.Count);
		}
		Result.bHasNextCursor = Value.NextCursor.has_value();
		if (Value.NextCursor)
		{
			Result.NextCursor = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.NextCursor));
		}
		Result.bHasRequests = Value.Requests.has_value();
		if (Value.Requests)
		{
			for (const auto& Item : (*Value.Requests))
			{
				Result.Requests.Add(FromCpp(Item));
			}
		}
		return Result;
	}

	Haiven::RestTypes::CommunityJoinRequestsPage ToCpp(const FHaivenRestCommunityJoinRequestsPage& Value)
	{
		Haiven::RestTypes::CommunityJoinRequestsPage Result;
		if (Value.bHasCount)
		{
			Result.Count = Value.Count;
		}
		if (Value.bHasNextCursor)
		{
			Result.NextCursor = HaivenBlueprintRestTypesDetail::ToUtf8(Value.NextCursor);
		}
		if (Value.bHasRequests)
		{
			std::vector<Haiven::RestTypes::CommunityJoinRequest> RequestsItems;
			RequestsItems.reserve(Value.Requests.Num());
			for (const auto& Item : Value.Requests)
			{
				RequestsItems.push_back(ToCpp(Item));
			}
			Result.Requests = std::move(RequestsItems);
		}
		return Result;
	}

	FHaivenRestStatus FromCpp(const Haiven::RestTypes::Status& Value)
	{
		FHaivenRestStatus Result;
		Result.bHasEmoji = Value.Emoji.has_value();
		if (Value.Emoji)
		{
			Result.Emoji = FromCpp((*Value.Emoji));
		}
		Result.bHasExpiresAt = Value.ExpiresAt.has_value();
		if (Value.ExpiresAt)
		{
			Result.ExpiresAt = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ExpiresAt));
		}
		Result.bHasText = Value.Text.has_value();
		if (Value.Text)
		{
			Result.Text = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Text));
		}
		return Result;
	}

	Haiven::RestTypes::Status ToCpp(const FHaivenRestStatus& Value)
	{
		Haiven::RestTypes::Status Result;
		if (Value.bHasEmoji)
		{
			Result.Emoji = ToCpp(Value.Emoji);
		}
		if (Value.bHasExpiresAt)
		{
			Result.ExpiresAt = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ExpiresAt);
		}
		if (Value.bHasText)
		{
			Result.Text = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Text);
		}
		return Result;
	}

	FHaivenRestPresenceMessage FromCpp(const Haiven::RestTypes::PresenceMessage& Value)
	{
		FHaivenRestPresenceMessage Result;
		Result.bHasAvailability = Value.Availability.has_value();
		if (Value.Availability)
		{
			Result.Availability = FromCpp((*Value.Availability));
		}
		Result.bHasStatus = Value.Status.has_value();
		if (Value.Status)
		{
			Result.Status = FromCpp((*Value.Status));
		}
		Result.bHasUserId = Value.UserId.has_value();
		if (Value.UserId)
		{
			Result.UserId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.UserId));
		}
		return Result;
	}

	Haiven::RestTypes::PresenceMessage ToCpp(const FHaivenRestPresenceMessage& Value)
	{
		Haiven::RestTypes::PresenceMessage Result;
		if (Value.bHasAvailability)
		{
			Result.Availability = ToCpp(Value.Availability);
		}
		if (Value.bHasStatus)
		{
			Result.Status = ToCpp(Value.Status);
		}
		if (Value.bHasUserId)
		{
			Result.UserId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.UserId);
		}
		return Result;
	}

	FHaivenRestCommunityRoleSummary FromCpp(const Haiven::RestTypes::CommunityRoleSummary& Value)
	{
		FHaivenRestCommunityRoleSummary Result;
		Result.bHasColor = Value.Color.has_value();
		if (Value.Color)
		{
			Result.Color = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Color));
		}
		Result.bHasIcon = Value.Icon.has_value();
		if (Value.Icon)
		{
			Result.Icon = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Icon));
		}
		Result.bHasId = Value.Id.has_value();
		if (Value.Id)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Id));
		}
		Result.bHasName = Value.Name.has_value();
		if (Value.Name)
		{
			Result.Name = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Name));
		}
		return Result;
	}

	Haiven::RestTypes::CommunityRoleSummary ToCpp(const FHaivenRestCommunityRoleSummary& Value)
	{
		Haiven::RestTypes::CommunityRoleSummary Result;
		if (Value.bHasColor)
		{
			Result.Color = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Color);
		}
		if (Value.bHasIcon)
		{
			Result.Icon = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Icon);
		}
		if (Value.bHasId)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Id);
		}
		if (Value.bHasName)
		{
			Result.Name = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Name);
		}
		return Result;
	}

	FHaivenRestListCommunityMembersResponse FromCpp(const Haiven::RestTypes::ListCommunityMembersResponse& Value)
	{
		FHaivenRestListCommunityMembersResponse Result;
		Result.bHasAvatarFrame = Value.AvatarFrame.has_value();
		if (Value.AvatarFrame)
		{
			Result.AvatarFrame = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.AvatarFrame));
		}
		Result.bHasDisplayName = Value.DisplayName.has_value();
		if (Value.DisplayName)
		{
			Result.DisplayName = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.DisplayName));
		}
		Result.bHasGroups = Value.Groups.has_value();
		if (Value.Groups)
		{
			for (const auto& Item : (*Value.Groups))
			{
				Result.Groups.Add(FromCpp(Item));
			}
		}
		Result.bHasJoinedAt = Value.JoinedAt.has_value();
		if (Value.JoinedAt)
		{
			Result.JoinedAt = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.JoinedAt));
		}
		Result.bHasPresence = Value.Presence.has_value();
		if (Value.Presence)
		{
			Result.Presence = FromCpp((*Value.Presence));
		}
		Result.bHasProfileImageUrl = Value.ProfileImageUrl.has_value();
		if (Value.ProfileImageUrl)
		{
			Result.ProfileImageUrl = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ProfileImageUrl));
		}
		Result.bHasRoles = Value.Roles.has_value();
		if (Value.Roles)
		{
			for (const auto& Item : (*Value.Roles))
			{
				Result.Roles.Add(FromCpp(Item));
			}
		}
		Result.bHasUserId = Value.UserId.has_value();
		if (Value.UserId)
		{
			Result.UserId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.UserId));
		}
		return Result;
	}

	Haiven::RestTypes::ListCommunityMembersResponse ToCpp(const FHaivenRestListCommunityMembersResponse& Value)
	{
		Haiven::RestTypes::ListCommunityMembersResponse Result;
		if (Value.bHasAvatarFrame)
		{
			Result.AvatarFrame = HaivenBlueprintRestTypesDetail::ToUtf8(Value.AvatarFrame);
		}
		if (Value.bHasDisplayName)
		{
			Result.DisplayName = HaivenBlueprintRestTypesDetail::ToUtf8(Value.DisplayName);
		}
		if (Value.bHasGroups)
		{
			std::vector<Haiven::RestTypes::CommunityGroupSummary> GroupsItems;
			GroupsItems.reserve(Value.Groups.Num());
			for (const auto& Item : Value.Groups)
			{
				GroupsItems.push_back(ToCpp(Item));
			}
			Result.Groups = std::move(GroupsItems);
		}
		if (Value.bHasJoinedAt)
		{
			Result.JoinedAt = HaivenBlueprintRestTypesDetail::ToUtf8(Value.JoinedAt);
		}
		if (Value.bHasPresence)
		{
			Result.Presence = ToCpp(Value.Presence);
		}
		if (Value.bHasProfileImageUrl)
		{
			Result.ProfileImageUrl = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ProfileImageUrl);
		}
		if (Value.bHasRoles)
		{
			std::vector<Haiven::RestTypes::CommunityRoleSummary> RolesItems;
			RolesItems.reserve(Value.Roles.Num());
			for (const auto& Item : Value.Roles)
			{
				RolesItems.push_back(ToCpp(Item));
			}
			Result.Roles = std::move(RolesItems);
		}
		if (Value.bHasUserId)
		{
			Result.UserId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.UserId);
		}
		return Result;
	}

	FHaivenRestCommunityMembersPage FromCpp(const Haiven::RestTypes::CommunityMembersPage& Value)
	{
		FHaivenRestCommunityMembersPage Result;
		Result.bHasCount = Value.Count.has_value();
		if (Value.Count)
		{
			Result.Count = (*Value.Count);
		}
		Result.bHasMembers = Value.Members.has_value();
		if (Value.Members)
		{
			for (const auto& Item : (*Value.Members))
			{
				Result.Members.Add(FromCpp(Item));
			}
		}
		Result.bHasNextCursor = Value.NextCursor.has_value();
		if (Value.NextCursor)
		{
			Result.NextCursor = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.NextCursor));
		}
		return Result;
	}

	Haiven::RestTypes::CommunityMembersPage ToCpp(const FHaivenRestCommunityMembersPage& Value)
	{
		Haiven::RestTypes::CommunityMembersPage Result;
		if (Value.bHasCount)
		{
			Result.Count = Value.Count;
		}
		if (Value.bHasMembers)
		{
			std::vector<Haiven::RestTypes::ListCommunityMembersResponse> MembersItems;
			MembersItems.reserve(Value.Members.Num());
			for (const auto& Item : Value.Members)
			{
				MembersItems.push_back(ToCpp(Item));
			}
			Result.Members = std::move(MembersItems);
		}
		if (Value.bHasNextCursor)
		{
			Result.NextCursor = HaivenBlueprintRestTypesDetail::ToUtf8(Value.NextCursor);
		}
		return Result;
	}

	FHaivenRestCommunityReportRequest FromCpp(const Haiven::RestTypes::CommunityReportRequest& Value)
	{
		FHaivenRestCommunityReportRequest Result;
		Result.bHasDetails = Value.Details.has_value();
		if (Value.Details)
		{
			Result.Details = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Details));
		}
		Result.bHasReason = Value.Reason.has_value();
		if (Value.Reason)
		{
			Result.Reason = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Reason));
		}
		return Result;
	}

	Haiven::RestTypes::CommunityReportRequest ToCpp(const FHaivenRestCommunityReportRequest& Value)
	{
		Haiven::RestTypes::CommunityReportRequest Result;
		if (Value.bHasDetails)
		{
			Result.Details = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Details);
		}
		if (Value.bHasReason)
		{
			Result.Reason = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Reason);
		}
		return Result;
	}

	FHaivenRestCommunityResponse FromCpp(const Haiven::RestTypes::CommunityResponse& Value)
	{
		FHaivenRestCommunityResponse Result;
		Result.bHasAppId = Value.AppId.has_value();
		if (Value.AppId)
		{
			Result.AppId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.AppId));
		}
		Result.bHasCoverUrl = Value.CoverUrl.has_value();
		if (Value.CoverUrl)
		{
			Result.CoverUrl = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.CoverUrl));
		}
		Result.bHasIconUrl = Value.IconUrl.has_value();
		if (Value.IconUrl)
		{
			Result.IconUrl = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.IconUrl));
		}
		Result.bHasId = Value.Id.has_value();
		if (Value.Id)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Id));
		}
		Result.bHasIsOfficial = Value.IsOfficial.has_value();
		if (Value.IsOfficial)
		{
			Result.IsOfficial = (*Value.IsOfficial);
		}
		Result.bHasJoinPolicy = Value.JoinPolicy.has_value();
		if (Value.JoinPolicy)
		{
			Result.JoinPolicy = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.JoinPolicy));
		}
		Result.bHasName = Value.Name.has_value();
		if (Value.Name)
		{
			Result.Name = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Name));
		}
		Result.bHasOwnerUserId = Value.OwnerUserId.has_value();
		if (Value.OwnerUserId)
		{
			Result.OwnerUserId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.OwnerUserId));
		}
		Result.bHasVisibility = Value.Visibility.has_value();
		if (Value.Visibility)
		{
			Result.Visibility = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Visibility));
		}
		return Result;
	}

	Haiven::RestTypes::CommunityResponse ToCpp(const FHaivenRestCommunityResponse& Value)
	{
		Haiven::RestTypes::CommunityResponse Result;
		if (Value.bHasAppId)
		{
			Result.AppId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.AppId);
		}
		if (Value.bHasCoverUrl)
		{
			Result.CoverUrl = HaivenBlueprintRestTypesDetail::ToUtf8(Value.CoverUrl);
		}
		if (Value.bHasIconUrl)
		{
			Result.IconUrl = HaivenBlueprintRestTypesDetail::ToUtf8(Value.IconUrl);
		}
		if (Value.bHasId)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Id);
		}
		if (Value.bHasIsOfficial)
		{
			Result.IsOfficial = Value.IsOfficial;
		}
		if (Value.bHasJoinPolicy)
		{
			Result.JoinPolicy = HaivenBlueprintRestTypesDetail::ToUtf8(Value.JoinPolicy);
		}
		if (Value.bHasName)
		{
			Result.Name = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Name);
		}
		if (Value.bHasOwnerUserId)
		{
			Result.OwnerUserId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.OwnerUserId);
		}
		if (Value.bHasVisibility)
		{
			Result.Visibility = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Visibility);
		}
		return Result;
	}

	FHaivenRestCommunityStatsResponse FromCpp(const Haiven::RestTypes::CommunityStatsResponse& Value)
	{
		FHaivenRestCommunityStatsResponse Result;
		Result.bHasLastActiveAt = Value.LastActiveAt.has_value();
		if (Value.LastActiveAt)
		{
			Result.LastActiveAt = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.LastActiveAt));
		}
		Result.bHasMessagesPerDay = Value.MessagesPerDay.has_value();
		if (Value.MessagesPerDay)
		{
			Result.MessagesPerDay = (*Value.MessagesPerDay);
		}
		Result.bHasPreviousMessagesPerDay = Value.PreviousMessagesPerDay.has_value();
		if (Value.PreviousMessagesPerDay)
		{
			Result.PreviousMessagesPerDay = (*Value.PreviousMessagesPerDay);
		}
		Result.bHasReportsCount = Value.ReportsCount.has_value();
		if (Value.ReportsCount)
		{
			Result.ReportsCount = (*Value.ReportsCount);
		}
		return Result;
	}

	Haiven::RestTypes::CommunityStatsResponse ToCpp(const FHaivenRestCommunityStatsResponse& Value)
	{
		Haiven::RestTypes::CommunityStatsResponse Result;
		if (Value.bHasLastActiveAt)
		{
			Result.LastActiveAt = HaivenBlueprintRestTypesDetail::ToUtf8(Value.LastActiveAt);
		}
		if (Value.bHasMessagesPerDay)
		{
			Result.MessagesPerDay = Value.MessagesPerDay;
		}
		if (Value.bHasPreviousMessagesPerDay)
		{
			Result.PreviousMessagesPerDay = Value.PreviousMessagesPerDay;
		}
		if (Value.bHasReportsCount)
		{
			Result.ReportsCount = Value.ReportsCount;
		}
		return Result;
	}

	FHaivenRestCompleteCommunityImageRequest FromCpp(const Haiven::RestTypes::CompleteCommunityImageRequest& Value)
	{
		FHaivenRestCompleteCommunityImageRequest Result;
		Result.bHasImageId = Value.ImageId.has_value();
		if (Value.ImageId)
		{
			Result.ImageId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ImageId));
		}
		return Result;
	}

	Haiven::RestTypes::CompleteCommunityImageRequest ToCpp(const FHaivenRestCompleteCommunityImageRequest& Value)
	{
		Haiven::RestTypes::CompleteCommunityImageRequest Result;
		if (Value.bHasImageId)
		{
			Result.ImageId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ImageId);
		}
		return Result;
	}

	FHaivenRestCompleteUserImageRequest FromCpp(const Haiven::RestTypes::CompleteUserImageRequest& Value)
	{
		FHaivenRestCompleteUserImageRequest Result;
		Result.bHasImageId = Value.ImageId.has_value();
		if (Value.ImageId)
		{
			Result.ImageId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ImageId));
		}
		return Result;
	}

	Haiven::RestTypes::CompleteUserImageRequest ToCpp(const FHaivenRestCompleteUserImageRequest& Value)
	{
		Haiven::RestTypes::CompleteUserImageRequest Result;
		if (Value.bHasImageId)
		{
			Result.ImageId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ImageId);
		}
		return Result;
	}

	FHaivenRestConfirmForgotPasswordRequest FromCpp(const Haiven::RestTypes::ConfirmForgotPasswordRequest& Value)
	{
		FHaivenRestConfirmForgotPasswordRequest Result;
		Result.bHasConfirmationCode = Value.ConfirmationCode.has_value();
		if (Value.ConfirmationCode)
		{
			Result.ConfirmationCode = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ConfirmationCode));
		}
		Result.bHasNewPassword = Value.NewPassword.has_value();
		if (Value.NewPassword)
		{
			Result.NewPassword = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.NewPassword));
		}
		Result.bHasUsername = Value.Username.has_value();
		if (Value.Username)
		{
			Result.Username = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Username));
		}
		return Result;
	}

	Haiven::RestTypes::ConfirmForgotPasswordRequest ToCpp(const FHaivenRestConfirmForgotPasswordRequest& Value)
	{
		Haiven::RestTypes::ConfirmForgotPasswordRequest Result;
		if (Value.bHasConfirmationCode)
		{
			Result.ConfirmationCode = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ConfirmationCode);
		}
		if (Value.bHasNewPassword)
		{
			Result.NewPassword = HaivenBlueprintRestTypesDetail::ToUtf8(Value.NewPassword);
		}
		if (Value.bHasUsername)
		{
			Result.Username = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Username);
		}
		return Result;
	}

	FHaivenRestConfirmReenableRequest FromCpp(const Haiven::RestTypes::ConfirmReenableRequest& Value)
	{
		FHaivenRestConfirmReenableRequest Result;
		Result.Code = HaivenBlueprintRestTypesDetail::FromUtf8(Value.Code);
		Result.Ticket = HaivenBlueprintRestTypesDetail::FromUtf8(Value.Ticket);
		return Result;
	}

	Haiven::RestTypes::ConfirmReenableRequest ToCpp(const FHaivenRestConfirmReenableRequest& Value)
	{
		Haiven::RestTypes::ConfirmReenableRequest Result;
		Result.Code = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Code);
		Result.Ticket = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Ticket);
		return Result;
	}

	FHaivenRestConfirmValidationCodeRequest FromCpp(const Haiven::RestTypes::ConfirmValidationCodeRequest& Value)
	{
		FHaivenRestConfirmValidationCodeRequest Result;
		Result.bHasEmail = Value.Email.has_value();
		if (Value.Email)
		{
			Result.Email = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Email));
		}
		Result.bHasSecret = Value.Secret.has_value();
		if (Value.Secret)
		{
			Result.Secret = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Secret));
		}
		Result.bHasToken = Value.Token.has_value();
		if (Value.Token)
		{
			Result.Token = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Token));
		}
		return Result;
	}

	Haiven::RestTypes::ConfirmValidationCodeRequest ToCpp(const FHaivenRestConfirmValidationCodeRequest& Value)
	{
		Haiven::RestTypes::ConfirmValidationCodeRequest Result;
		if (Value.bHasEmail)
		{
			Result.Email = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Email);
		}
		if (Value.bHasSecret)
		{
			Result.Secret = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Secret);
		}
		if (Value.bHasToken)
		{
			Result.Token = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Token);
		}
		return Result;
	}

	FHaivenRestConnectIDVerificationRequest FromCpp(const Haiven::RestTypes::ConnectIDVerificationRequest& Value)
	{
		FHaivenRestConnectIDVerificationRequest Result;
		Result.bHasCriteria = Value.Criteria.has_value();
		if (Value.Criteria)
		{
			Result.Criteria = FromCpp((*Value.Criteria));
		}
		Result.bHasOptions = Value.Options.has_value();
		if (Value.Options)
		{
			Result.Options = FromCpp((*Value.Options));
		}
		Result.bHasSubjectEmail = Value.SubjectEmail.has_value();
		if (Value.SubjectEmail)
		{
			Result.SubjectEmail = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.SubjectEmail));
		}
		return Result;
	}

	Haiven::RestTypes::ConnectIDVerificationRequest ToCpp(const FHaivenRestConnectIDVerificationRequest& Value)
	{
		Haiven::RestTypes::ConnectIDVerificationRequest Result;
		if (Value.bHasCriteria)
		{
			Result.Criteria = ToCpp(Value.Criteria);
		}
		if (Value.bHasOptions)
		{
			Result.Options = ToCpp(Value.Options);
		}
		if (Value.bHasSubjectEmail)
		{
			Result.SubjectEmail = HaivenBlueprintRestTypesDetail::ToUtf8(Value.SubjectEmail);
		}
		return Result;
	}

	FHaivenRestConsumeItemResponse FromCpp(const Haiven::RestTypes::ConsumeItemResponse& Value)
	{
		FHaivenRestConsumeItemResponse Result;
		Result.bHasEventId = Value.EventId.has_value();
		if (Value.EventId)
		{
			Result.EventId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.EventId));
		}
		Result.bHasItemRef = Value.ItemRef.has_value();
		if (Value.ItemRef)
		{
			Result.ItemRef = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ItemRef));
		}
		Result.bHasRemaining = Value.Remaining.has_value();
		if (Value.Remaining)
		{
			Result.Remaining = (*Value.Remaining);
		}
		Result.bHasRevision = Value.Revision.has_value();
		if (Value.Revision)
		{
			Result.Revision = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Revision));
		}
		return Result;
	}

	Haiven::RestTypes::ConsumeItemResponse ToCpp(const FHaivenRestConsumeItemResponse& Value)
	{
		Haiven::RestTypes::ConsumeItemResponse Result;
		if (Value.bHasEventId)
		{
			Result.EventId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.EventId);
		}
		if (Value.bHasItemRef)
		{
			Result.ItemRef = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ItemRef);
		}
		if (Value.bHasRemaining)
		{
			Result.Remaining = Value.Remaining;
		}
		if (Value.bHasRevision)
		{
			Result.Revision = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Revision);
		}
		return Result;
	}

	FHaivenRestCreateChannelRequest FromCpp(const Haiven::RestTypes::CreateChannelRequest& Value)
	{
		FHaivenRestCreateChannelRequest Result;
		Result.bHasCategory = Value.Category.has_value();
		if (Value.Category)
		{
			Result.Category = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Category));
		}
		Result.bHasName = Value.Name.has_value();
		if (Value.Name)
		{
			Result.Name = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Name));
		}
		Result.bHasPosition = Value.Position.has_value();
		if (Value.Position)
		{
			Result.Position = (*Value.Position);
		}
		return Result;
	}

	Haiven::RestTypes::CreateChannelRequest ToCpp(const FHaivenRestCreateChannelRequest& Value)
	{
		Haiven::RestTypes::CreateChannelRequest Result;
		if (Value.bHasCategory)
		{
			Result.Category = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Category);
		}
		if (Value.bHasName)
		{
			Result.Name = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Name);
		}
		if (Value.bHasPosition)
		{
			Result.Position = Value.Position;
		}
		return Result;
	}

	FHaivenRestCreateChannelRow FromCpp(const Haiven::RestTypes::CreateChannelRow& Value)
	{
		FHaivenRestCreateChannelRow Result;
		Result.bHasCategory = Value.Category.has_value();
		if (Value.Category)
		{
			Result.Category = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Category));
		}
		Result.bHasChannelType = Value.ChannelType.has_value();
		if (Value.ChannelType)
		{
			Result.ChannelType = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ChannelType));
		}
		Result.bHasCreatedByUserId = Value.CreatedByUserId.has_value();
		if (Value.CreatedByUserId)
		{
			Result.CreatedByUserId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.CreatedByUserId));
		}
		Result.bHasId = Value.Id.has_value();
		if (Value.Id)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Id));
		}
		Result.bHasName = Value.Name.has_value();
		if (Value.Name)
		{
			Result.Name = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Name));
		}
		Result.bHasPosition = Value.Position.has_value();
		if (Value.Position)
		{
			Result.Position = (*Value.Position);
		}
		return Result;
	}

	Haiven::RestTypes::CreateChannelRow ToCpp(const FHaivenRestCreateChannelRow& Value)
	{
		Haiven::RestTypes::CreateChannelRow Result;
		if (Value.bHasCategory)
		{
			Result.Category = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Category);
		}
		if (Value.bHasChannelType)
		{
			Result.ChannelType = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ChannelType);
		}
		if (Value.bHasCreatedByUserId)
		{
			Result.CreatedByUserId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.CreatedByUserId);
		}
		if (Value.bHasId)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Id);
		}
		if (Value.bHasName)
		{
			Result.Name = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Name);
		}
		if (Value.bHasPosition)
		{
			Result.Position = Value.Position;
		}
		return Result;
	}

	FHaivenRestCreateCommunityImageRequest FromCpp(const Haiven::RestTypes::CreateCommunityImageRequest& Value)
	{
		FHaivenRestCreateCommunityImageRequest Result;
		Result.bHasContentType = Value.ContentType.has_value();
		if (Value.ContentType)
		{
			Result.ContentType = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ContentType));
		}
		Result.bHasFileExt = Value.FileExt.has_value();
		if (Value.FileExt)
		{
			Result.FileExt = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.FileExt));
		}
		Result.bHasImageType = Value.ImageType.has_value();
		if (Value.ImageType)
		{
			Result.ImageType = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ImageType));
		}
		return Result;
	}

	Haiven::RestTypes::CreateCommunityImageRequest ToCpp(const FHaivenRestCreateCommunityImageRequest& Value)
	{
		Haiven::RestTypes::CreateCommunityImageRequest Result;
		if (Value.bHasContentType)
		{
			Result.ContentType = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ContentType);
		}
		if (Value.bHasFileExt)
		{
			Result.FileExt = HaivenBlueprintRestTypesDetail::ToUtf8(Value.FileExt);
		}
		if (Value.bHasImageType)
		{
			Result.ImageType = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ImageType);
		}
		return Result;
	}

	FHaivenRestCreateCommunityInviteRequest FromCpp(const Haiven::RestTypes::CreateCommunityInviteRequest& Value)
	{
		FHaivenRestCreateCommunityInviteRequest Result;
		Result.bHasAssignedRoles = Value.AssignedRoles.has_value();
		if (Value.AssignedRoles)
		{
			for (const auto& Item : (*Value.AssignedRoles))
			{
				Result.AssignedRoles.Add(HaivenBlueprintRestTypesDetail::FromUtf8(Item));
			}
		}
		Result.bHasExpiresAt = Value.ExpiresAt.has_value();
		if (Value.ExpiresAt)
		{
			Result.ExpiresAt = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ExpiresAt));
		}
		Result.bHasTargetUserId = Value.TargetUserId.has_value();
		if (Value.TargetUserId)
		{
			Result.TargetUserId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.TargetUserId));
		}
		Result.bHasUsesAllowed = Value.UsesAllowed.has_value();
		if (Value.UsesAllowed)
		{
			Result.UsesAllowed = (*Value.UsesAllowed);
		}
		return Result;
	}

	Haiven::RestTypes::CreateCommunityInviteRequest ToCpp(const FHaivenRestCreateCommunityInviteRequest& Value)
	{
		Haiven::RestTypes::CreateCommunityInviteRequest Result;
		if (Value.bHasAssignedRoles)
		{
			std::vector<std::string> AssignedRolesItems;
			AssignedRolesItems.reserve(Value.AssignedRoles.Num());
			for (const auto& Item : Value.AssignedRoles)
			{
				AssignedRolesItems.push_back(HaivenBlueprintRestTypesDetail::ToUtf8(Item));
			}
			Result.AssignedRoles = std::move(AssignedRolesItems);
		}
		if (Value.bHasExpiresAt)
		{
			Result.ExpiresAt = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ExpiresAt);
		}
		if (Value.bHasTargetUserId)
		{
			Result.TargetUserId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.TargetUserId);
		}
		if (Value.bHasUsesAllowed)
		{
			Result.UsesAllowed = Value.UsesAllowed;
		}
		return Result;
	}

	FHaivenRestCreateCommunityRequest FromCpp(const Haiven::RestTypes::CreateCommunityRequest& Value)
	{
		FHaivenRestCreateCommunityRequest Result;
		Result.bHasAppId = Value.AppId.has_value();
		if (Value.AppId)
		{
			Result.AppId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.AppId));
		}
		Result.bHasJoinPolicy = Value.JoinPolicy.has_value();
		if (Value.JoinPolicy)
		{
			Result.JoinPolicy = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.JoinPolicy));
		}
		Result.bHasName = Value.Name.has_value();
		if (Value.Name)
		{
			Result.Name = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Name));
		}
		Result.Visibility = HaivenBlueprintRestTypesDetail::FromUtf8(Value.Visibility);
		return Result;
	}

	Haiven::RestTypes::CreateCommunityRequest ToCpp(const FHaivenRestCreateCommunityRequest& Value)
	{
		Haiven::RestTypes::CreateCommunityRequest Result;
		if (Value.bHasAppId)
		{
			Result.AppId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.AppId);
		}
		if (Value.bHasJoinPolicy)
		{
			Result.JoinPolicy = HaivenBlueprintRestTypesDetail::ToUtf8(Value.JoinPolicy);
		}
		if (Value.bHasName)
		{
			Result.Name = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Name);
		}
		Result.Visibility = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Visibility);
		return Result;
	}

	FHaivenRestCreateGroupRequest FromCpp(const Haiven::RestTypes::CreateGroupRequest& Value)
	{
		FHaivenRestCreateGroupRequest Result;
		Result.bHasColor = Value.Color.has_value();
		if (Value.Color)
		{
			Result.Color = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Color));
		}
		Result.bHasIcon = Value.Icon.has_value();
		if (Value.Icon)
		{
			Result.Icon = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Icon));
		}
		Result.bHasName = Value.Name.has_value();
		if (Value.Name)
		{
			Result.Name = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Name));
		}
		return Result;
	}

	Haiven::RestTypes::CreateGroupRequest ToCpp(const FHaivenRestCreateGroupRequest& Value)
	{
		Haiven::RestTypes::CreateGroupRequest Result;
		if (Value.bHasColor)
		{
			Result.Color = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Color);
		}
		if (Value.bHasIcon)
		{
			Result.Icon = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Icon);
		}
		if (Value.bHasName)
		{
			Result.Name = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Name);
		}
		return Result;
	}

	FHaivenRestCreateHandoffRequest FromCpp(const Haiven::RestTypes::CreateHandoffRequest& Value)
	{
		FHaivenRestCreateHandoffRequest Result;
		Result.bHasCodeChallenge = Value.CodeChallenge.has_value();
		if (Value.CodeChallenge)
		{
			Result.CodeChallenge = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.CodeChallenge));
		}
		Result.bHasCodeChallengeMethod = Value.CodeChallengeMethod.has_value();
		if (Value.CodeChallengeMethod)
		{
			Result.CodeChallengeMethod = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.CodeChallengeMethod));
		}
		Result.bHasEnvironmentId = Value.EnvironmentId.has_value();
		if (Value.EnvironmentId)
		{
			Result.EnvironmentId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.EnvironmentId));
		}
		Result.bHasIntegrationId = Value.IntegrationId.has_value();
		if (Value.IntegrationId)
		{
			Result.IntegrationId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.IntegrationId));
		}
		Result.bHasRedirectUri = Value.RedirectUri.has_value();
		if (Value.RedirectUri)
		{
			Result.RedirectUri = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.RedirectUri));
		}
		Result.bHasState = Value.State.has_value();
		if (Value.State)
		{
			Result.State = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.State));
		}
		return Result;
	}

	Haiven::RestTypes::CreateHandoffRequest ToCpp(const FHaivenRestCreateHandoffRequest& Value)
	{
		Haiven::RestTypes::CreateHandoffRequest Result;
		if (Value.bHasCodeChallenge)
		{
			Result.CodeChallenge = HaivenBlueprintRestTypesDetail::ToUtf8(Value.CodeChallenge);
		}
		if (Value.bHasCodeChallengeMethod)
		{
			Result.CodeChallengeMethod = HaivenBlueprintRestTypesDetail::ToUtf8(Value.CodeChallengeMethod);
		}
		if (Value.bHasEnvironmentId)
		{
			Result.EnvironmentId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.EnvironmentId);
		}
		if (Value.bHasIntegrationId)
		{
			Result.IntegrationId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.IntegrationId);
		}
		if (Value.bHasRedirectUri)
		{
			Result.RedirectUri = HaivenBlueprintRestTypesDetail::ToUtf8(Value.RedirectUri);
		}
		if (Value.bHasState)
		{
			Result.State = HaivenBlueprintRestTypesDetail::ToUtf8(Value.State);
		}
		return Result;
	}

	FHaivenRestCreateHandoffResponse FromCpp(const Haiven::RestTypes::CreateHandoffResponse& Value)
	{
		FHaivenRestCreateHandoffResponse Result;
		Result.bHasCode = Value.Code.has_value();
		if (Value.Code)
		{
			Result.Code = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Code));
		}
		Result.bHasExpiresAt = Value.ExpiresAt.has_value();
		if (Value.ExpiresAt)
		{
			Result.ExpiresAt = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ExpiresAt));
		}
		Result.bHasRedirectUri = Value.RedirectUri.has_value();
		if (Value.RedirectUri)
		{
			Result.RedirectUri = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.RedirectUri));
		}
		Result.bHasState = Value.State.has_value();
		if (Value.State)
		{
			Result.State = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.State));
		}
		return Result;
	}

	Haiven::RestTypes::CreateHandoffResponse ToCpp(const FHaivenRestCreateHandoffResponse& Value)
	{
		Haiven::RestTypes::CreateHandoffResponse Result;
		if (Value.bHasCode)
		{
			Result.Code = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Code);
		}
		if (Value.bHasExpiresAt)
		{
			Result.ExpiresAt = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ExpiresAt);
		}
		if (Value.bHasRedirectUri)
		{
			Result.RedirectUri = HaivenBlueprintRestTypesDetail::ToUtf8(Value.RedirectUri);
		}
		if (Value.bHasState)
		{
			Result.State = HaivenBlueprintRestTypesDetail::ToUtf8(Value.State);
		}
		return Result;
	}

	FHaivenRestCreateImageItemResponse FromCpp(const Haiven::RestTypes::CreateImageItemResponse& Value)
	{
		FHaivenRestCreateImageItemResponse Result;
		Result.bHasContentDisposition = Value.ContentDisposition.has_value();
		if (Value.ContentDisposition)
		{
			Result.ContentDisposition = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ContentDisposition));
		}
		Result.bHasContentType = Value.ContentType.has_value();
		if (Value.ContentType)
		{
			Result.ContentType = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ContentType));
		}
		Result.bHasFileName = Value.FileName.has_value();
		if (Value.FileName)
		{
			Result.FileName = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.FileName));
		}
		Result.bHasId = Value.Id.has_value();
		if (Value.Id)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Id));
		}
		Result.bHasPresignedUrl = Value.PresignedUrl.has_value();
		if (Value.PresignedUrl)
		{
			Result.PresignedUrl = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.PresignedUrl));
		}
		return Result;
	}

	Haiven::RestTypes::CreateImageItemResponse ToCpp(const FHaivenRestCreateImageItemResponse& Value)
	{
		Haiven::RestTypes::CreateImageItemResponse Result;
		if (Value.bHasContentDisposition)
		{
			Result.ContentDisposition = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ContentDisposition);
		}
		if (Value.bHasContentType)
		{
			Result.ContentType = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ContentType);
		}
		if (Value.bHasFileName)
		{
			Result.FileName = HaivenBlueprintRestTypesDetail::ToUtf8(Value.FileName);
		}
		if (Value.bHasId)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Id);
		}
		if (Value.bHasPresignedUrl)
		{
			Result.PresignedUrl = HaivenBlueprintRestTypesDetail::ToUtf8(Value.PresignedUrl);
		}
		return Result;
	}

	FHaivenRestCreateRequest FromCpp(const Haiven::RestTypes::CreateRequest& Value)
	{
		FHaivenRestCreateRequest Result;
		Result.bHasAdmissionId = Value.AdmissionId.has_value();
		if (Value.AdmissionId)
		{
			Result.AdmissionId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.AdmissionId));
		}
		Result.bHasAllowMixedAges = Value.AllowMixedAges.has_value();
		if (Value.AllowMixedAges)
		{
			Result.AllowMixedAges = (*Value.AllowMixedAges);
		}
		Result.bHasConnectionId = Value.ConnectionId.has_value();
		if (Value.ConnectionId)
		{
			Result.ConnectionId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ConnectionId));
		}
		Result.bHasJoinPayload = Value.JoinPayload.has_value();
		if (Value.JoinPayload)
		{
			Result.JoinPayload = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.JoinPayload));
		}
		Result.bHasMaxMembers = Value.MaxMembers.has_value();
		if (Value.MaxMembers)
		{
			Result.MaxMembers = (*Value.MaxMembers);
		}
		Result.bHasMetadata = Value.Metadata.has_value();
		if (Value.Metadata)
		{
			for (const auto& Entry : (*Value.Metadata))
			{
				Result.Metadata.Add(HaivenBlueprintRestTypesDetail::FromUtf8(Entry.first), HaivenBlueprintRestTypesDetail::FromUtf8(Entry.second));
			}
		}
		Result.bHasRequireRelay = Value.RequireRelay.has_value();
		if (Value.RequireRelay)
		{
			Result.RequireRelay = (*Value.RequireRelay);
		}
		Result.bHasResumeToken = Value.ResumeToken.has_value();
		if (Value.ResumeToken)
		{
			Result.ResumeToken = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ResumeToken));
		}
		Result.bHasVisibility = Value.Visibility.has_value();
		if (Value.Visibility)
		{
			Result.Visibility = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Visibility));
		}
		return Result;
	}

	Haiven::RestTypes::CreateRequest ToCpp(const FHaivenRestCreateRequest& Value)
	{
		Haiven::RestTypes::CreateRequest Result;
		if (Value.bHasAdmissionId)
		{
			Result.AdmissionId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.AdmissionId);
		}
		if (Value.bHasAllowMixedAges)
		{
			Result.AllowMixedAges = Value.AllowMixedAges;
		}
		if (Value.bHasConnectionId)
		{
			Result.ConnectionId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ConnectionId);
		}
		if (Value.bHasJoinPayload)
		{
			Result.JoinPayload = HaivenBlueprintRestTypesDetail::ToUtf8(Value.JoinPayload);
		}
		if (Value.bHasMaxMembers)
		{
			Result.MaxMembers = Value.MaxMembers;
		}
		if (Value.bHasMetadata)
		{
			std::map<std::string, std::string> MetadataEntries;
			for (const auto& Entry : Value.Metadata)
			{
				MetadataEntries.emplace(HaivenBlueprintRestTypesDetail::ToUtf8(Entry.Key), HaivenBlueprintRestTypesDetail::ToUtf8(Entry.Value));
			}
			Result.Metadata = std::move(MetadataEntries);
		}
		if (Value.bHasRequireRelay)
		{
			Result.RequireRelay = Value.RequireRelay;
		}
		if (Value.bHasResumeToken)
		{
			Result.ResumeToken = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ResumeToken);
		}
		if (Value.bHasVisibility)
		{
			Result.Visibility = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Visibility);
		}
		return Result;
	}

	FHaivenRestCreateResponse FromCpp(const Haiven::RestTypes::CreateResponse& Value)
	{
		FHaivenRestCreateResponse Result;
		Result.bHasChatChannelId = Value.ChatChannelId.has_value();
		if (Value.ChatChannelId)
		{
			Result.ChatChannelId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ChatChannelId));
		}
		Result.bHasJoinCode = Value.JoinCode.has_value();
		if (Value.JoinCode)
		{
			Result.JoinCode = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.JoinCode));
		}
		Result.bHasParticipationId = Value.ParticipationId.has_value();
		if (Value.ParticipationId)
		{
			Result.ParticipationId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ParticipationId));
		}
		Result.bHasRelayPolicy = Value.RelayPolicy.has_value();
		if (Value.RelayPolicy)
		{
			Result.RelayPolicy = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.RelayPolicy));
		}
		Result.bHasSessionId = Value.SessionId.has_value();
		if (Value.SessionId)
		{
			Result.SessionId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.SessionId));
		}
		Result.bHasState = Value.State.has_value();
		if (Value.State)
		{
			Result.State = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.State));
		}
		return Result;
	}

	Haiven::RestTypes::CreateResponse ToCpp(const FHaivenRestCreateResponse& Value)
	{
		Haiven::RestTypes::CreateResponse Result;
		if (Value.bHasChatChannelId)
		{
			Result.ChatChannelId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ChatChannelId);
		}
		if (Value.bHasJoinCode)
		{
			Result.JoinCode = HaivenBlueprintRestTypesDetail::ToUtf8(Value.JoinCode);
		}
		if (Value.bHasParticipationId)
		{
			Result.ParticipationId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ParticipationId);
		}
		if (Value.bHasRelayPolicy)
		{
			Result.RelayPolicy = HaivenBlueprintRestTypesDetail::ToUtf8(Value.RelayPolicy);
		}
		if (Value.bHasSessionId)
		{
			Result.SessionId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.SessionId);
		}
		if (Value.bHasState)
		{
			Result.State = HaivenBlueprintRestTypesDetail::ToUtf8(Value.State);
		}
		return Result;
	}

	FHaivenRestCreateRoleRequest FromCpp(const Haiven::RestTypes::CreateRoleRequest& Value)
	{
		FHaivenRestCreateRoleRequest Result;
		Result.bHasColor = Value.Color.has_value();
		if (Value.Color)
		{
			Result.Color = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Color));
		}
		Result.bHasIcon = Value.Icon.has_value();
		if (Value.Icon)
		{
			Result.Icon = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Icon));
		}
		Result.bHasName = Value.Name.has_value();
		if (Value.Name)
		{
			Result.Name = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Name));
		}
		Result.bHasPermissions = Value.Permissions.has_value();
		if (Value.Permissions)
		{
			for (const auto& Item : (*Value.Permissions))
			{
				Result.Permissions.Add(HaivenBlueprintRestTypesDetail::FromUtf8(Item));
			}
		}
		return Result;
	}

	Haiven::RestTypes::CreateRoleRequest ToCpp(const FHaivenRestCreateRoleRequest& Value)
	{
		Haiven::RestTypes::CreateRoleRequest Result;
		if (Value.bHasColor)
		{
			Result.Color = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Color);
		}
		if (Value.bHasIcon)
		{
			Result.Icon = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Icon);
		}
		if (Value.bHasName)
		{
			Result.Name = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Name);
		}
		if (Value.bHasPermissions)
		{
			std::vector<std::string> PermissionsItems;
			PermissionsItems.reserve(Value.Permissions.Num());
			for (const auto& Item : Value.Permissions)
			{
				PermissionsItems.push_back(HaivenBlueprintRestTypesDetail::ToUtf8(Item));
			}
			Result.Permissions = std::move(PermissionsItems);
		}
		return Result;
	}

	FHaivenRestCreateUserImageRequest FromCpp(const Haiven::RestTypes::CreateUserImageRequest& Value)
	{
		FHaivenRestCreateUserImageRequest Result;
		Result.bHasContentType = Value.ContentType.has_value();
		if (Value.ContentType)
		{
			Result.ContentType = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ContentType));
		}
		Result.bHasFileExt = Value.FileExt.has_value();
		if (Value.FileExt)
		{
			Result.FileExt = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.FileExt));
		}
		Result.bHasImageType = Value.ImageType.has_value();
		if (Value.ImageType)
		{
			Result.ImageType = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ImageType));
		}
		return Result;
	}

	Haiven::RestTypes::CreateUserImageRequest ToCpp(const FHaivenRestCreateUserImageRequest& Value)
	{
		Haiven::RestTypes::CreateUserImageRequest Result;
		if (Value.bHasContentType)
		{
			Result.ContentType = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ContentType);
		}
		if (Value.bHasFileExt)
		{
			Result.FileExt = HaivenBlueprintRestTypesDetail::ToUtf8(Value.FileExt);
		}
		if (Value.bHasImageType)
		{
			Result.ImageType = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ImageType);
		}
		return Result;
	}

	FHaivenRestCreditCardVerificationRequest FromCpp(const Haiven::RestTypes::CreditCardVerificationRequest& Value)
	{
		FHaivenRestCreditCardVerificationRequest Result;
		Result.bHasCriteria = Value.Criteria.has_value();
		if (Value.Criteria)
		{
			Result.Criteria = FromCpp((*Value.Criteria));
		}
		Result.bHasOptions = Value.Options.has_value();
		if (Value.Options)
		{
			Result.Options = FromCpp((*Value.Options));
		}
		Result.bHasSubjectEmail = Value.SubjectEmail.has_value();
		if (Value.SubjectEmail)
		{
			Result.SubjectEmail = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.SubjectEmail));
		}
		return Result;
	}

	Haiven::RestTypes::CreditCardVerificationRequest ToCpp(const FHaivenRestCreditCardVerificationRequest& Value)
	{
		Haiven::RestTypes::CreditCardVerificationRequest Result;
		if (Value.bHasCriteria)
		{
			Result.Criteria = ToCpp(Value.Criteria);
		}
		if (Value.bHasOptions)
		{
			Result.Options = ToCpp(Value.Options);
		}
		if (Value.bHasSubjectEmail)
		{
			Result.SubjectEmail = HaivenBlueprintRestTypesDetail::ToUtf8(Value.SubjectEmail);
		}
		return Result;
	}

	FHaivenRestDocumentState FromCpp(const Haiven::RestTypes::DocumentState& Value)
	{
		FHaivenRestDocumentState Result;
		Result.bHasAccepted = Value.Accepted.has_value();
		if (Value.Accepted)
		{
			Result.Accepted = (*Value.Accepted);
		}
		Result.bHasAcceptedVersion = Value.AcceptedVersion.has_value();
		if (Value.AcceptedVersion)
		{
			Result.AcceptedVersion = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.AcceptedVersion));
		}
		Result.bHasCurrentVersion = Value.CurrentVersion.has_value();
		if (Value.CurrentVersion)
		{
			Result.CurrentVersion = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.CurrentVersion));
		}
		Result.bHasUrl = Value.Url.has_value();
		if (Value.Url)
		{
			Result.Url = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Url));
		}
		return Result;
	}

	Haiven::RestTypes::DocumentState ToCpp(const FHaivenRestDocumentState& Value)
	{
		Haiven::RestTypes::DocumentState Result;
		if (Value.bHasAccepted)
		{
			Result.Accepted = Value.Accepted;
		}
		if (Value.bHasAcceptedVersion)
		{
			Result.AcceptedVersion = HaivenBlueprintRestTypesDetail::ToUtf8(Value.AcceptedVersion);
		}
		if (Value.bHasCurrentVersion)
		{
			Result.CurrentVersion = HaivenBlueprintRestTypesDetail::ToUtf8(Value.CurrentVersion);
		}
		if (Value.bHasUrl)
		{
			Result.Url = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Url);
		}
		return Result;
	}

	FHaivenRestStanding FromCpp(const Haiven::RestTypes::Standing& Value)
	{
		FHaivenRestStanding Result;
		Result.bHasDev = Value.Dev.has_value();
		if (Value.Dev)
		{
			Result.Dev = FromCpp((*Value.Dev));
		}
		Result.bHasPrivacy = Value.Privacy.has_value();
		if (Value.Privacy)
		{
			Result.Privacy = FromCpp((*Value.Privacy));
		}
		Result.bHasUser = Value.User.has_value();
		if (Value.User)
		{
			Result.User = FromCpp((*Value.User));
		}
		return Result;
	}

	Haiven::RestTypes::Standing ToCpp(const FHaivenRestStanding& Value)
	{
		Haiven::RestTypes::Standing Result;
		if (Value.bHasDev)
		{
			Result.Dev = ToCpp(Value.Dev);
		}
		if (Value.bHasPrivacy)
		{
			Result.Privacy = ToCpp(Value.Privacy);
		}
		if (Value.bHasUser)
		{
			Result.User = ToCpp(Value.User);
		}
		return Result;
	}

	FHaivenRestCurrentUserSessionResponse FromCpp(const Haiven::RestTypes::CurrentUserSessionResponse& Value)
	{
		FHaivenRestCurrentUserSessionResponse Result;
		Result.bHasConsentRetryAt = Value.ConsentRetryAt.has_value();
		if (Value.ConsentRetryAt)
		{
			Result.ConsentRetryAt = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ConsentRetryAt));
		}
		Result.bHasDisplayName = Value.DisplayName.has_value();
		if (Value.DisplayName)
		{
			Result.DisplayName = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.DisplayName));
		}
		Result.bHasEmail = Value.Email.has_value();
		if (Value.Email)
		{
			Result.Email = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Email));
		}
		Result.bHasId = Value.Id.has_value();
		if (Value.Id)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Id));
		}
		Result.bHasLegal = Value.Legal.has_value();
		if (Value.Legal)
		{
			Result.Legal = FromCpp((*Value.Legal));
		}
		Result.bHasProfileImageUrl = Value.ProfileImageUrl.has_value();
		if (Value.ProfileImageUrl)
		{
			Result.ProfileImageUrl = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ProfileImageUrl));
		}
		Result.bHasUsername = Value.Username.has_value();
		if (Value.Username)
		{
			Result.Username = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Username));
		}
		return Result;
	}

	Haiven::RestTypes::CurrentUserSessionResponse ToCpp(const FHaivenRestCurrentUserSessionResponse& Value)
	{
		Haiven::RestTypes::CurrentUserSessionResponse Result;
		if (Value.bHasConsentRetryAt)
		{
			Result.ConsentRetryAt = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ConsentRetryAt);
		}
		if (Value.bHasDisplayName)
		{
			Result.DisplayName = HaivenBlueprintRestTypesDetail::ToUtf8(Value.DisplayName);
		}
		if (Value.bHasEmail)
		{
			Result.Email = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Email);
		}
		if (Value.bHasId)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Id);
		}
		if (Value.bHasLegal)
		{
			Result.Legal = ToCpp(Value.Legal);
		}
		if (Value.bHasProfileImageUrl)
		{
			Result.ProfileImageUrl = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ProfileImageUrl);
		}
		if (Value.bHasUsername)
		{
			Result.Username = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Username);
		}
		return Result;
	}

	FHaivenRestCustomAgeVerificationRequest FromCpp(const Haiven::RestTypes::CustomAgeVerificationRequest& Value)
	{
		FHaivenRestCustomAgeVerificationRequest Result;
		Result.bHasCriteria = Value.Criteria.has_value();
		if (Value.Criteria)
		{
			Result.Criteria = FromCpp((*Value.Criteria));
		}
		Result.bHasOptions = Value.Options.has_value();
		if (Value.Options)
		{
			Result.Options = FromCpp((*Value.Options));
		}
		Result.bHasScenarioId = Value.ScenarioId.has_value();
		if (Value.ScenarioId)
		{
			Result.ScenarioId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ScenarioId));
		}
		Result.bHasSubject = Value.Subject.has_value();
		if (Value.Subject)
		{
			Result.Subject = FromCpp((*Value.Subject));
		}
		return Result;
	}

	Haiven::RestTypes::CustomAgeVerificationRequest ToCpp(const FHaivenRestCustomAgeVerificationRequest& Value)
	{
		Haiven::RestTypes::CustomAgeVerificationRequest Result;
		if (Value.bHasCriteria)
		{
			Result.Criteria = ToCpp(Value.Criteria);
		}
		if (Value.bHasOptions)
		{
			Result.Options = ToCpp(Value.Options);
		}
		if (Value.bHasScenarioId)
		{
			Result.ScenarioId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ScenarioId);
		}
		if (Value.bHasSubject)
		{
			Result.Subject = ToCpp(Value.Subject);
		}
		return Result;
	}

	FHaivenRestCustomEmoji FromCpp(const Haiven::RestTypes::CustomEmoji& Value)
	{
		FHaivenRestCustomEmoji Result;
		Result.Id = HaivenBlueprintRestTypesDetail::FromUtf8(Value.Id);
		Result.ImageUrl = HaivenBlueprintRestTypesDetail::FromUtf8(Value.ImageUrl);
		Result.Name = HaivenBlueprintRestTypesDetail::FromUtf8(Value.Name);
		return Result;
	}

	Haiven::RestTypes::CustomEmoji ToCpp(const FHaivenRestCustomEmoji& Value)
	{
		Haiven::RestTypes::CustomEmoji Result;
		Result.Id = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Id);
		Result.ImageUrl = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ImageUrl);
		Result.Name = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Name);
		return Result;
	}

	FHaivenRestDMMember FromCpp(const Haiven::RestTypes::DMMember& Value)
	{
		FHaivenRestDMMember Result;
		Result.bHasId = Value.Id.has_value();
		if (Value.Id)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Id));
		}
		Result.bHasLeftAt = Value.LeftAt.has_value();
		if (Value.LeftAt)
		{
			Result.LeftAt = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.LeftAt));
		}
		Result.bHasUser = Value.User.has_value();
		if (Value.User)
		{
			Result.User = FromCpp((*Value.User));
		}
		return Result;
	}

	Haiven::RestTypes::DMMember ToCpp(const FHaivenRestDMMember& Value)
	{
		Haiven::RestTypes::DMMember Result;
		if (Value.bHasId)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Id);
		}
		if (Value.bHasLeftAt)
		{
			Result.LeftAt = HaivenBlueprintRestTypesDetail::ToUtf8(Value.LeftAt);
		}
		if (Value.bHasUser)
		{
			Result.User = ToCpp(Value.User);
		}
		return Result;
	}

	FHaivenRestDM FromCpp(const Haiven::RestTypes::DM& Value)
	{
		FHaivenRestDM Result;
		Result.bHasChannelId = Value.ChannelId.has_value();
		if (Value.ChannelId)
		{
			Result.ChannelId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ChannelId));
		}
		Result.bHasFriend = Value.Friend.has_value();
		if (Value.Friend)
		{
			Result.Friend = FromCpp((*Value.Friend));
		}
		Result.bHasReadOnly = Value.ReadOnly.has_value();
		if (Value.ReadOnly)
		{
			Result.ReadOnly = (*Value.ReadOnly);
		}
		return Result;
	}

	Haiven::RestTypes::DM ToCpp(const FHaivenRestDM& Value)
	{
		Haiven::RestTypes::DM Result;
		if (Value.bHasChannelId)
		{
			Result.ChannelId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ChannelId);
		}
		if (Value.bHasFriend)
		{
			Result.Friend = ToCpp(Value.Friend);
		}
		if (Value.bHasReadOnly)
		{
			Result.ReadOnly = Value.ReadOnly;
		}
		return Result;
	}

	FHaivenRestDMListing FromCpp(const Haiven::RestTypes::DMListing& Value)
	{
		FHaivenRestDMListing Result;
		Result.bHasChannelId = Value.ChannelId.has_value();
		if (Value.ChannelId)
		{
			Result.ChannelId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ChannelId));
		}
		Result.bHasFriend = Value.Friend.has_value();
		if (Value.Friend)
		{
			Result.Friend = FromCpp((*Value.Friend));
		}
		Result.bHasHasUnread = Value.HasUnread.has_value();
		if (Value.HasUnread)
		{
			Result.HasUnread = (*Value.HasUnread);
		}
		Result.bHasLastMessageAt = Value.LastMessageAt.has_value();
		if (Value.LastMessageAt)
		{
			Result.LastMessageAt = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.LastMessageAt));
		}
		Result.bHasReadOnly = Value.ReadOnly.has_value();
		if (Value.ReadOnly)
		{
			Result.ReadOnly = (*Value.ReadOnly);
		}
		return Result;
	}

	Haiven::RestTypes::DMListing ToCpp(const FHaivenRestDMListing& Value)
	{
		Haiven::RestTypes::DMListing Result;
		if (Value.bHasChannelId)
		{
			Result.ChannelId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ChannelId);
		}
		if (Value.bHasFriend)
		{
			Result.Friend = ToCpp(Value.Friend);
		}
		if (Value.bHasHasUnread)
		{
			Result.HasUnread = Value.HasUnread;
		}
		if (Value.bHasLastMessageAt)
		{
			Result.LastMessageAt = HaivenBlueprintRestTypesDetail::ToUtf8(Value.LastMessageAt);
		}
		if (Value.bHasReadOnly)
		{
			Result.ReadOnly = Value.ReadOnly;
		}
		return Result;
	}

	FHaivenRestDataExportDownloadResponse FromCpp(const Haiven::RestTypes::DataExportDownloadResponse& Value)
	{
		FHaivenRestDataExportDownloadResponse Result;
		Result.bHasExpiresAt = Value.ExpiresAt.has_value();
		if (Value.ExpiresAt)
		{
			Result.ExpiresAt = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ExpiresAt));
		}
		Result.bHasUrl = Value.Url.has_value();
		if (Value.Url)
		{
			Result.Url = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Url));
		}
		return Result;
	}

	Haiven::RestTypes::DataExportDownloadResponse ToCpp(const FHaivenRestDataExportDownloadResponse& Value)
	{
		Haiven::RestTypes::DataExportDownloadResponse Result;
		if (Value.bHasExpiresAt)
		{
			Result.ExpiresAt = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ExpiresAt);
		}
		if (Value.bHasUrl)
		{
			Result.Url = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Url);
		}
		return Result;
	}

	FHaivenRestDataExportResponse FromCpp(const Haiven::RestTypes::DataExportResponse& Value)
	{
		FHaivenRestDataExportResponse Result;
		Result.bHasExpiresAt = Value.ExpiresAt.has_value();
		if (Value.ExpiresAt)
		{
			Result.ExpiresAt = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ExpiresAt));
		}
		Result.bHasId = Value.Id.has_value();
		if (Value.Id)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Id));
		}
		Result.bHasReadyAt = Value.ReadyAt.has_value();
		if (Value.ReadyAt)
		{
			Result.ReadyAt = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ReadyAt));
		}
		Result.bHasRequestedAt = Value.RequestedAt.has_value();
		if (Value.RequestedAt)
		{
			Result.RequestedAt = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.RequestedAt));
		}
		Result.bHasSizeBytes = Value.SizeBytes.has_value();
		if (Value.SizeBytes)
		{
			Result.SizeBytes = (*Value.SizeBytes);
		}
		Result.bHasStatus = Value.Status.has_value();
		if (Value.Status)
		{
			Result.Status = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Status));
		}
		return Result;
	}

	Haiven::RestTypes::DataExportResponse ToCpp(const FHaivenRestDataExportResponse& Value)
	{
		Haiven::RestTypes::DataExportResponse Result;
		if (Value.bHasExpiresAt)
		{
			Result.ExpiresAt = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ExpiresAt);
		}
		if (Value.bHasId)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Id);
		}
		if (Value.bHasReadyAt)
		{
			Result.ReadyAt = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ReadyAt);
		}
		if (Value.bHasRequestedAt)
		{
			Result.RequestedAt = HaivenBlueprintRestTypesDetail::ToUtf8(Value.RequestedAt);
		}
		if (Value.bHasSizeBytes)
		{
			Result.SizeBytes = Value.SizeBytes;
		}
		if (Value.bHasStatus)
		{
			Result.Status = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Status);
		}
		return Result;
	}

	FHaivenRestDataExportStatusResponse FromCpp(const Haiven::RestTypes::DataExportStatusResponse& Value)
	{
		FHaivenRestDataExportStatusResponse Result;
		Result.bHasDownloadable = Value.Downloadable.has_value();
		if (Value.Downloadable)
		{
			Result.Downloadable = FromCpp((*Value.Downloadable));
		}
		Result.bHasExport = Value.Export.has_value();
		if (Value.Export)
		{
			Result.Export = FromCpp((*Value.Export));
		}
		Result.bHasNextAllowedAt = Value.NextAllowedAt.has_value();
		if (Value.NextAllowedAt)
		{
			Result.NextAllowedAt = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.NextAllowedAt));
		}
		return Result;
	}

	Haiven::RestTypes::DataExportStatusResponse ToCpp(const FHaivenRestDataExportStatusResponse& Value)
	{
		Haiven::RestTypes::DataExportStatusResponse Result;
		if (Value.bHasDownloadable)
		{
			Result.Downloadable = ToCpp(Value.Downloadable);
		}
		if (Value.bHasExport)
		{
			Result.Export = ToCpp(Value.Export);
		}
		if (Value.bHasNextAllowedAt)
		{
			Result.NextAllowedAt = HaivenBlueprintRestTypesDetail::ToUtf8(Value.NextAllowedAt);
		}
		return Result;
	}

	FHaivenRestDataExportTooSoonErrorResponse FromCpp(const Haiven::RestTypes::DataExportTooSoonErrorResponse& Value)
	{
		FHaivenRestDataExportTooSoonErrorResponse Result;
		Result.bHasCode = Value.Code.has_value();
		if (Value.Code)
		{
			Result.Code = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Code));
		}
		Result.bHasMessage = Value.Message.has_value();
		if (Value.Message)
		{
			Result.Message = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Message));
		}
		Result.bHasNextAllowedAt = Value.NextAllowedAt.has_value();
		if (Value.NextAllowedAt)
		{
			Result.NextAllowedAt = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.NextAllowedAt));
		}
		Result.bHasPermission = Value.Permission.has_value();
		if (Value.Permission)
		{
			Result.Permission = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Permission));
		}
		Result.bHasReason = Value.Reason.has_value();
		if (Value.Reason)
		{
			Result.Reason = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Reason));
		}
		Result.bHasRequestId = Value.RequestId.has_value();
		if (Value.RequestId)
		{
			Result.RequestId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.RequestId));
		}
		Result.bHasStatus = Value.Status.has_value();
		if (Value.Status)
		{
			Result.Status = (*Value.Status);
		}
		return Result;
	}

	Haiven::RestTypes::DataExportTooSoonErrorResponse ToCpp(const FHaivenRestDataExportTooSoonErrorResponse& Value)
	{
		Haiven::RestTypes::DataExportTooSoonErrorResponse Result;
		if (Value.bHasCode)
		{
			Result.Code = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Code);
		}
		if (Value.bHasMessage)
		{
			Result.Message = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Message);
		}
		if (Value.bHasNextAllowedAt)
		{
			Result.NextAllowedAt = HaivenBlueprintRestTypesDetail::ToUtf8(Value.NextAllowedAt);
		}
		if (Value.bHasPermission)
		{
			Result.Permission = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Permission);
		}
		if (Value.bHasReason)
		{
			Result.Reason = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Reason);
		}
		if (Value.bHasRequestId)
		{
			Result.RequestId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.RequestId);
		}
		if (Value.bHasStatus)
		{
			Result.Status = Value.Status;
		}
		return Result;
	}

	FHaivenRestDeclareChatRequest FromCpp(const Haiven::RestTypes::DeclareChatRequest& Value)
	{
		FHaivenRestDeclareChatRequest Result;
		Result.bHasKey = Value.Key.has_value();
		if (Value.Key)
		{
			Result.Key = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Key));
		}
		Result.bHasKind = Value.Kind.has_value();
		if (Value.Kind)
		{
			Result.Kind = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Kind));
		}
		Result.bHasMemberUserIds = Value.MemberUserIds.has_value();
		if (Value.MemberUserIds)
		{
			for (const auto& Item : (*Value.MemberUserIds))
			{
				Result.MemberUserIds.Add(HaivenBlueprintRestTypesDetail::FromUtf8(Item));
			}
		}
		return Result;
	}

	Haiven::RestTypes::DeclareChatRequest ToCpp(const FHaivenRestDeclareChatRequest& Value)
	{
		Haiven::RestTypes::DeclareChatRequest Result;
		if (Value.bHasKey)
		{
			Result.Key = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Key);
		}
		if (Value.bHasKind)
		{
			Result.Kind = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Kind);
		}
		if (Value.bHasMemberUserIds)
		{
			std::vector<std::string> MemberUserIdsItems;
			MemberUserIdsItems.reserve(Value.MemberUserIds.Num());
			for (const auto& Item : Value.MemberUserIds)
			{
				MemberUserIdsItems.push_back(HaivenBlueprintRestTypesDetail::ToUtf8(Item));
			}
			Result.MemberUserIds = std::move(MemberUserIdsItems);
		}
		return Result;
	}

	FHaivenRestDeclareChatResponse FromCpp(const Haiven::RestTypes::DeclareChatResponse& Value)
	{
		FHaivenRestDeclareChatResponse Result;
		Result.bHasChatChannelId = Value.ChatChannelId.has_value();
		if (Value.ChatChannelId)
		{
			Result.ChatChannelId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ChatChannelId));
		}
		Result.bHasKey = Value.Key.has_value();
		if (Value.Key)
		{
			Result.Key = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Key));
		}
		Result.Kind = HaivenBlueprintRestTypesDetail::FromUtf8(Value.Kind);
		Result.bHasMemberUserIds = Value.MemberUserIds.has_value();
		if (Value.MemberUserIds)
		{
			for (const auto& Item : (*Value.MemberUserIds))
			{
				Result.MemberUserIds.Add(HaivenBlueprintRestTypesDetail::FromUtf8(Item));
			}
		}
		return Result;
	}

	Haiven::RestTypes::DeclareChatResponse ToCpp(const FHaivenRestDeclareChatResponse& Value)
	{
		Haiven::RestTypes::DeclareChatResponse Result;
		if (Value.bHasChatChannelId)
		{
			Result.ChatChannelId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ChatChannelId);
		}
		if (Value.bHasKey)
		{
			Result.Key = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Key);
		}
		Result.Kind = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Kind);
		if (Value.bHasMemberUserIds)
		{
			std::vector<std::string> MemberUserIdsItems;
			MemberUserIdsItems.reserve(Value.MemberUserIds.Num());
			for (const auto& Item : Value.MemberUserIds)
			{
				MemberUserIdsItems.push_back(HaivenBlueprintRestTypesDetail::ToUtf8(Item));
			}
			Result.MemberUserIds = std::move(MemberUserIdsItems);
		}
		return Result;
	}

	FHaivenRestDefinition FromCpp(const Haiven::RestTypes::Definition& Value)
	{
		FHaivenRestDefinition Result;
		Result.bHasDescription = Value.Description.has_value();
		if (Value.Description)
		{
			Result.Description = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Description));
		}
		Result.bHasPermission = Value.Permission.has_value();
		if (Value.Permission)
		{
			Result.Permission = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Permission));
		}
		Result.bHasScope = Value.Scope.has_value();
		if (Value.Scope)
		{
			Result.Scope = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Scope));
		}
		return Result;
	}

	Haiven::RestTypes::Definition ToCpp(const FHaivenRestDefinition& Value)
	{
		Haiven::RestTypes::Definition Result;
		if (Value.bHasDescription)
		{
			Result.Description = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Description);
		}
		if (Value.bHasPermission)
		{
			Result.Permission = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Permission);
		}
		if (Value.bHasScope)
		{
			Result.Scope = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Scope);
		}
		return Result;
	}

	FHaivenRestDisableAccountResponse FromCpp(const Haiven::RestTypes::DisableAccountResponse& Value)
	{
		FHaivenRestDisableAccountResponse Result;
		Result.bHasDeleteAfter = Value.DeleteAfter.has_value();
		if (Value.DeleteAfter)
		{
			Result.DeleteAfter = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.DeleteAfter));
		}
		return Result;
	}

	Haiven::RestTypes::DisableAccountResponse ToCpp(const FHaivenRestDisableAccountResponse& Value)
	{
		Haiven::RestTypes::DisableAccountResponse Result;
		if (Value.bHasDeleteAfter)
		{
			Result.DeleteAfter = HaivenBlueprintRestTypesDetail::ToUtf8(Value.DeleteAfter);
		}
		return Result;
	}

	FHaivenRestStudioSuccessor FromCpp(const Haiven::RestTypes::StudioSuccessor& Value)
	{
		FHaivenRestStudioSuccessor Result;
		Result.bHasDisplayName = Value.DisplayName.has_value();
		if (Value.DisplayName)
		{
			Result.DisplayName = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.DisplayName));
		}
		Result.bHasId = Value.Id.has_value();
		if (Value.Id)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Id));
		}
		Result.bHasUsername = Value.Username.has_value();
		if (Value.Username)
		{
			Result.Username = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Username));
		}
		return Result;
	}

	Haiven::RestTypes::StudioSuccessor ToCpp(const FHaivenRestStudioSuccessor& Value)
	{
		Haiven::RestTypes::StudioSuccessor Result;
		if (Value.bHasDisplayName)
		{
			Result.DisplayName = HaivenBlueprintRestTypesDetail::ToUtf8(Value.DisplayName);
		}
		if (Value.bHasId)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Id);
		}
		if (Value.bHasUsername)
		{
			Result.Username = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Username);
		}
		return Result;
	}

	FHaivenRestStudioOutcome FromCpp(const Haiven::RestTypes::StudioOutcome& Value)
	{
		FHaivenRestStudioOutcome Result;
		Result.bHasId = Value.Id.has_value();
		if (Value.Id)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Id));
		}
		Result.bHasName = Value.Name.has_value();
		if (Value.Name)
		{
			Result.Name = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Name));
		}
		Result.bHasNewOwner = Value.NewOwner.has_value();
		if (Value.NewOwner)
		{
			Result.NewOwner = FromCpp((*Value.NewOwner));
		}
		Result.bHasSlug = Value.Slug.has_value();
		if (Value.Slug)
		{
			Result.Slug = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Slug));
		}
		return Result;
	}

	Haiven::RestTypes::StudioOutcome ToCpp(const FHaivenRestStudioOutcome& Value)
	{
		Haiven::RestTypes::StudioOutcome Result;
		if (Value.bHasId)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Id);
		}
		if (Value.bHasName)
		{
			Result.Name = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Name);
		}
		if (Value.bHasNewOwner)
		{
			Result.NewOwner = ToCpp(Value.NewOwner);
		}
		if (Value.bHasSlug)
		{
			Result.Slug = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Slug);
		}
		return Result;
	}

	FHaivenRestDisablePreviewResponse FromCpp(const Haiven::RestTypes::DisablePreviewResponse& Value)
	{
		FHaivenRestDisablePreviewResponse Result;
		Result.bHasStudios = Value.Studios.has_value();
		if (Value.Studios)
		{
			for (const auto& Item : (*Value.Studios))
			{
				Result.Studios.Add(FromCpp(Item));
			}
		}
		return Result;
	}

	Haiven::RestTypes::DisablePreviewResponse ToCpp(const FHaivenRestDisablePreviewResponse& Value)
	{
		Haiven::RestTypes::DisablePreviewResponse Result;
		if (Value.bHasStudios)
		{
			std::vector<Haiven::RestTypes::StudioOutcome> StudiosItems;
			StudiosItems.reserve(Value.Studios.Num());
			for (const auto& Item : Value.Studios)
			{
				StudiosItems.push_back(ToCpp(Item));
			}
			Result.Studios = std::move(StudiosItems);
		}
		return Result;
	}

	FHaivenRestDocumentResponse FromCpp(const Haiven::RestTypes::DocumentResponse& Value)
	{
		FHaivenRestDocumentResponse Result;
		Result.bHasPublishedAt = Value.PublishedAt.has_value();
		if (Value.PublishedAt)
		{
			Result.PublishedAt = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.PublishedAt));
		}
		Result.bHasType = Value.Type.has_value();
		if (Value.Type)
		{
			Result.Type = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Type));
		}
		Result.bHasUrl = Value.Url.has_value();
		if (Value.Url)
		{
			Result.Url = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Url));
		}
		Result.bHasVersion = Value.Version.has_value();
		if (Value.Version)
		{
			Result.Version = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Version));
		}
		return Result;
	}

	Haiven::RestTypes::DocumentResponse ToCpp(const FHaivenRestDocumentResponse& Value)
	{
		Haiven::RestTypes::DocumentResponse Result;
		if (Value.bHasPublishedAt)
		{
			Result.PublishedAt = HaivenBlueprintRestTypesDetail::ToUtf8(Value.PublishedAt);
		}
		if (Value.bHasType)
		{
			Result.Type = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Type);
		}
		if (Value.bHasUrl)
		{
			Result.Url = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Url);
		}
		if (Value.bHasVersion)
		{
			Result.Version = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Version);
		}
		return Result;
	}

	FHaivenRestEditMessageRequest FromCpp(const Haiven::RestTypes::EditMessageRequest& Value)
	{
		FHaivenRestEditMessageRequest Result;
		Result.bHasContent = Value.Content.has_value();
		if (Value.Content)
		{
			Result.Content = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Content));
		}
		Result.bHasMessageId = Value.MessageId.has_value();
		if (Value.MessageId)
		{
			Result.MessageId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.MessageId));
		}
		return Result;
	}

	Haiven::RestTypes::EditMessageRequest ToCpp(const FHaivenRestEditMessageRequest& Value)
	{
		Haiven::RestTypes::EditMessageRequest Result;
		if (Value.bHasContent)
		{
			Result.Content = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Content);
		}
		if (Value.bHasMessageId)
		{
			Result.MessageId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.MessageId);
		}
		return Result;
	}

	FHaivenRestEmailNotifications FromCpp(const Haiven::RestTypes::EmailNotifications& Value)
	{
		FHaivenRestEmailNotifications Result;
		Result.bHasMarketingOptIn = Value.MarketingOptIn.has_value();
		if (Value.MarketingOptIn)
		{
			Result.MarketingOptIn = (*Value.MarketingOptIn);
		}
		Result.bHasSecurityAlerts = Value.SecurityAlerts.has_value();
		if (Value.SecurityAlerts)
		{
			Result.SecurityAlerts = (*Value.SecurityAlerts);
		}
		Result.bHasWeeklyActiveSummary = Value.WeeklyActiveSummary.has_value();
		if (Value.WeeklyActiveSummary)
		{
			Result.WeeklyActiveSummary = (*Value.WeeklyActiveSummary);
		}
		return Result;
	}

	Haiven::RestTypes::EmailNotifications ToCpp(const FHaivenRestEmailNotifications& Value)
	{
		Haiven::RestTypes::EmailNotifications Result;
		if (Value.bHasMarketingOptIn)
		{
			Result.MarketingOptIn = Value.MarketingOptIn;
		}
		if (Value.bHasSecurityAlerts)
		{
			Result.SecurityAlerts = Value.SecurityAlerts;
		}
		if (Value.bHasWeeklyActiveSummary)
		{
			Result.WeeklyActiveSummary = Value.WeeklyActiveSummary;
		}
		return Result;
	}

	FHaivenRestEnableFeatureRequest FromCpp(const Haiven::RestTypes::EnableFeatureRequest& Value)
	{
		FHaivenRestEnableFeatureRequest Result;
		Result.Permission = HaivenBlueprintRestTypesDetail::FromUtf8(Value.Permission);
		return Result;
	}

	Haiven::RestTypes::EnableFeatureRequest ToCpp(const FHaivenRestEnableFeatureRequest& Value)
	{
		Haiven::RestTypes::EnableFeatureRequest Result;
		Result.Permission = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Permission);
		return Result;
	}

	FHaivenRestEngineSnapshot FromCpp(const Haiven::RestTypes::EngineSnapshot& Value)
	{
		FHaivenRestEngineSnapshot Result;
		Result.bHasAdapter = Value.Adapter.has_value();
		if (Value.Adapter)
		{
			Result.Adapter = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Adapter));
		}
		Result.bHasCategory = Value.Category.has_value();
		if (Value.Category)
		{
			Result.Category = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Category));
		}
		Result.bHasConfidence = Value.Confidence.has_value();
		if (Value.Confidence)
		{
			Result.Confidence = (*Value.Confidence);
		}
		Result.bHasMatchedIndicators = Value.MatchedIndicators.has_value();
		if (Value.MatchedIndicators)
		{
			for (const auto& Item : (*Value.MatchedIndicators))
			{
				Result.MatchedIndicators.Add(HaivenBlueprintRestTypesDetail::FromUtf8(Item));
			}
		}
		Result.bHasMode = Value.Mode.has_value();
		if (Value.Mode)
		{
			Result.Mode = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Mode));
		}
		Result.bHasName = Value.Name.has_value();
		if (Value.Name)
		{
			Result.Name = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Name));
		}
		Result.bHasRationale = Value.Rationale.has_value();
		if (Value.Rationale)
		{
			Result.Rationale = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Rationale));
		}
		Result.bHasSeverity = Value.Severity.has_value();
		if (Value.Severity)
		{
			Result.Severity = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Severity));
		}
		Result.bHasSignalSummary = Value.SignalSummary.has_value();
		if (Value.SignalSummary)
		{
			Result.SignalSummary = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.SignalSummary));
		}
		Result.bHasVersion = Value.Version.has_value();
		if (Value.Version)
		{
			Result.Version = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Version));
		}
		return Result;
	}

	Haiven::RestTypes::EngineSnapshot ToCpp(const FHaivenRestEngineSnapshot& Value)
	{
		Haiven::RestTypes::EngineSnapshot Result;
		if (Value.bHasAdapter)
		{
			Result.Adapter = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Adapter);
		}
		if (Value.bHasCategory)
		{
			Result.Category = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Category);
		}
		if (Value.bHasConfidence)
		{
			Result.Confidence = Value.Confidence;
		}
		if (Value.bHasMatchedIndicators)
		{
			std::vector<std::string> MatchedIndicatorsItems;
			MatchedIndicatorsItems.reserve(Value.MatchedIndicators.Num());
			for (const auto& Item : Value.MatchedIndicators)
			{
				MatchedIndicatorsItems.push_back(HaivenBlueprintRestTypesDetail::ToUtf8(Item));
			}
			Result.MatchedIndicators = std::move(MatchedIndicatorsItems);
		}
		if (Value.bHasMode)
		{
			Result.Mode = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Mode);
		}
		if (Value.bHasName)
		{
			Result.Name = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Name);
		}
		if (Value.bHasRationale)
		{
			Result.Rationale = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Rationale);
		}
		if (Value.bHasSeverity)
		{
			Result.Severity = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Severity);
		}
		if (Value.bHasSignalSummary)
		{
			Result.SignalSummary = HaivenBlueprintRestTypesDetail::ToUtf8(Value.SignalSummary);
		}
		if (Value.bHasVersion)
		{
			Result.Version = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Version);
		}
		return Result;
	}

	FHaivenRestEntityInfo FromCpp(const Haiven::RestTypes::EntityInfo& Value)
	{
		FHaivenRestEntityInfo Result;
		Result.bHasAbout = Value.About.has_value();
		if (Value.About)
		{
			Result.About = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.About));
		}
		Result.bHasBackgroundImageUrl = Value.BackgroundImageUrl.has_value();
		if (Value.BackgroundImageUrl)
		{
			Result.BackgroundImageUrl = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.BackgroundImageUrl));
		}
		Result.bHasCreatedAt = Value.CreatedAt.has_value();
		if (Value.CreatedAt)
		{
			Result.CreatedAt = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.CreatedAt));
		}
		Result.bHasId = Value.Id.has_value();
		if (Value.Id)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Id));
		}
		Result.bHasIsOfficial = Value.IsOfficial.has_value();
		if (Value.IsOfficial)
		{
			Result.IsOfficial = (*Value.IsOfficial);
		}
		Result.bHasMemberCount = Value.MemberCount.has_value();
		if (Value.MemberCount)
		{
			Result.MemberCount = (*Value.MemberCount);
		}
		Result.bHasName = Value.Name.has_value();
		if (Value.Name)
		{
			Result.Name = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Name));
		}
		Result.bHasProfileImageUrl = Value.ProfileImageUrl.has_value();
		if (Value.ProfileImageUrl)
		{
			Result.ProfileImageUrl = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ProfileImageUrl));
		}
		return Result;
	}

	Haiven::RestTypes::EntityInfo ToCpp(const FHaivenRestEntityInfo& Value)
	{
		Haiven::RestTypes::EntityInfo Result;
		if (Value.bHasAbout)
		{
			Result.About = HaivenBlueprintRestTypesDetail::ToUtf8(Value.About);
		}
		if (Value.bHasBackgroundImageUrl)
		{
			Result.BackgroundImageUrl = HaivenBlueprintRestTypesDetail::ToUtf8(Value.BackgroundImageUrl);
		}
		if (Value.bHasCreatedAt)
		{
			Result.CreatedAt = HaivenBlueprintRestTypesDetail::ToUtf8(Value.CreatedAt);
		}
		if (Value.bHasId)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Id);
		}
		if (Value.bHasIsOfficial)
		{
			Result.IsOfficial = Value.IsOfficial;
		}
		if (Value.bHasMemberCount)
		{
			Result.MemberCount = Value.MemberCount;
		}
		if (Value.bHasName)
		{
			Result.Name = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Name);
		}
		if (Value.bHasProfileImageUrl)
		{
			Result.ProfileImageUrl = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ProfileImageUrl);
		}
		return Result;
	}

	FHaivenRestErrorResponse FromCpp(const Haiven::RestTypes::ErrorResponse& Value)
	{
		FHaivenRestErrorResponse Result;
		Result.bHasCode = Value.Code.has_value();
		if (Value.Code)
		{
			Result.Code = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Code));
		}
		Result.bHasMessage = Value.Message.has_value();
		if (Value.Message)
		{
			Result.Message = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Message));
		}
		Result.bHasPermission = Value.Permission.has_value();
		if (Value.Permission)
		{
			Result.Permission = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Permission));
		}
		Result.bHasReason = Value.Reason.has_value();
		if (Value.Reason)
		{
			Result.Reason = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Reason));
		}
		Result.bHasRequestId = Value.RequestId.has_value();
		if (Value.RequestId)
		{
			Result.RequestId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.RequestId));
		}
		Result.bHasStatus = Value.Status.has_value();
		if (Value.Status)
		{
			Result.Status = (*Value.Status);
		}
		return Result;
	}

	Haiven::RestTypes::ErrorResponse ToCpp(const FHaivenRestErrorResponse& Value)
	{
		Haiven::RestTypes::ErrorResponse Result;
		if (Value.bHasCode)
		{
			Result.Code = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Code);
		}
		if (Value.bHasMessage)
		{
			Result.Message = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Message);
		}
		if (Value.bHasPermission)
		{
			Result.Permission = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Permission);
		}
		if (Value.bHasReason)
		{
			Result.Reason = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Reason);
		}
		if (Value.bHasRequestId)
		{
			Result.RequestId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.RequestId);
		}
		if (Value.bHasStatus)
		{
			Result.Status = Value.Status;
		}
		return Result;
	}

	FHaivenRestGameChatChannel FromCpp(const Haiven::RestTypes::GameChatChannel& Value)
	{
		FHaivenRestGameChatChannel Result;
		Result.bHasId = Value.Id.has_value();
		if (Value.Id)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Id));
		}
		Result.bHasName = Value.Name.has_value();
		if (Value.Name)
		{
			Result.Name = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Name));
		}
		return Result;
	}

	Haiven::RestTypes::GameChatChannel ToCpp(const FHaivenRestGameChatChannel& Value)
	{
		Haiven::RestTypes::GameChatChannel Result;
		if (Value.bHasId)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Id);
		}
		if (Value.bHasName)
		{
			Result.Name = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Name);
		}
		return Result;
	}

	FHaivenRestGameChatBootstrap FromCpp(const Haiven::RestTypes::GameChatBootstrap& Value)
	{
		FHaivenRestGameChatBootstrap Result;
		Result.bHasChannels = Value.Channels.has_value();
		if (Value.Channels)
		{
			for (const auto& Item : (*Value.Channels))
			{
				Result.Channels.Add(FromCpp(Item));
			}
		}
		Result.bHasCommunityId = Value.CommunityId.has_value();
		if (Value.CommunityId)
		{
			Result.CommunityId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.CommunityId));
		}
		Result.bHasDefaultChannelId = Value.DefaultChannelId.has_value();
		if (Value.DefaultChannelId)
		{
			Result.DefaultChannelId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.DefaultChannelId));
		}
		Result.bHasState = Value.State.has_value();
		if (Value.State)
		{
			Result.State = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.State));
		}
		return Result;
	}

	Haiven::RestTypes::GameChatBootstrap ToCpp(const FHaivenRestGameChatBootstrap& Value)
	{
		Haiven::RestTypes::GameChatBootstrap Result;
		if (Value.bHasChannels)
		{
			std::vector<Haiven::RestTypes::GameChatChannel> ChannelsItems;
			ChannelsItems.reserve(Value.Channels.Num());
			for (const auto& Item : Value.Channels)
			{
				ChannelsItems.push_back(ToCpp(Item));
			}
			Result.Channels = std::move(ChannelsItems);
		}
		if (Value.bHasCommunityId)
		{
			Result.CommunityId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.CommunityId);
		}
		if (Value.bHasDefaultChannelId)
		{
			Result.DefaultChannelId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.DefaultChannelId);
		}
		if (Value.bHasState)
		{
			Result.State = HaivenBlueprintRestTypesDetail::ToUtf8(Value.State);
		}
		return Result;
	}

	FHaivenRestExchangeHandoffResponse FromCpp(const Haiven::RestTypes::ExchangeHandoffResponse& Value)
	{
		FHaivenRestExchangeHandoffResponse Result;
		Result.bHasAccessToken = Value.AccessToken.has_value();
		if (Value.AccessToken)
		{
			Result.AccessToken = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.AccessToken));
		}
		Result.bHasChat = Value.Chat.has_value();
		if (Value.Chat)
		{
			Result.Chat = FromCpp((*Value.Chat));
		}
		Result.bHasExpiresIn = Value.ExpiresIn.has_value();
		if (Value.ExpiresIn)
		{
			Result.ExpiresIn = (*Value.ExpiresIn);
		}
		Result.bHasTokenType = Value.TokenType.has_value();
		if (Value.TokenType)
		{
			Result.TokenType = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.TokenType));
		}
		return Result;
	}

	Haiven::RestTypes::ExchangeHandoffResponse ToCpp(const FHaivenRestExchangeHandoffResponse& Value)
	{
		Haiven::RestTypes::ExchangeHandoffResponse Result;
		if (Value.bHasAccessToken)
		{
			Result.AccessToken = HaivenBlueprintRestTypesDetail::ToUtf8(Value.AccessToken);
		}
		if (Value.bHasChat)
		{
			Result.Chat = ToCpp(Value.Chat);
		}
		if (Value.bHasExpiresIn)
		{
			Result.ExpiresIn = Value.ExpiresIn;
		}
		if (Value.bHasTokenType)
		{
			Result.TokenType = HaivenBlueprintRestTypesDetail::ToUtf8(Value.TokenType);
		}
		return Result;
	}

	FHaivenRestExternalLink FromCpp(const Haiven::RestTypes::ExternalLink& Value)
	{
		FHaivenRestExternalLink Result;
		Result.bHasLabel = Value.Label.has_value();
		if (Value.Label)
		{
			Result.Label = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Label));
		}
		Result.bHasLink = Value.Link.has_value();
		if (Value.Link)
		{
			Result.Link = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Link));
		}
		Result.bHasType = Value.Type.has_value();
		if (Value.Type)
		{
			Result.Type = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Type));
		}
		return Result;
	}

	Haiven::RestTypes::ExternalLink ToCpp(const FHaivenRestExternalLink& Value)
	{
		Haiven::RestTypes::ExternalLink Result;
		if (Value.bHasLabel)
		{
			Result.Label = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Label);
		}
		if (Value.bHasLink)
		{
			Result.Link = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Link);
		}
		if (Value.bHasType)
		{
			Result.Type = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Type);
		}
		return Result;
	}

	FHaivenRestFacialAgeEstimationRequest FromCpp(const Haiven::RestTypes::FacialAgeEstimationRequest& Value)
	{
		FHaivenRestFacialAgeEstimationRequest Result;
		Result.bHasCriteria = Value.Criteria.has_value();
		if (Value.Criteria)
		{
			Result.Criteria = FromCpp((*Value.Criteria));
		}
		Result.bHasOptions = Value.Options.has_value();
		if (Value.Options)
		{
			Result.Options = FromCpp((*Value.Options));
		}
		Result.bHasSubjectEmail = Value.SubjectEmail.has_value();
		if (Value.SubjectEmail)
		{
			Result.SubjectEmail = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.SubjectEmail));
		}
		return Result;
	}

	Haiven::RestTypes::FacialAgeEstimationRequest ToCpp(const FHaivenRestFacialAgeEstimationRequest& Value)
	{
		Haiven::RestTypes::FacialAgeEstimationRequest Result;
		if (Value.bHasCriteria)
		{
			Result.Criteria = ToCpp(Value.Criteria);
		}
		if (Value.bHasOptions)
		{
			Result.Options = ToCpp(Value.Options);
		}
		if (Value.bHasSubjectEmail)
		{
			Result.SubjectEmail = HaivenBlueprintRestTypesDetail::ToUtf8(Value.SubjectEmail);
		}
		return Result;
	}

	FHaivenRestFeaturedApp FromCpp(const Haiven::RestTypes::FeaturedApp& Value)
	{
		FHaivenRestFeaturedApp Result;
		Result.bHasArt = Value.Art.has_value();
		if (Value.Art)
		{
			Result.Art = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Art));
		}
		Result.bHasFeatured = Value.Featured.has_value();
		if (Value.Featured)
		{
			Result.Featured = (*Value.Featured);
		}
		Result.bHasHeroImage = Value.HeroImage.has_value();
		if (Value.HeroImage)
		{
			Result.HeroImage = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.HeroImage));
		}
		Result.bHasId = Value.Id.has_value();
		if (Value.Id)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Id));
		}
		Result.bHasIsEarlyAccess = Value.IsEarlyAccess.has_value();
		if (Value.IsEarlyAccess)
		{
			Result.IsEarlyAccess = (*Value.IsEarlyAccess);
		}
		Result.bHasName = Value.Name.has_value();
		if (Value.Name)
		{
			Result.Name = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Name));
		}
		Result.bHasPublishedAt = Value.PublishedAt.has_value();
		if (Value.PublishedAt)
		{
			Result.PublishedAt = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.PublishedAt));
		}
		Result.bHasReleaseDate = Value.ReleaseDate.has_value();
		if (Value.ReleaseDate)
		{
			Result.ReleaseDate = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ReleaseDate));
		}
		Result.bHasReleaseKind = Value.ReleaseKind.has_value();
		if (Value.ReleaseKind)
		{
			Result.ReleaseKind = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ReleaseKind));
		}
		Result.bHasShortDescription = Value.ShortDescription.has_value();
		if (Value.ShortDescription)
		{
			Result.ShortDescription = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ShortDescription));
		}
		Result.bHasTags = Value.Tags.has_value();
		if (Value.Tags)
		{
			for (const auto& Item : (*Value.Tags))
			{
				Result.Tags.Add(FromCpp(Item));
			}
		}
		return Result;
	}

	Haiven::RestTypes::FeaturedApp ToCpp(const FHaivenRestFeaturedApp& Value)
	{
		Haiven::RestTypes::FeaturedApp Result;
		if (Value.bHasArt)
		{
			Result.Art = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Art);
		}
		if (Value.bHasFeatured)
		{
			Result.Featured = Value.Featured;
		}
		if (Value.bHasHeroImage)
		{
			Result.HeroImage = HaivenBlueprintRestTypesDetail::ToUtf8(Value.HeroImage);
		}
		if (Value.bHasId)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Id);
		}
		if (Value.bHasIsEarlyAccess)
		{
			Result.IsEarlyAccess = Value.IsEarlyAccess;
		}
		if (Value.bHasName)
		{
			Result.Name = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Name);
		}
		if (Value.bHasPublishedAt)
		{
			Result.PublishedAt = HaivenBlueprintRestTypesDetail::ToUtf8(Value.PublishedAt);
		}
		if (Value.bHasReleaseDate)
		{
			Result.ReleaseDate = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ReleaseDate);
		}
		if (Value.bHasReleaseKind)
		{
			Result.ReleaseKind = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ReleaseKind);
		}
		if (Value.bHasShortDescription)
		{
			Result.ShortDescription = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ShortDescription);
		}
		if (Value.bHasTags)
		{
			std::vector<Haiven::RestTypes::Tag> TagsItems;
			TagsItems.reserve(Value.Tags.Num());
			for (const auto& Item : Value.Tags)
			{
				TagsItems.push_back(ToCpp(Item));
			}
			Result.Tags = std::move(TagsItems);
		}
		return Result;
	}

	FHaivenRestFederatedResultRequest FromCpp(const Haiven::RestTypes::FederatedResultRequest& Value)
	{
		FHaivenRestFederatedResultRequest Result;
		Result.bHasCode = Value.Code.has_value();
		if (Value.Code)
		{
			Result.Code = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Code));
		}
		Result.bHasVerifier = Value.Verifier.has_value();
		if (Value.Verifier)
		{
			Result.Verifier = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Verifier));
		}
		return Result;
	}

	Haiven::RestTypes::FederatedResultRequest ToCpp(const FHaivenRestFederatedResultRequest& Value)
	{
		Haiven::RestTypes::FederatedResultRequest Result;
		if (Value.bHasCode)
		{
			Result.Code = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Code);
		}
		if (Value.bHasVerifier)
		{
			Result.Verifier = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Verifier);
		}
		return Result;
	}

	FHaivenRestFederatedResultResponse FromCpp(const Haiven::RestTypes::FederatedResultResponse& Value)
	{
		FHaivenRestFederatedResultResponse Result;
		Result.bHasAccessToken = Value.AccessToken.has_value();
		if (Value.AccessToken)
		{
			Result.AccessToken = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.AccessToken));
		}
		Result.bHasContinuationToken = Value.ContinuationToken.has_value();
		if (Value.ContinuationToken)
		{
			Result.ContinuationToken = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ContinuationToken));
		}
		Result.bHasEmail = Value.Email.has_value();
		if (Value.Email)
		{
			Result.Email = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Email));
		}
		Result.bHasOutcome = Value.Outcome.has_value();
		if (Value.Outcome)
		{
			Result.Outcome = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Outcome));
		}
		Result.bHasProvider = Value.Provider.has_value();
		if (Value.Provider)
		{
			Result.Provider = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Provider));
		}
		Result.bHasRefreshToken = Value.RefreshToken.has_value();
		if (Value.RefreshToken)
		{
			Result.RefreshToken = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.RefreshToken));
		}
		return Result;
	}

	Haiven::RestTypes::FederatedResultResponse ToCpp(const FHaivenRestFederatedResultResponse& Value)
	{
		Haiven::RestTypes::FederatedResultResponse Result;
		if (Value.bHasAccessToken)
		{
			Result.AccessToken = HaivenBlueprintRestTypesDetail::ToUtf8(Value.AccessToken);
		}
		if (Value.bHasContinuationToken)
		{
			Result.ContinuationToken = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ContinuationToken);
		}
		if (Value.bHasEmail)
		{
			Result.Email = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Email);
		}
		if (Value.bHasOutcome)
		{
			Result.Outcome = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Outcome);
		}
		if (Value.bHasProvider)
		{
			Result.Provider = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Provider);
		}
		if (Value.bHasRefreshToken)
		{
			Result.RefreshToken = HaivenBlueprintRestTypesDetail::ToUtf8(Value.RefreshToken);
		}
		return Result;
	}

	FHaivenRestFeedbackRequest FromCpp(const Haiven::RestTypes::FeedbackRequest& Value)
	{
		FHaivenRestFeedbackRequest Result;
		Result.bHasLabel = Value.Label.has_value();
		if (Value.Label)
		{
			Result.Label = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Label));
		}
		return Result;
	}

	Haiven::RestTypes::FeedbackRequest ToCpp(const FHaivenRestFeedbackRequest& Value)
	{
		Haiven::RestTypes::FeedbackRequest Result;
		if (Value.bHasLabel)
		{
			Result.Label = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Label);
		}
		return Result;
	}

	FHaivenRestFeedbackResult FromCpp(const Haiven::RestTypes::FeedbackResult& Value)
	{
		FHaivenRestFeedbackResult Result;
		Result.bHasLabel = Value.Label.has_value();
		if (Value.Label)
		{
			Result.Label = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Label));
		}
		Result.bHasRunId = Value.RunId.has_value();
		if (Value.RunId)
		{
			Result.RunId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.RunId));
		}
		Result.bHasSaved = Value.Saved.has_value();
		if (Value.Saved)
		{
			Result.Saved = (*Value.Saved);
		}
		return Result;
	}

	Haiven::RestTypes::FeedbackResult ToCpp(const FHaivenRestFeedbackResult& Value)
	{
		Haiven::RestTypes::FeedbackResult Result;
		if (Value.bHasLabel)
		{
			Result.Label = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Label);
		}
		if (Value.bHasRunId)
		{
			Result.RunId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.RunId);
		}
		if (Value.bHasSaved)
		{
			Result.Saved = Value.Saved;
		}
		return Result;
	}

	FHaivenRestFeedbackScreenshot FromCpp(const Haiven::RestTypes::FeedbackScreenshot& Value)
	{
		FHaivenRestFeedbackScreenshot Result;
		Result.bHasFileName = Value.FileName.has_value();
		if (Value.FileName)
		{
			Result.FileName = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.FileName));
		}
		Result.bHasRawContent = Value.RawContent.has_value();
		if (Value.RawContent)
		{
			Result.RawContent = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.RawContent));
		}
		return Result;
	}

	Haiven::RestTypes::FeedbackScreenshot ToCpp(const FHaivenRestFeedbackScreenshot& Value)
	{
		Haiven::RestTypes::FeedbackScreenshot Result;
		if (Value.bHasFileName)
		{
			Result.FileName = HaivenBlueprintRestTypesDetail::ToUtf8(Value.FileName);
		}
		if (Value.bHasRawContent)
		{
			Result.RawContent = HaivenBlueprintRestTypesDetail::ToUtf8(Value.RawContent);
		}
		return Result;
	}

	FHaivenRestReactor FromCpp(const Haiven::RestTypes::Reactor& Value)
	{
		FHaivenRestReactor Result;
		Result.bHasDisplayName = Value.DisplayName.has_value();
		if (Value.DisplayName)
		{
			Result.DisplayName = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.DisplayName));
		}
		Result.bHasId = Value.Id.has_value();
		if (Value.Id)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Id));
		}
		return Result;
	}

	Haiven::RestTypes::Reactor ToCpp(const FHaivenRestReactor& Value)
	{
		Haiven::RestTypes::Reactor Result;
		if (Value.bHasDisplayName)
		{
			Result.DisplayName = HaivenBlueprintRestTypesDetail::ToUtf8(Value.DisplayName);
		}
		if (Value.bHasId)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Id);
		}
		return Result;
	}

	FHaivenRestReaction FromCpp(const Haiven::RestTypes::Reaction& Value)
	{
		FHaivenRestReaction Result;
		Result.bHasCount = Value.Count.has_value();
		if (Value.Count)
		{
			Result.Count = (*Value.Count);
		}
		Result.bHasEmoji = Value.Emoji.has_value();
		if (Value.Emoji)
		{
			Result.Emoji = FromCpp((*Value.Emoji));
		}
		Result.bHasMe = Value.Me.has_value();
		if (Value.Me)
		{
			Result.Me = (*Value.Me);
		}
		Result.bHasUsers = Value.Users.has_value();
		if (Value.Users)
		{
			for (const auto& Item : (*Value.Users))
			{
				Result.Users.Add(FromCpp(Item));
			}
		}
		return Result;
	}

	Haiven::RestTypes::Reaction ToCpp(const FHaivenRestReaction& Value)
	{
		Haiven::RestTypes::Reaction Result;
		if (Value.bHasCount)
		{
			Result.Count = Value.Count;
		}
		if (Value.bHasEmoji)
		{
			Result.Emoji = ToCpp(Value.Emoji);
		}
		if (Value.bHasMe)
		{
			Result.Me = Value.Me;
		}
		if (Value.bHasUsers)
		{
			std::vector<Haiven::RestTypes::Reactor> UsersItems;
			UsersItems.reserve(Value.Users.Num());
			for (const auto& Item : Value.Users)
			{
				UsersItems.push_back(ToCpp(Item));
			}
			Result.Users = std::move(UsersItems);
		}
		return Result;
	}

	FHaivenRestMessageResponse FromCpp(const Haiven::RestTypes::MessageResponse& Value)
	{
		FHaivenRestMessageResponse Result;
		Result.bHasAuthor = Value.Author.has_value();
		if (Value.Author)
		{
			Result.Author = FromCpp((*Value.Author));
		}
		Result.bHasAuthorId = Value.AuthorId.has_value();
		if (Value.AuthorId)
		{
			Result.AuthorId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.AuthorId));
		}
		Result.bHasChannelId = Value.ChannelId.has_value();
		if (Value.ChannelId)
		{
			Result.ChannelId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ChannelId));
		}
		Result.bHasContent = Value.Content.has_value();
		if (Value.Content)
		{
			Result.Content = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Content));
		}
		Result.bHasCreatedAt = Value.CreatedAt.has_value();
		if (Value.CreatedAt)
		{
			Result.CreatedAt = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.CreatedAt));
		}
		Result.bHasCustomEmoji = Value.CustomEmoji.has_value();
		if (Value.CustomEmoji)
		{
			for (const auto& Item : (*Value.CustomEmoji))
			{
				Result.CustomEmoji.Add(FromCpp(Item));
			}
		}
		Result.bHasId = Value.Id.has_value();
		if (Value.Id)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Id));
		}
		Result.bHasLastReplyTime = Value.LastReplyTime.has_value();
		if (Value.LastReplyTime)
		{
			Result.LastReplyTime = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.LastReplyTime));
		}
		Result.bHasParentMessageId = Value.ParentMessageId.has_value();
		if (Value.ParentMessageId)
		{
			Result.ParentMessageId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ParentMessageId));
		}
		Result.bHasReactions = Value.Reactions.has_value();
		if (Value.Reactions)
		{
			for (const auto& Item : (*Value.Reactions))
			{
				Result.Reactions.Add(FromCpp(Item));
			}
		}
		Result.bHasReplyCount = Value.ReplyCount.has_value();
		if (Value.ReplyCount)
		{
			Result.ReplyCount = (*Value.ReplyCount);
		}
		Result.bHasUpdatedAt = Value.UpdatedAt.has_value();
		if (Value.UpdatedAt)
		{
			Result.UpdatedAt = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.UpdatedAt));
		}
		Result.bHasUserReplyIds = Value.UserReplyIds.has_value();
		if (Value.UserReplyIds)
		{
			for (const auto& Item : (*Value.UserReplyIds))
			{
				Result.UserReplyIds.Add(HaivenBlueprintRestTypesDetail::FromUtf8(Item));
			}
		}
		return Result;
	}

	Haiven::RestTypes::MessageResponse ToCpp(const FHaivenRestMessageResponse& Value)
	{
		Haiven::RestTypes::MessageResponse Result;
		if (Value.bHasAuthor)
		{
			Result.Author = ToCpp(Value.Author);
		}
		if (Value.bHasAuthorId)
		{
			Result.AuthorId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.AuthorId);
		}
		if (Value.bHasChannelId)
		{
			Result.ChannelId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ChannelId);
		}
		if (Value.bHasContent)
		{
			Result.Content = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Content);
		}
		if (Value.bHasCreatedAt)
		{
			Result.CreatedAt = HaivenBlueprintRestTypesDetail::ToUtf8(Value.CreatedAt);
		}
		if (Value.bHasCustomEmoji)
		{
			std::vector<Haiven::RestTypes::CustomEmoji> CustomEmojiItems;
			CustomEmojiItems.reserve(Value.CustomEmoji.Num());
			for (const auto& Item : Value.CustomEmoji)
			{
				CustomEmojiItems.push_back(ToCpp(Item));
			}
			Result.CustomEmoji = std::move(CustomEmojiItems);
		}
		if (Value.bHasId)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Id);
		}
		if (Value.bHasLastReplyTime)
		{
			Result.LastReplyTime = HaivenBlueprintRestTypesDetail::ToUtf8(Value.LastReplyTime);
		}
		if (Value.bHasParentMessageId)
		{
			Result.ParentMessageId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ParentMessageId);
		}
		if (Value.bHasReactions)
		{
			std::vector<Haiven::RestTypes::Reaction> ReactionsItems;
			ReactionsItems.reserve(Value.Reactions.Num());
			for (const auto& Item : Value.Reactions)
			{
				ReactionsItems.push_back(ToCpp(Item));
			}
			Result.Reactions = std::move(ReactionsItems);
		}
		if (Value.bHasReplyCount)
		{
			Result.ReplyCount = Value.ReplyCount;
		}
		if (Value.bHasUpdatedAt)
		{
			Result.UpdatedAt = HaivenBlueprintRestTypesDetail::ToUtf8(Value.UpdatedAt);
		}
		if (Value.bHasUserReplyIds)
		{
			std::vector<std::string> UserReplyIdsItems;
			UserReplyIdsItems.reserve(Value.UserReplyIds.Num());
			for (const auto& Item : Value.UserReplyIds)
			{
				UserReplyIdsItems.push_back(HaivenBlueprintRestTypesDetail::ToUtf8(Item));
			}
			Result.UserReplyIds = std::move(UserReplyIdsItems);
		}
		return Result;
	}

	FHaivenRestFetchMessagesResponse FromCpp(const Haiven::RestTypes::FetchMessagesResponse& Value)
	{
		FHaivenRestFetchMessagesResponse Result;
		Result.bHasCount = Value.Count.has_value();
		if (Value.Count)
		{
			Result.Count = (*Value.Count);
		}
		Result.bHasMessages = Value.Messages.has_value();
		if (Value.Messages)
		{
			for (const auto& Item : (*Value.Messages))
			{
				Result.Messages.Add(FromCpp(Item));
			}
		}
		Result.bHasNextCursor = Value.NextCursor.has_value();
		if (Value.NextCursor)
		{
			Result.NextCursor = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.NextCursor));
		}
		return Result;
	}

	Haiven::RestTypes::FetchMessagesResponse ToCpp(const FHaivenRestFetchMessagesResponse& Value)
	{
		Haiven::RestTypes::FetchMessagesResponse Result;
		if (Value.bHasCount)
		{
			Result.Count = Value.Count;
		}
		if (Value.bHasMessages)
		{
			std::vector<Haiven::RestTypes::MessageResponse> MessagesItems;
			MessagesItems.reserve(Value.Messages.Num());
			for (const auto& Item : Value.Messages)
			{
				MessagesItems.push_back(ToCpp(Item));
			}
			Result.Messages = std::move(MessagesItems);
		}
		if (Value.bHasNextCursor)
		{
			Result.NextCursor = HaivenBlueprintRestTypesDetail::ToUtf8(Value.NextCursor);
		}
		return Result;
	}

	FHaivenRestForgotPasswordRequest FromCpp(const Haiven::RestTypes::ForgotPasswordRequest& Value)
	{
		FHaivenRestForgotPasswordRequest Result;
		Result.bHasUsername = Value.Username.has_value();
		if (Value.Username)
		{
			Result.Username = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Username));
		}
		return Result;
	}

	Haiven::RestTypes::ForgotPasswordRequest ToCpp(const FHaivenRestForgotPasswordRequest& Value)
	{
		Haiven::RestTypes::ForgotPasswordRequest Result;
		if (Value.bHasUsername)
		{
			Result.Username = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Username);
		}
		return Result;
	}

	FHaivenRestFriendListing FromCpp(const Haiven::RestTypes::FriendListing& Value)
	{
		FHaivenRestFriendListing Result;
		Result.bHasAvatarFrame = Value.AvatarFrame.has_value();
		if (Value.AvatarFrame)
		{
			Result.AvatarFrame = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.AvatarFrame));
		}
		Result.bHasCreatedAt = Value.CreatedAt.has_value();
		if (Value.CreatedAt)
		{
			Result.CreatedAt = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.CreatedAt));
		}
		Result.bHasDisplayName = Value.DisplayName.has_value();
		if (Value.DisplayName)
		{
			Result.DisplayName = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.DisplayName));
		}
		Result.bHasFavorite = Value.Favorite.has_value();
		if (Value.Favorite)
		{
			Result.Favorite = (*Value.Favorite);
		}
		Result.bHasFriendId = Value.FriendId.has_value();
		if (Value.FriendId)
		{
			Result.FriendId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.FriendId));
		}
		Result.bHasId = Value.Id.has_value();
		if (Value.Id)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Id));
		}
		Result.bHasLastSeenAt = Value.LastSeenAt.has_value();
		if (Value.LastSeenAt)
		{
			Result.LastSeenAt = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.LastSeenAt));
		}
		Result.bHasPresence = Value.Presence.has_value();
		if (Value.Presence)
		{
			Result.Presence = FromCpp((*Value.Presence));
		}
		Result.bHasProfileImageUrl = Value.ProfileImageUrl.has_value();
		if (Value.ProfileImageUrl)
		{
			Result.ProfileImageUrl = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ProfileImageUrl));
		}
		Result.bHasSortOrder = Value.SortOrder.has_value();
		if (Value.SortOrder)
		{
			Result.SortOrder = (*Value.SortOrder);
		}
		Result.bHasUsername = Value.Username.has_value();
		if (Value.Username)
		{
			Result.Username = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Username));
		}
		return Result;
	}

	Haiven::RestTypes::FriendListing ToCpp(const FHaivenRestFriendListing& Value)
	{
		Haiven::RestTypes::FriendListing Result;
		if (Value.bHasAvatarFrame)
		{
			Result.AvatarFrame = HaivenBlueprintRestTypesDetail::ToUtf8(Value.AvatarFrame);
		}
		if (Value.bHasCreatedAt)
		{
			Result.CreatedAt = HaivenBlueprintRestTypesDetail::ToUtf8(Value.CreatedAt);
		}
		if (Value.bHasDisplayName)
		{
			Result.DisplayName = HaivenBlueprintRestTypesDetail::ToUtf8(Value.DisplayName);
		}
		if (Value.bHasFavorite)
		{
			Result.Favorite = Value.Favorite;
		}
		if (Value.bHasFriendId)
		{
			Result.FriendId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.FriendId);
		}
		if (Value.bHasId)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Id);
		}
		if (Value.bHasLastSeenAt)
		{
			Result.LastSeenAt = HaivenBlueprintRestTypesDetail::ToUtf8(Value.LastSeenAt);
		}
		if (Value.bHasPresence)
		{
			Result.Presence = ToCpp(Value.Presence);
		}
		if (Value.bHasProfileImageUrl)
		{
			Result.ProfileImageUrl = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ProfileImageUrl);
		}
		if (Value.bHasSortOrder)
		{
			Result.SortOrder = Value.SortOrder;
		}
		if (Value.bHasUsername)
		{
			Result.Username = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Username);
		}
		return Result;
	}

	FHaivenRestFriendOptions FromCpp(const Haiven::RestTypes::FriendOptions& Value)
	{
		FHaivenRestFriendOptions Result;
		Result.bHasFavorite = Value.Favorite.has_value();
		if (Value.Favorite)
		{
			Result.Favorite = (*Value.Favorite);
		}
		Result.bHasSortOrder = Value.SortOrder.has_value();
		if (Value.SortOrder)
		{
			Result.SortOrder = (*Value.SortOrder);
		}
		return Result;
	}

	Haiven::RestTypes::FriendOptions ToCpp(const FHaivenRestFriendOptions& Value)
	{
		Haiven::RestTypes::FriendOptions Result;
		if (Value.bHasFavorite)
		{
			Result.Favorite = Value.Favorite;
		}
		if (Value.bHasSortOrder)
		{
			Result.SortOrder = Value.SortOrder;
		}
		return Result;
	}

	FHaivenRestFriendRequest FromCpp(const Haiven::RestTypes::FriendRequest& Value)
	{
		FHaivenRestFriendRequest Result;
		Result.bHasAvatarFrame = Value.AvatarFrame.has_value();
		if (Value.AvatarFrame)
		{
			Result.AvatarFrame = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.AvatarFrame));
		}
		Result.bHasCreatedAt = Value.CreatedAt.has_value();
		if (Value.CreatedAt)
		{
			Result.CreatedAt = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.CreatedAt));
		}
		Result.bHasDisplayName = Value.DisplayName.has_value();
		if (Value.DisplayName)
		{
			Result.DisplayName = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.DisplayName));
		}
		Result.bHasFriendId = Value.FriendId.has_value();
		if (Value.FriendId)
		{
			Result.FriendId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.FriendId));
		}
		Result.bHasId = Value.Id.has_value();
		if (Value.Id)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Id));
		}
		Result.bHasProfileImageUrl = Value.ProfileImageUrl.has_value();
		if (Value.ProfileImageUrl)
		{
			Result.ProfileImageUrl = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ProfileImageUrl));
		}
		Result.bHasUsername = Value.Username.has_value();
		if (Value.Username)
		{
			Result.Username = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Username));
		}
		return Result;
	}

	Haiven::RestTypes::FriendRequest ToCpp(const FHaivenRestFriendRequest& Value)
	{
		Haiven::RestTypes::FriendRequest Result;
		if (Value.bHasAvatarFrame)
		{
			Result.AvatarFrame = HaivenBlueprintRestTypesDetail::ToUtf8(Value.AvatarFrame);
		}
		if (Value.bHasCreatedAt)
		{
			Result.CreatedAt = HaivenBlueprintRestTypesDetail::ToUtf8(Value.CreatedAt);
		}
		if (Value.bHasDisplayName)
		{
			Result.DisplayName = HaivenBlueprintRestTypesDetail::ToUtf8(Value.DisplayName);
		}
		if (Value.bHasFriendId)
		{
			Result.FriendId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.FriendId);
		}
		if (Value.bHasId)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Id);
		}
		if (Value.bHasProfileImageUrl)
		{
			Result.ProfileImageUrl = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ProfileImageUrl);
		}
		if (Value.bHasUsername)
		{
			Result.Username = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Username);
		}
		return Result;
	}

	FHaivenRestGameAccessResponse FromCpp(const Haiven::RestTypes::GameAccessResponse& Value)
	{
		FHaivenRestGameAccessResponse Result;
		Result.bHasAccess = Value.Access.has_value();
		if (Value.Access)
		{
			Result.Access = (*Value.Access);
		}
		Result.bHasBasis = Value.Basis.has_value();
		if (Value.Basis)
		{
			Result.Basis = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Basis));
		}
		Result.bHasPermanent = Value.Permanent.has_value();
		if (Value.Permanent)
		{
			Result.Permanent = (*Value.Permanent);
		}
		Result.bHasRefundHold = Value.RefundHold.has_value();
		if (Value.RefundHold)
		{
			Result.RefundHold = (*Value.RefundHold);
		}
		Result.bHasValidTo = Value.ValidTo.has_value();
		if (Value.ValidTo)
		{
			Result.ValidTo = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ValidTo));
		}
		return Result;
	}

	Haiven::RestTypes::GameAccessResponse ToCpp(const FHaivenRestGameAccessResponse& Value)
	{
		Haiven::RestTypes::GameAccessResponse Result;
		if (Value.bHasAccess)
		{
			Result.Access = Value.Access;
		}
		if (Value.bHasBasis)
		{
			Result.Basis = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Basis);
		}
		if (Value.bHasPermanent)
		{
			Result.Permanent = Value.Permanent;
		}
		if (Value.bHasRefundHold)
		{
			Result.RefundHold = Value.RefundHold;
		}
		if (Value.bHasValidTo)
		{
			Result.ValidTo = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ValidTo);
		}
		return Result;
	}

	FHaivenRestGameCredentialResponse FromCpp(const Haiven::RestTypes::GameCredentialResponse& Value)
	{
		FHaivenRestGameCredentialResponse Result;
		Result.bHasAppId = Value.AppId.has_value();
		if (Value.AppId)
		{
			Result.AppId = (*Value.AppId);
		}
		Result.bHasCredentialId = Value.CredentialId.has_value();
		if (Value.CredentialId)
		{
			Result.CredentialId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.CredentialId));
		}
		Result.bHasExpiresAt = Value.ExpiresAt.has_value();
		if (Value.ExpiresAt)
		{
			Result.ExpiresAt = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ExpiresAt));
		}
		Result.bHasGameTitle = Value.GameTitle.has_value();
		if (Value.GameTitle)
		{
			Result.GameTitle = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.GameTitle));
		}
		Result.bHasIntegrationId = Value.IntegrationId.has_value();
		if (Value.IntegrationId)
		{
			Result.IntegrationId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.IntegrationId));
		}
		Result.bHasIssuedAt = Value.IssuedAt.has_value();
		if (Value.IssuedAt)
		{
			Result.IssuedAt = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.IssuedAt));
		}
		Result.bHasRevokedAt = Value.RevokedAt.has_value();
		if (Value.RevokedAt)
		{
			Result.RevokedAt = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.RevokedAt));
		}
		Result.bHasSignedOutAt = Value.SignedOutAt.has_value();
		if (Value.SignedOutAt)
		{
			Result.SignedOutAt = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.SignedOutAt));
		}
		return Result;
	}

	Haiven::RestTypes::GameCredentialResponse ToCpp(const FHaivenRestGameCredentialResponse& Value)
	{
		Haiven::RestTypes::GameCredentialResponse Result;
		if (Value.bHasAppId)
		{
			Result.AppId = Value.AppId;
		}
		if (Value.bHasCredentialId)
		{
			Result.CredentialId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.CredentialId);
		}
		if (Value.bHasExpiresAt)
		{
			Result.ExpiresAt = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ExpiresAt);
		}
		if (Value.bHasGameTitle)
		{
			Result.GameTitle = HaivenBlueprintRestTypesDetail::ToUtf8(Value.GameTitle);
		}
		if (Value.bHasIntegrationId)
		{
			Result.IntegrationId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.IntegrationId);
		}
		if (Value.bHasIssuedAt)
		{
			Result.IssuedAt = HaivenBlueprintRestTypesDetail::ToUtf8(Value.IssuedAt);
		}
		if (Value.bHasRevokedAt)
		{
			Result.RevokedAt = HaivenBlueprintRestTypesDetail::ToUtf8(Value.RevokedAt);
		}
		if (Value.bHasSignedOutAt)
		{
			Result.SignedOutAt = HaivenBlueprintRestTypesDetail::ToUtf8(Value.SignedOutAt);
		}
		return Result;
	}

	FHaivenRestGameCredentialsResponse FromCpp(const Haiven::RestTypes::GameCredentialsResponse& Value)
	{
		FHaivenRestGameCredentialsResponse Result;
		Result.bHasItems = Value.Items.has_value();
		if (Value.Items)
		{
			for (const auto& Item : (*Value.Items))
			{
				Result.Items.Add(FromCpp(Item));
			}
		}
		return Result;
	}

	Haiven::RestTypes::GameCredentialsResponse ToCpp(const FHaivenRestGameCredentialsResponse& Value)
	{
		Haiven::RestTypes::GameCredentialsResponse Result;
		if (Value.bHasItems)
		{
			std::vector<Haiven::RestTypes::GameCredentialResponse> ItemsItems;
			ItemsItems.reserve(Value.Items.Num());
			for (const auto& Item : Value.Items)
			{
				ItemsItems.push_back(ToCpp(Item));
			}
			Result.Items = std::move(ItemsItems);
		}
		return Result;
	}

	FHaivenRestGenerateOTPResponse FromCpp(const Haiven::RestTypes::GenerateOTPResponse& Value)
	{
		FHaivenRestGenerateOTPResponse Result;
		Result.bHasExpiresAt = Value.ExpiresAt.has_value();
		if (Value.ExpiresAt)
		{
			Result.ExpiresAt = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ExpiresAt));
		}
		Result.bHasOtp = Value.Otp.has_value();
		if (Value.Otp)
		{
			Result.Otp = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Otp));
		}
		return Result;
	}

	Haiven::RestTypes::GenerateOTPResponse ToCpp(const FHaivenRestGenerateOTPResponse& Value)
	{
		Haiven::RestTypes::GenerateOTPResponse Result;
		if (Value.bHasExpiresAt)
		{
			Result.ExpiresAt = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ExpiresAt);
		}
		if (Value.bHasOtp)
		{
			Result.Otp = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Otp);
		}
		return Result;
	}

	FHaivenRestGlobalChat FromCpp(const Haiven::RestTypes::GlobalChat& Value)
	{
		FHaivenRestGlobalChat Result;
		Result.bHasChatChannelId = Value.ChatChannelId.has_value();
		if (Value.ChatChannelId)
		{
			Result.ChatChannelId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ChatChannelId));
		}
		Result.bHasKey = Value.Key.has_value();
		if (Value.Key)
		{
			Result.Key = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Key));
		}
		return Result;
	}

	Haiven::RestTypes::GlobalChat ToCpp(const FHaivenRestGlobalChat& Value)
	{
		Haiven::RestTypes::GlobalChat Result;
		if (Value.bHasChatChannelId)
		{
			Result.ChatChannelId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ChatChannelId);
		}
		if (Value.bHasKey)
		{
			Result.Key = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Key);
		}
		return Result;
	}

	FHaivenRestGrantItemResponse FromCpp(const Haiven::RestTypes::GrantItemResponse& Value)
	{
		FHaivenRestGrantItemResponse Result;
		Result.bHasEventId = Value.EventId.has_value();
		if (Value.EventId)
		{
			Result.EventId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.EventId));
		}
		Result.bHasItemRef = Value.ItemRef.has_value();
		if (Value.ItemRef)
		{
			Result.ItemRef = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ItemRef));
		}
		Result.bHasQuantity = Value.Quantity.has_value();
		if (Value.Quantity)
		{
			Result.Quantity = (*Value.Quantity);
		}
		Result.bHasRevision = Value.Revision.has_value();
		if (Value.Revision)
		{
			Result.Revision = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Revision));
		}
		return Result;
	}

	Haiven::RestTypes::GrantItemResponse ToCpp(const FHaivenRestGrantItemResponse& Value)
	{
		Haiven::RestTypes::GrantItemResponse Result;
		if (Value.bHasEventId)
		{
			Result.EventId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.EventId);
		}
		if (Value.bHasItemRef)
		{
			Result.ItemRef = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ItemRef);
		}
		if (Value.bHasQuantity)
		{
			Result.Quantity = Value.Quantity;
		}
		if (Value.bHasRevision)
		{
			Result.Revision = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Revision);
		}
		return Result;
	}

	FHaivenRestGroupResponse FromCpp(const Haiven::RestTypes::GroupResponse& Value)
	{
		FHaivenRestGroupResponse Result;
		Result.bHasColor = Value.Color.has_value();
		if (Value.Color)
		{
			Result.Color = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Color));
		}
		Result.bHasCommunityId = Value.CommunityId.has_value();
		if (Value.CommunityId)
		{
			Result.CommunityId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.CommunityId));
		}
		Result.bHasCreatedAt = Value.CreatedAt.has_value();
		if (Value.CreatedAt)
		{
			Result.CreatedAt = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.CreatedAt));
		}
		Result.bHasIcon = Value.Icon.has_value();
		if (Value.Icon)
		{
			Result.Icon = FromCpp((*Value.Icon));
		}
		Result.bHasId = Value.Id.has_value();
		if (Value.Id)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Id));
		}
		Result.bHasName = Value.Name.has_value();
		if (Value.Name)
		{
			Result.Name = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Name));
		}
		Result.bHasUpdatedAt = Value.UpdatedAt.has_value();
		if (Value.UpdatedAt)
		{
			Result.UpdatedAt = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.UpdatedAt));
		}
		return Result;
	}

	Haiven::RestTypes::GroupResponse ToCpp(const FHaivenRestGroupResponse& Value)
	{
		Haiven::RestTypes::GroupResponse Result;
		if (Value.bHasColor)
		{
			Result.Color = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Color);
		}
		if (Value.bHasCommunityId)
		{
			Result.CommunityId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.CommunityId);
		}
		if (Value.bHasCreatedAt)
		{
			Result.CreatedAt = HaivenBlueprintRestTypesDetail::ToUtf8(Value.CreatedAt);
		}
		if (Value.bHasIcon)
		{
			Result.Icon = ToCpp(Value.Icon);
		}
		if (Value.bHasId)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Id);
		}
		if (Value.bHasName)
		{
			Result.Name = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Name);
		}
		if (Value.bHasUpdatedAt)
		{
			Result.UpdatedAt = HaivenBlueprintRestTypesDetail::ToUtf8(Value.UpdatedAt);
		}
		return Result;
	}

	FHaivenRestHandoffCredential FromCpp(const Haiven::RestTypes::HandoffCredential& Value)
	{
		FHaivenRestHandoffCredential Result;
		Result.bHasAccessToken = Value.AccessToken.has_value();
		if (Value.AccessToken)
		{
			Result.AccessToken = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.AccessToken));
		}
		Result.bHasChat = Value.Chat.has_value();
		if (Value.Chat)
		{
			Result.Chat = FromCpp((*Value.Chat));
		}
		Result.bHasExpiresAt = Value.ExpiresAt.has_value();
		if (Value.ExpiresAt)
		{
			Result.ExpiresAt = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ExpiresAt));
		}
		Result.bHasTokenType = Value.TokenType.has_value();
		if (Value.TokenType)
		{
			Result.TokenType = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.TokenType));
		}
		return Result;
	}

	Haiven::RestTypes::HandoffCredential ToCpp(const FHaivenRestHandoffCredential& Value)
	{
		Haiven::RestTypes::HandoffCredential Result;
		if (Value.bHasAccessToken)
		{
			Result.AccessToken = HaivenBlueprintRestTypesDetail::ToUtf8(Value.AccessToken);
		}
		if (Value.bHasChat)
		{
			Result.Chat = ToCpp(Value.Chat);
		}
		if (Value.bHasExpiresAt)
		{
			Result.ExpiresAt = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ExpiresAt);
		}
		if (Value.bHasTokenType)
		{
			Result.TokenType = HaivenBlueprintRestTypesDetail::ToUtf8(Value.TokenType);
		}
		return Result;
	}

	FHaivenRestHandoffEntry FromCpp(const Haiven::RestTypes::HandoffEntry& Value)
	{
		FHaivenRestHandoffEntry Result;
		Result.bHasCompletion = Value.Completion.has_value();
		if (Value.Completion)
		{
			Result.Completion = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Completion));
		}
		Result.bHasDisplayName = Value.DisplayName.has_value();
		if (Value.DisplayName)
		{
			Result.DisplayName = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.DisplayName));
		}
		Result.bHasEnvironmentId = Value.EnvironmentId.has_value();
		if (Value.EnvironmentId)
		{
			Result.EnvironmentId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.EnvironmentId));
		}
		Result.bHasInstructions = Value.Instructions.has_value();
		if (Value.Instructions)
		{
			Result.Instructions = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Instructions));
		}
		Result.bHasInstructionsId = Value.InstructionsId.has_value();
		if (Value.InstructionsId)
		{
			Result.InstructionsId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.InstructionsId));
		}
		Result.bHasIntegrationId = Value.IntegrationId.has_value();
		if (Value.IntegrationId)
		{
			Result.IntegrationId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.IntegrationId));
		}
		Result.bHasRedirectUri = Value.RedirectUri.has_value();
		if (Value.RedirectUri)
		{
			Result.RedirectUri = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.RedirectUri));
		}
		return Result;
	}

	Haiven::RestTypes::HandoffEntry ToCpp(const FHaivenRestHandoffEntry& Value)
	{
		Haiven::RestTypes::HandoffEntry Result;
		if (Value.bHasCompletion)
		{
			Result.Completion = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Completion);
		}
		if (Value.bHasDisplayName)
		{
			Result.DisplayName = HaivenBlueprintRestTypesDetail::ToUtf8(Value.DisplayName);
		}
		if (Value.bHasEnvironmentId)
		{
			Result.EnvironmentId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.EnvironmentId);
		}
		if (Value.bHasInstructions)
		{
			Result.Instructions = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Instructions);
		}
		if (Value.bHasInstructionsId)
		{
			Result.InstructionsId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.InstructionsId);
		}
		if (Value.bHasIntegrationId)
		{
			Result.IntegrationId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.IntegrationId);
		}
		if (Value.bHasRedirectUri)
		{
			Result.RedirectUri = HaivenBlueprintRestTypesDetail::ToUtf8(Value.RedirectUri);
		}
		return Result;
	}

	FHaivenRestIDVerificationRequest FromCpp(const Haiven::RestTypes::IDVerificationRequest& Value)
	{
		FHaivenRestIDVerificationRequest Result;
		Result.bHasCriteria = Value.Criteria.has_value();
		if (Value.Criteria)
		{
			Result.Criteria = FromCpp((*Value.Criteria));
		}
		Result.bHasOptions = Value.Options.has_value();
		if (Value.Options)
		{
			Result.Options = FromCpp((*Value.Options));
		}
		Result.bHasSubjectEmail = Value.SubjectEmail.has_value();
		if (Value.SubjectEmail)
		{
			Result.SubjectEmail = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.SubjectEmail));
		}
		return Result;
	}

	Haiven::RestTypes::IDVerificationRequest ToCpp(const FHaivenRestIDVerificationRequest& Value)
	{
		Haiven::RestTypes::IDVerificationRequest Result;
		if (Value.bHasCriteria)
		{
			Result.Criteria = ToCpp(Value.Criteria);
		}
		if (Value.bHasOptions)
		{
			Result.Options = ToCpp(Value.Options);
		}
		if (Value.bHasSubjectEmail)
		{
			Result.SubjectEmail = HaivenBlueprintRestTypesDetail::ToUtf8(Value.SubjectEmail);
		}
		return Result;
	}

	FHaivenRestIngestAnalyticsRequest FromCpp(const Haiven::RestTypes::IngestAnalyticsRequest& Value)
	{
		FHaivenRestIngestAnalyticsRequest Result;
		Result.bHasContext = Value.Context.has_value();
		if (Value.Context)
		{
			Result.Context = FromCpp((*Value.Context));
		}
		Result.bHasEvents = Value.Events.has_value();
		if (Value.Events)
		{
			for (const auto& Item : (*Value.Events))
			{
				Result.Events.Add(FromCpp(Item));
			}
		}
		return Result;
	}

	Haiven::RestTypes::IngestAnalyticsRequest ToCpp(const FHaivenRestIngestAnalyticsRequest& Value)
	{
		Haiven::RestTypes::IngestAnalyticsRequest Result;
		if (Value.bHasContext)
		{
			Result.Context = ToCpp(Value.Context);
		}
		if (Value.bHasEvents)
		{
			std::vector<Haiven::RestTypes::AnalyticsEvent> EventsItems;
			EventsItems.reserve(Value.Events.Num());
			for (const auto& Item : Value.Events)
			{
				EventsItems.push_back(ToCpp(Item));
			}
			Result.Events = std::move(EventsItems);
		}
		return Result;
	}

	FHaivenRestIngestAnalyticsResponse FromCpp(const Haiven::RestTypes::IngestAnalyticsResponse& Value)
	{
		FHaivenRestIngestAnalyticsResponse Result;
		Result.bHasAccepted = Value.Accepted.has_value();
		if (Value.Accepted)
		{
			Result.Accepted = (*Value.Accepted);
		}
		Result.bHasDuplicate = Value.Duplicate.has_value();
		if (Value.Duplicate)
		{
			Result.Duplicate = (*Value.Duplicate);
		}
		Result.bHasRejected = Value.Rejected.has_value();
		if (Value.Rejected)
		{
			for (const auto& Item : (*Value.Rejected))
			{
				Result.Rejected.Add(FromCpp(Item));
			}
		}
		return Result;
	}

	Haiven::RestTypes::IngestAnalyticsResponse ToCpp(const FHaivenRestIngestAnalyticsResponse& Value)
	{
		Haiven::RestTypes::IngestAnalyticsResponse Result;
		if (Value.bHasAccepted)
		{
			Result.Accepted = Value.Accepted;
		}
		if (Value.bHasDuplicate)
		{
			Result.Duplicate = Value.Duplicate;
		}
		if (Value.bHasRejected)
		{
			std::vector<Haiven::RestTypes::AnalyticsRejection> RejectedItems;
			RejectedItems.reserve(Value.Rejected.Num());
			for (const auto& Item : Value.Rejected)
			{
				RejectedItems.push_back(ToCpp(Item));
			}
			Result.Rejected = std::move(RejectedItems);
		}
		return Result;
	}

	FHaivenRestInterests FromCpp(const Haiven::RestTypes::Interests& Value)
	{
		FHaivenRestInterests Result;
		Result.bHasCommunity = Value.Community.has_value();
		if (Value.Community)
		{
			Result.Community = (*Value.Community);
		}
		Result.bHasDevelop = Value.Develop.has_value();
		if (Value.Develop)
		{
			Result.Develop = (*Value.Develop);
		}
		Result.bHasInfluence = Value.Influence.has_value();
		if (Value.Influence)
		{
			Result.Influence = (*Value.Influence);
		}
		Result.bHasPlay = Value.Play.has_value();
		if (Value.Play)
		{
			Result.Play = (*Value.Play);
		}
		return Result;
	}

	Haiven::RestTypes::Interests ToCpp(const FHaivenRestInterests& Value)
	{
		Haiven::RestTypes::Interests Result;
		if (Value.bHasCommunity)
		{
			Result.Community = Value.Community;
		}
		if (Value.bHasDevelop)
		{
			Result.Develop = Value.Develop;
		}
		if (Value.bHasInfluence)
		{
			Result.Influence = Value.Influence;
		}
		if (Value.bHasPlay)
		{
			Result.Play = Value.Play;
		}
		return Result;
	}

	FHaivenRestInventoryItemResponse FromCpp(const Haiven::RestTypes::InventoryItemResponse& Value)
	{
		FHaivenRestInventoryItemResponse Result;
		Result.bHasAppId = Value.AppId.has_value();
		if (Value.AppId)
		{
			Result.AppId = (*Value.AppId);
		}
		Result.bHasConsumable = Value.Consumable.has_value();
		if (Value.Consumable)
		{
			Result.Consumable = (*Value.Consumable);
		}
		Result.bHasConsumeAccess = Value.ConsumeAccess.has_value();
		if (Value.ConsumeAccess)
		{
			Result.ConsumeAccess = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ConsumeAccess));
		}
		Result.bHasKind = Value.Kind.has_value();
		if (Value.Kind)
		{
			Result.Kind = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Kind));
		}
		Result.bHasQuantity = Value.Quantity.has_value();
		if (Value.Quantity)
		{
			Result.Quantity = (*Value.Quantity);
		}
		Result.bHasRef = Value.Ref.has_value();
		if (Value.Ref)
		{
			Result.Ref = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Ref));
		}
		Result.bHasSource = Value.Source.has_value();
		if (Value.Source)
		{
			Result.Source = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Source));
		}
		return Result;
	}

	Haiven::RestTypes::InventoryItemResponse ToCpp(const FHaivenRestInventoryItemResponse& Value)
	{
		Haiven::RestTypes::InventoryItemResponse Result;
		if (Value.bHasAppId)
		{
			Result.AppId = Value.AppId;
		}
		if (Value.bHasConsumable)
		{
			Result.Consumable = Value.Consumable;
		}
		if (Value.bHasConsumeAccess)
		{
			Result.ConsumeAccess = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ConsumeAccess);
		}
		if (Value.bHasKind)
		{
			Result.Kind = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Kind);
		}
		if (Value.bHasQuantity)
		{
			Result.Quantity = Value.Quantity;
		}
		if (Value.bHasRef)
		{
			Result.Ref = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Ref);
		}
		if (Value.bHasSource)
		{
			Result.Source = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Source);
		}
		return Result;
	}

	FHaivenRestInventoryResponse FromCpp(const Haiven::RestTypes::InventoryResponse& Value)
	{
		FHaivenRestInventoryResponse Result;
		Result.bHasItems = Value.Items.has_value();
		if (Value.Items)
		{
			for (const auto& Item : (*Value.Items))
			{
				Result.Items.Add(FromCpp(Item));
			}
		}
		Result.bHasRevision = Value.Revision.has_value();
		if (Value.Revision)
		{
			Result.Revision = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Revision));
		}
		Result.bHasSnapshot = Value.Snapshot.has_value();
		if (Value.Snapshot)
		{
			Result.Snapshot = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Snapshot));
		}
		return Result;
	}

	Haiven::RestTypes::InventoryResponse ToCpp(const FHaivenRestInventoryResponse& Value)
	{
		Haiven::RestTypes::InventoryResponse Result;
		if (Value.bHasItems)
		{
			std::vector<Haiven::RestTypes::InventoryItemResponse> ItemsItems;
			ItemsItems.reserve(Value.Items.Num());
			for (const auto& Item : Value.Items)
			{
				ItemsItems.push_back(ToCpp(Item));
			}
			Result.Items = std::move(ItemsItems);
		}
		if (Value.bHasRevision)
		{
			Result.Revision = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Revision);
		}
		if (Value.bHasSnapshot)
		{
			Result.Snapshot = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Snapshot);
		}
		return Result;
	}

	FHaivenRestInviteRequest FromCpp(const Haiven::RestTypes::InviteRequest& Value)
	{
		FHaivenRestInviteRequest Result;
		Result.bHasUserId = Value.UserId.has_value();
		if (Value.UserId)
		{
			Result.UserId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.UserId));
		}
		return Result;
	}

	Haiven::RestTypes::InviteRequest ToCpp(const FHaivenRestInviteRequest& Value)
	{
		Haiven::RestTypes::InviteRequest Result;
		if (Value.bHasUserId)
		{
			Result.UserId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.UserId);
		}
		return Result;
	}

	FHaivenRestUserInfo FromCpp(const Haiven::RestTypes::UserInfo& Value)
	{
		FHaivenRestUserInfo Result;
		Result.bHasAvatarFrame = Value.AvatarFrame.has_value();
		if (Value.AvatarFrame)
		{
			Result.AvatarFrame = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.AvatarFrame));
		}
		Result.bHasDisplayName = Value.DisplayName.has_value();
		if (Value.DisplayName)
		{
			Result.DisplayName = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.DisplayName));
		}
		Result.bHasId = Value.Id.has_value();
		if (Value.Id)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Id));
		}
		Result.bHasProfileImageUrl = Value.ProfileImageUrl.has_value();
		if (Value.ProfileImageUrl)
		{
			Result.ProfileImageUrl = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ProfileImageUrl));
		}
		Result.bHasUsername = Value.Username.has_value();
		if (Value.Username)
		{
			Result.Username = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Username));
		}
		return Result;
	}

	Haiven::RestTypes::UserInfo ToCpp(const FHaivenRestUserInfo& Value)
	{
		Haiven::RestTypes::UserInfo Result;
		if (Value.bHasAvatarFrame)
		{
			Result.AvatarFrame = HaivenBlueprintRestTypesDetail::ToUtf8(Value.AvatarFrame);
		}
		if (Value.bHasDisplayName)
		{
			Result.DisplayName = HaivenBlueprintRestTypesDetail::ToUtf8(Value.DisplayName);
		}
		if (Value.bHasId)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Id);
		}
		if (Value.bHasProfileImageUrl)
		{
			Result.ProfileImageUrl = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ProfileImageUrl);
		}
		if (Value.bHasUsername)
		{
			Result.Username = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Username);
		}
		return Result;
	}

	FHaivenRestInviteResponse FromCpp(const Haiven::RestTypes::InviteResponse& Value)
	{
		FHaivenRestInviteResponse Result;
		Result.bHasAssignedRoles = Value.AssignedRoles.has_value();
		if (Value.AssignedRoles)
		{
			for (const auto& Item : (*Value.AssignedRoles))
			{
				Result.AssignedRoles.Add(HaivenBlueprintRestTypesDetail::FromUtf8(Item));
			}
		}
		Result.bHasCode = Value.Code.has_value();
		if (Value.Code)
		{
			Result.Code = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Code));
		}
		Result.bHasCommunity = Value.Community.has_value();
		if (Value.Community)
		{
			Result.Community = FromCpp((*Value.Community));
		}
		Result.bHasCreatedAt = Value.CreatedAt.has_value();
		if (Value.CreatedAt)
		{
			Result.CreatedAt = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.CreatedAt));
		}
		Result.bHasCreatedBy = Value.CreatedBy.has_value();
		if (Value.CreatedBy)
		{
			Result.CreatedBy = FromCpp((*Value.CreatedBy));
		}
		Result.bHasExpiresAt = Value.ExpiresAt.has_value();
		if (Value.ExpiresAt)
		{
			Result.ExpiresAt = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ExpiresAt));
		}
		Result.bHasIssuedByPlatform = Value.IssuedByPlatform.has_value();
		if (Value.IssuedByPlatform)
		{
			Result.IssuedByPlatform = (*Value.IssuedByPlatform);
		}
		Result.bHasStudio = Value.Studio.has_value();
		if (Value.Studio)
		{
			Result.Studio = FromCpp((*Value.Studio));
		}
		Result.bHasTarget = Value.Target.has_value();
		if (Value.Target)
		{
			Result.Target = FromCpp((*Value.Target));
		}
		Result.bHasUseCount = Value.UseCount.has_value();
		if (Value.UseCount)
		{
			Result.UseCount = (*Value.UseCount);
		}
		Result.bHasUsesAllowed = Value.UsesAllowed.has_value();
		if (Value.UsesAllowed)
		{
			Result.UsesAllowed = (*Value.UsesAllowed);
		}
		return Result;
	}

	Haiven::RestTypes::InviteResponse ToCpp(const FHaivenRestInviteResponse& Value)
	{
		Haiven::RestTypes::InviteResponse Result;
		if (Value.bHasAssignedRoles)
		{
			std::vector<std::string> AssignedRolesItems;
			AssignedRolesItems.reserve(Value.AssignedRoles.Num());
			for (const auto& Item : Value.AssignedRoles)
			{
				AssignedRolesItems.push_back(HaivenBlueprintRestTypesDetail::ToUtf8(Item));
			}
			Result.AssignedRoles = std::move(AssignedRolesItems);
		}
		if (Value.bHasCode)
		{
			Result.Code = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Code);
		}
		if (Value.bHasCommunity)
		{
			Result.Community = ToCpp(Value.Community);
		}
		if (Value.bHasCreatedAt)
		{
			Result.CreatedAt = HaivenBlueprintRestTypesDetail::ToUtf8(Value.CreatedAt);
		}
		if (Value.bHasCreatedBy)
		{
			Result.CreatedBy = ToCpp(Value.CreatedBy);
		}
		if (Value.bHasExpiresAt)
		{
			Result.ExpiresAt = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ExpiresAt);
		}
		if (Value.bHasIssuedByPlatform)
		{
			Result.IssuedByPlatform = Value.IssuedByPlatform;
		}
		if (Value.bHasStudio)
		{
			Result.Studio = ToCpp(Value.Studio);
		}
		if (Value.bHasTarget)
		{
			Result.Target = ToCpp(Value.Target);
		}
		if (Value.bHasUseCount)
		{
			Result.UseCount = Value.UseCount;
		}
		if (Value.bHasUsesAllowed)
		{
			Result.UsesAllowed = Value.UsesAllowed;
		}
		return Result;
	}

	FHaivenRestItemQuantityRequest FromCpp(const Haiven::RestTypes::ItemQuantityRequest& Value)
	{
		FHaivenRestItemQuantityRequest Result;
		Result.Quantity = Value.Quantity;
		return Result;
	}

	Haiven::RestTypes::ItemQuantityRequest ToCpp(const FHaivenRestItemQuantityRequest& Value)
	{
		Haiven::RestTypes::ItemQuantityRequest Result;
		Result.Quantity = Value.Quantity;
		return Result;
	}

	FHaivenRestJoinRequest FromCpp(const Haiven::RestTypes::JoinRequest& Value)
	{
		FHaivenRestJoinRequest Result;
		Result.bHasAdmissionId = Value.AdmissionId.has_value();
		if (Value.AdmissionId)
		{
			Result.AdmissionId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.AdmissionId));
		}
		Result.bHasConnectionId = Value.ConnectionId.has_value();
		if (Value.ConnectionId)
		{
			Result.ConnectionId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ConnectionId));
		}
		Result.bHasJoinCode = Value.JoinCode.has_value();
		if (Value.JoinCode)
		{
			Result.JoinCode = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.JoinCode));
		}
		Result.bHasResumeToken = Value.ResumeToken.has_value();
		if (Value.ResumeToken)
		{
			Result.ResumeToken = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ResumeToken));
		}
		return Result;
	}

	Haiven::RestTypes::JoinRequest ToCpp(const FHaivenRestJoinRequest& Value)
	{
		Haiven::RestTypes::JoinRequest Result;
		if (Value.bHasAdmissionId)
		{
			Result.AdmissionId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.AdmissionId);
		}
		if (Value.bHasConnectionId)
		{
			Result.ConnectionId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ConnectionId);
		}
		if (Value.bHasJoinCode)
		{
			Result.JoinCode = HaivenBlueprintRestTypesDetail::ToUtf8(Value.JoinCode);
		}
		if (Value.bHasResumeToken)
		{
			Result.ResumeToken = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ResumeToken);
		}
		return Result;
	}

	FHaivenRestJoinResponse FromCpp(const Haiven::RestTypes::JoinResponse& Value)
	{
		FHaivenRestJoinResponse Result;
		Result.bHasChatChannelId = Value.ChatChannelId.has_value();
		if (Value.ChatChannelId)
		{
			Result.ChatChannelId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ChatChannelId));
		}
		Result.bHasHostUserId = Value.HostUserId.has_value();
		if (Value.HostUserId)
		{
			Result.HostUserId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.HostUserId));
		}
		Result.bHasJoinPayload = Value.JoinPayload.has_value();
		if (Value.JoinPayload)
		{
			Result.JoinPayload = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.JoinPayload));
		}
		Result.bHasParticipationId = Value.ParticipationId.has_value();
		if (Value.ParticipationId)
		{
			Result.ParticipationId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ParticipationId));
		}
		Result.bHasRelayPolicy = Value.RelayPolicy.has_value();
		if (Value.RelayPolicy)
		{
			Result.RelayPolicy = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.RelayPolicy));
		}
		Result.bHasSessionId = Value.SessionId.has_value();
		if (Value.SessionId)
		{
			Result.SessionId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.SessionId));
		}
		Result.bHasState = Value.State.has_value();
		if (Value.State)
		{
			Result.State = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.State));
		}
		return Result;
	}

	Haiven::RestTypes::JoinResponse ToCpp(const FHaivenRestJoinResponse& Value)
	{
		Haiven::RestTypes::JoinResponse Result;
		if (Value.bHasChatChannelId)
		{
			Result.ChatChannelId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ChatChannelId);
		}
		if (Value.bHasHostUserId)
		{
			Result.HostUserId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.HostUserId);
		}
		if (Value.bHasJoinPayload)
		{
			Result.JoinPayload = HaivenBlueprintRestTypesDetail::ToUtf8(Value.JoinPayload);
		}
		if (Value.bHasParticipationId)
		{
			Result.ParticipationId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ParticipationId);
		}
		if (Value.bHasRelayPolicy)
		{
			Result.RelayPolicy = HaivenBlueprintRestTypesDetail::ToUtf8(Value.RelayPolicy);
		}
		if (Value.bHasSessionId)
		{
			Result.SessionId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.SessionId);
		}
		if (Value.bHasState)
		{
			Result.State = HaivenBlueprintRestTypesDetail::ToUtf8(Value.State);
		}
		return Result;
	}

	FHaivenRestJurisdictionAppealRequest FromCpp(const Haiven::RestTypes::JurisdictionAppealRequest& Value)
	{
		FHaivenRestJurisdictionAppealRequest Result;
		Result.bHasClaimedJurisdiction = Value.ClaimedJurisdiction.has_value();
		if (Value.ClaimedJurisdiction)
		{
			Result.ClaimedJurisdiction = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ClaimedJurisdiction));
		}
		Result.bHasOptions = Value.Options.has_value();
		if (Value.Options)
		{
			Result.Options = FromCpp((*Value.Options));
		}
		return Result;
	}

	Haiven::RestTypes::JurisdictionAppealRequest ToCpp(const FHaivenRestJurisdictionAppealRequest& Value)
	{
		Haiven::RestTypes::JurisdictionAppealRequest Result;
		if (Value.bHasClaimedJurisdiction)
		{
			Result.ClaimedJurisdiction = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ClaimedJurisdiction);
		}
		if (Value.bHasOptions)
		{
			Result.Options = ToCpp(Value.Options);
		}
		return Result;
	}

	FHaivenRestKeysResponse FromCpp(const Haiven::RestTypes::KeysResponse& Value)
	{
		FHaivenRestKeysResponse Result;
		Result.bHasKeySet = Value.KeySet.has_value();
		if (Value.KeySet)
		{
			Result.KeySet = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.KeySet));
		}
		return Result;
	}

	Haiven::RestTypes::KeysResponse ToCpp(const FHaivenRestKeysResponse& Value)
	{
		Haiven::RestTypes::KeysResponse Result;
		if (Value.bHasKeySet)
		{
			Result.KeySet = HaivenBlueprintRestTypesDetail::ToUtf8(Value.KeySet);
		}
		return Result;
	}

	FHaivenRestListExternalLinks FromCpp(const Haiven::RestTypes::ListExternalLinks& Value)
	{
		FHaivenRestListExternalLinks Result;
		Result.bHasId = Value.Id.has_value();
		if (Value.Id)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Id));
		}
		Result.bHasLabel = Value.Label.has_value();
		if (Value.Label)
		{
			Result.Label = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Label));
		}
		Result.bHasLink = Value.Link.has_value();
		if (Value.Link)
		{
			Result.Link = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Link));
		}
		Result.bHasLinkType = Value.LinkType.has_value();
		if (Value.LinkType)
		{
			Result.LinkType = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.LinkType));
		}
		return Result;
	}

	Haiven::RestTypes::ListExternalLinks ToCpp(const FHaivenRestListExternalLinks& Value)
	{
		Haiven::RestTypes::ListExternalLinks Result;
		if (Value.bHasId)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Id);
		}
		if (Value.bHasLabel)
		{
			Result.Label = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Label);
		}
		if (Value.bHasLink)
		{
			Result.Link = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Link);
		}
		if (Value.bHasLinkType)
		{
			Result.LinkType = HaivenBlueprintRestTypesDetail::ToUtf8(Value.LinkType);
		}
		return Result;
	}

	FHaivenRestPack FromCpp(const Haiven::RestTypes::Pack& Value)
	{
		FHaivenRestPack Result;
		Result.bHasEmoji = Value.Emoji.has_value();
		if (Value.Emoji)
		{
			for (const auto& Item : (*Value.Emoji))
			{
				Result.Emoji.Add(FromCpp(Item));
			}
		}
		Result.bHasId = Value.Id.has_value();
		if (Value.Id)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Id));
		}
		Result.bHasName = Value.Name.has_value();
		if (Value.Name)
		{
			Result.Name = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Name));
		}
		return Result;
	}

	Haiven::RestTypes::Pack ToCpp(const FHaivenRestPack& Value)
	{
		Haiven::RestTypes::Pack Result;
		if (Value.bHasEmoji)
		{
			std::vector<Haiven::RestTypes::Emoji> EmojiItems;
			EmojiItems.reserve(Value.Emoji.Num());
			for (const auto& Item : Value.Emoji)
			{
				EmojiItems.push_back(ToCpp(Item));
			}
			Result.Emoji = std::move(EmojiItems);
		}
		if (Value.bHasId)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Id);
		}
		if (Value.bHasName)
		{
			Result.Name = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Name);
		}
		return Result;
	}

	FHaivenRestListResponse FromCpp(const Haiven::RestTypes::ListResponse& Value)
	{
		FHaivenRestListResponse Result;
		Result.bHasPacks = Value.Packs.has_value();
		if (Value.Packs)
		{
			for (const auto& Item : (*Value.Packs))
			{
				Result.Packs.Add(FromCpp(Item));
			}
		}
		return Result;
	}

	Haiven::RestTypes::ListResponse ToCpp(const FHaivenRestListResponse& Value)
	{
		Haiven::RestTypes::ListResponse Result;
		if (Value.bHasPacks)
		{
			std::vector<Haiven::RestTypes::Pack> PacksItems;
			PacksItems.reserve(Value.Packs.Num());
			for (const auto& Item : Value.Packs)
			{
				PacksItems.push_back(ToCpp(Item));
			}
			Result.Packs = std::move(PacksItems);
		}
		return Result;
	}

	FHaivenRestSessionResponse FromCpp(const Haiven::RestTypes::SessionResponse& Value)
	{
		FHaivenRestSessionResponse Result;
		Result.bHasClient = Value.Client.has_value();
		if (Value.Client)
		{
			Result.Client = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Client));
		}
		Result.bHasCreatedAt = Value.CreatedAt.has_value();
		if (Value.CreatedAt)
		{
			Result.CreatedAt = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.CreatedAt));
		}
		Result.bHasCurrent = Value.Current.has_value();
		if (Value.Current)
		{
			Result.Current = (*Value.Current);
		}
		Result.bHasDevice = Value.Device.has_value();
		if (Value.Device)
		{
			Result.Device = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Device));
		}
		Result.bHasId = Value.Id.has_value();
		if (Value.Id)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Id));
		}
		Result.bHasIp = Value.Ip.has_value();
		if (Value.Ip)
		{
			Result.Ip = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Ip));
		}
		Result.bHasOs = Value.Os.has_value();
		if (Value.Os)
		{
			Result.Os = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Os));
		}
		Result.bHasUserAgent = Value.UserAgent.has_value();
		if (Value.UserAgent)
		{
			Result.UserAgent = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.UserAgent));
		}
		return Result;
	}

	Haiven::RestTypes::SessionResponse ToCpp(const FHaivenRestSessionResponse& Value)
	{
		Haiven::RestTypes::SessionResponse Result;
		if (Value.bHasClient)
		{
			Result.Client = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Client);
		}
		if (Value.bHasCreatedAt)
		{
			Result.CreatedAt = HaivenBlueprintRestTypesDetail::ToUtf8(Value.CreatedAt);
		}
		if (Value.bHasCurrent)
		{
			Result.Current = Value.Current;
		}
		if (Value.bHasDevice)
		{
			Result.Device = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Device);
		}
		if (Value.bHasId)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Id);
		}
		if (Value.bHasIp)
		{
			Result.Ip = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Ip);
		}
		if (Value.bHasOs)
		{
			Result.Os = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Os);
		}
		if (Value.bHasUserAgent)
		{
			Result.UserAgent = HaivenBlueprintRestTypesDetail::ToUtf8(Value.UserAgent);
		}
		return Result;
	}

	FHaivenRestListSessionsResponse FromCpp(const Haiven::RestTypes::ListSessionsResponse& Value)
	{
		FHaivenRestListSessionsResponse Result;
		Result.bHasSessions = Value.Sessions.has_value();
		if (Value.Sessions)
		{
			for (const auto& Item : (*Value.Sessions))
			{
				Result.Sessions.Add(FromCpp(Item));
			}
		}
		return Result;
	}

	Haiven::RestTypes::ListSessionsResponse ToCpp(const FHaivenRestListSessionsResponse& Value)
	{
		Haiven::RestTypes::ListSessionsResponse Result;
		if (Value.bHasSessions)
		{
			std::vector<Haiven::RestTypes::SessionResponse> SessionsItems;
			SessionsItems.reserve(Value.Sessions.Num());
			for (const auto& Item : Value.Sessions)
			{
				SessionsItems.push_back(ToCpp(Item));
			}
			Result.Sessions = std::move(SessionsItems);
		}
		return Result;
	}

	FHaivenRestListedSession FromCpp(const Haiven::RestTypes::ListedSession& Value)
	{
		FHaivenRestListedSession Result;
		Result.bHasHostUserId = Value.HostUserId.has_value();
		if (Value.HostUserId)
		{
			Result.HostUserId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.HostUserId));
		}
		Result.bHasMaxMembers = Value.MaxMembers.has_value();
		if (Value.MaxMembers)
		{
			Result.MaxMembers = (*Value.MaxMembers);
		}
		Result.bHasMemberCount = Value.MemberCount.has_value();
		if (Value.MemberCount)
		{
			Result.MemberCount = (*Value.MemberCount);
		}
		Result.bHasMetadata = Value.Metadata.has_value();
		if (Value.Metadata)
		{
			for (const auto& Entry : (*Value.Metadata))
			{
				Result.Metadata.Add(HaivenBlueprintRestTypesDetail::FromUtf8(Entry.first), HaivenBlueprintRestTypesDetail::FromUtf8(Entry.second));
			}
		}
		Result.bHasRelayPolicy = Value.RelayPolicy.has_value();
		if (Value.RelayPolicy)
		{
			Result.RelayPolicy = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.RelayPolicy));
		}
		Result.bHasSessionId = Value.SessionId.has_value();
		if (Value.SessionId)
		{
			Result.SessionId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.SessionId));
		}
		Result.bHasState = Value.State.has_value();
		if (Value.State)
		{
			Result.State = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.State));
		}
		Result.bHasVisibility = Value.Visibility.has_value();
		if (Value.Visibility)
		{
			Result.Visibility = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Visibility));
		}
		return Result;
	}

	Haiven::RestTypes::ListedSession ToCpp(const FHaivenRestListedSession& Value)
	{
		Haiven::RestTypes::ListedSession Result;
		if (Value.bHasHostUserId)
		{
			Result.HostUserId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.HostUserId);
		}
		if (Value.bHasMaxMembers)
		{
			Result.MaxMembers = Value.MaxMembers;
		}
		if (Value.bHasMemberCount)
		{
			Result.MemberCount = Value.MemberCount;
		}
		if (Value.bHasMetadata)
		{
			std::map<std::string, std::string> MetadataEntries;
			for (const auto& Entry : Value.Metadata)
			{
				MetadataEntries.emplace(HaivenBlueprintRestTypesDetail::ToUtf8(Entry.Key), HaivenBlueprintRestTypesDetail::ToUtf8(Entry.Value));
			}
			Result.Metadata = std::move(MetadataEntries);
		}
		if (Value.bHasRelayPolicy)
		{
			Result.RelayPolicy = HaivenBlueprintRestTypesDetail::ToUtf8(Value.RelayPolicy);
		}
		if (Value.bHasSessionId)
		{
			Result.SessionId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.SessionId);
		}
		if (Value.bHasState)
		{
			Result.State = HaivenBlueprintRestTypesDetail::ToUtf8(Value.State);
		}
		if (Value.bHasVisibility)
		{
			Result.Visibility = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Visibility);
		}
		return Result;
	}

	FHaivenRestLoginRequest FromCpp(const Haiven::RestTypes::LoginRequest& Value)
	{
		FHaivenRestLoginRequest Result;
		Result.bHasContinuationToken = Value.ContinuationToken.has_value();
		if (Value.ContinuationToken)
		{
			Result.ContinuationToken = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ContinuationToken));
		}
		Result.bHasPassword = Value.Password.has_value();
		if (Value.Password)
		{
			Result.Password = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Password));
		}
		Result.bHasSession = Value.Session.has_value();
		if (Value.Session)
		{
			Result.Session = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Session));
		}
		Result.bHasUsername = Value.Username.has_value();
		if (Value.Username)
		{
			Result.Username = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Username));
		}
		return Result;
	}

	Haiven::RestTypes::LoginRequest ToCpp(const FHaivenRestLoginRequest& Value)
	{
		Haiven::RestTypes::LoginRequest Result;
		if (Value.bHasContinuationToken)
		{
			Result.ContinuationToken = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ContinuationToken);
		}
		if (Value.bHasPassword)
		{
			Result.Password = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Password);
		}
		if (Value.bHasSession)
		{
			Result.Session = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Session);
		}
		if (Value.bHasUsername)
		{
			Result.Username = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Username);
		}
		return Result;
	}

	FHaivenRestLoginResponse FromCpp(const Haiven::RestTypes::LoginResponse& Value)
	{
		FHaivenRestLoginResponse Result;
		Result.bHasAccessToken = Value.AccessToken.has_value();
		if (Value.AccessToken)
		{
			Result.AccessToken = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.AccessToken));
		}
		Result.bHasChallenge = Value.Challenge.has_value();
		if (Value.Challenge)
		{
			Result.Challenge = FromCpp((*Value.Challenge));
		}
		Result.bHasRefreshToken = Value.RefreshToken.has_value();
		if (Value.RefreshToken)
		{
			Result.RefreshToken = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.RefreshToken));
		}
		return Result;
	}

	Haiven::RestTypes::LoginResponse ToCpp(const FHaivenRestLoginResponse& Value)
	{
		Haiven::RestTypes::LoginResponse Result;
		if (Value.bHasAccessToken)
		{
			Result.AccessToken = HaivenBlueprintRestTypesDetail::ToUtf8(Value.AccessToken);
		}
		if (Value.bHasChallenge)
		{
			Result.Challenge = ToCpp(Value.Challenge);
		}
		if (Value.bHasRefreshToken)
		{
			Result.RefreshToken = HaivenBlueprintRestTypesDetail::ToUtf8(Value.RefreshToken);
		}
		return Result;
	}

	FHaivenRestMemberChat FromCpp(const Haiven::RestTypes::MemberChat& Value)
	{
		FHaivenRestMemberChat Result;
		Result.bHasChatChannelId = Value.ChatChannelId.has_value();
		if (Value.ChatChannelId)
		{
			Result.ChatChannelId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ChatChannelId));
		}
		Result.bHasMemberUserIds = Value.MemberUserIds.has_value();
		if (Value.MemberUserIds)
		{
			for (const auto& Item : (*Value.MemberUserIds))
			{
				Result.MemberUserIds.Add(HaivenBlueprintRestTypesDetail::FromUtf8(Item));
			}
		}
		return Result;
	}

	Haiven::RestTypes::MemberChat ToCpp(const FHaivenRestMemberChat& Value)
	{
		Haiven::RestTypes::MemberChat Result;
		if (Value.bHasChatChannelId)
		{
			Result.ChatChannelId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ChatChannelId);
		}
		if (Value.bHasMemberUserIds)
		{
			std::vector<std::string> MemberUserIdsItems;
			MemberUserIdsItems.reserve(Value.MemberUserIds.Num());
			for (const auto& Item : Value.MemberUserIds)
			{
				MemberUserIdsItems.push_back(HaivenBlueprintRestTypesDetail::ToUtf8(Item));
			}
			Result.MemberUserIds = std::move(MemberUserIdsItems);
		}
		return Result;
	}

	FHaivenRestMessageEvent FromCpp(const Haiven::RestTypes::MessageEvent& Value)
	{
		FHaivenRestMessageEvent Result;
		Result.bHasAuthor = Value.Author.has_value();
		if (Value.Author)
		{
			Result.Author = FromCpp((*Value.Author));
		}
		Result.bHasAuthorId = Value.AuthorId.has_value();
		if (Value.AuthorId)
		{
			Result.AuthorId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.AuthorId));
		}
		Result.bHasChannelId = Value.ChannelId.has_value();
		if (Value.ChannelId)
		{
			Result.ChannelId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ChannelId));
		}
		Result.bHasClientMessageId = Value.ClientMessageId.has_value();
		if (Value.ClientMessageId)
		{
			Result.ClientMessageId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ClientMessageId));
		}
		Result.bHasContent = Value.Content.has_value();
		if (Value.Content)
		{
			Result.Content = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Content));
		}
		Result.bHasCreatedAt = Value.CreatedAt.has_value();
		if (Value.CreatedAt)
		{
			Result.CreatedAt = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.CreatedAt));
		}
		Result.bHasCustomEmoji = Value.CustomEmoji.has_value();
		if (Value.CustomEmoji)
		{
			for (const auto& Item : (*Value.CustomEmoji))
			{
				Result.CustomEmoji.Add(FromCpp(Item));
			}
		}
		Result.bHasId = Value.Id.has_value();
		if (Value.Id)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Id));
		}
		Result.bHasParentMessageId = Value.ParentMessageId.has_value();
		if (Value.ParentMessageId)
		{
			Result.ParentMessageId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ParentMessageId));
		}
		Result.bHasUpdatedAt = Value.UpdatedAt.has_value();
		if (Value.UpdatedAt)
		{
			Result.UpdatedAt = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.UpdatedAt));
		}
		return Result;
	}

	Haiven::RestTypes::MessageEvent ToCpp(const FHaivenRestMessageEvent& Value)
	{
		Haiven::RestTypes::MessageEvent Result;
		if (Value.bHasAuthor)
		{
			Result.Author = ToCpp(Value.Author);
		}
		if (Value.bHasAuthorId)
		{
			Result.AuthorId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.AuthorId);
		}
		if (Value.bHasChannelId)
		{
			Result.ChannelId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ChannelId);
		}
		if (Value.bHasClientMessageId)
		{
			Result.ClientMessageId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ClientMessageId);
		}
		if (Value.bHasContent)
		{
			Result.Content = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Content);
		}
		if (Value.bHasCreatedAt)
		{
			Result.CreatedAt = HaivenBlueprintRestTypesDetail::ToUtf8(Value.CreatedAt);
		}
		if (Value.bHasCustomEmoji)
		{
			std::vector<Haiven::RestTypes::CustomEmoji> CustomEmojiItems;
			CustomEmojiItems.reserve(Value.CustomEmoji.Num());
			for (const auto& Item : Value.CustomEmoji)
			{
				CustomEmojiItems.push_back(ToCpp(Item));
			}
			Result.CustomEmoji = std::move(CustomEmojiItems);
		}
		if (Value.bHasId)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Id);
		}
		if (Value.bHasParentMessageId)
		{
			Result.ParentMessageId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ParentMessageId);
		}
		if (Value.bHasUpdatedAt)
		{
			Result.UpdatedAt = HaivenBlueprintRestTypesDetail::ToUtf8(Value.UpdatedAt);
		}
		return Result;
	}

	FHaivenRestMessageReportRequest FromCpp(const Haiven::RestTypes::MessageReportRequest& Value)
	{
		FHaivenRestMessageReportRequest Result;
		Result.bHasDetails = Value.Details.has_value();
		if (Value.Details)
		{
			Result.Details = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Details));
		}
		Result.bHasReason = Value.Reason.has_value();
		if (Value.Reason)
		{
			Result.Reason = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Reason));
		}
		return Result;
	}

	Haiven::RestTypes::MessageReportRequest ToCpp(const FHaivenRestMessageReportRequest& Value)
	{
		Haiven::RestTypes::MessageReportRequest Result;
		if (Value.bHasDetails)
		{
			Result.Details = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Details);
		}
		if (Value.bHasReason)
		{
			Result.Reason = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Reason);
		}
		return Result;
	}

	FHaivenRestMessageSubmission FromCpp(const Haiven::RestTypes::MessageSubmission& Value)
	{
		FHaivenRestMessageSubmission Result;
		Result.bHasMessage = Value.Message.has_value();
		if (Value.Message)
		{
			Result.Message = FromCpp((*Value.Message));
		}
		Result.bHasModerationState = Value.ModerationState.has_value();
		if (Value.ModerationState)
		{
			Result.ModerationState = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ModerationState));
		}
		return Result;
	}

	Haiven::RestTypes::MessageSubmission ToCpp(const FHaivenRestMessageSubmission& Value)
	{
		Haiven::RestTypes::MessageSubmission Result;
		if (Value.bHasMessage)
		{
			Result.Message = ToCpp(Value.Message);
		}
		if (Value.bHasModerationState)
		{
			Result.ModerationState = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ModerationState);
		}
		return Result;
	}

	FHaivenRestMotd FromCpp(const Haiven::RestTypes::Motd& Value)
	{
		FHaivenRestMotd Result;
		Result.bHasBody = Value.Body.has_value();
		if (Value.Body)
		{
			Result.Body = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Body));
		}
		Result.bHasEndsAt = Value.EndsAt.has_value();
		if (Value.EndsAt)
		{
			Result.EndsAt = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.EndsAt));
		}
		Result.bHasId = Value.Id.has_value();
		if (Value.Id)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Id));
		}
		Result.bHasStartsAt = Value.StartsAt.has_value();
		if (Value.StartsAt)
		{
			Result.StartsAt = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.StartsAt));
		}
		Result.bHasTitle = Value.Title.has_value();
		if (Value.Title)
		{
			Result.Title = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Title));
		}
		Result.bHasUrl = Value.Url.has_value();
		if (Value.Url)
		{
			Result.Url = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Url));
		}
		return Result;
	}

	Haiven::RestTypes::Motd ToCpp(const FHaivenRestMotd& Value)
	{
		Haiven::RestTypes::Motd Result;
		if (Value.bHasBody)
		{
			Result.Body = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Body);
		}
		if (Value.bHasEndsAt)
		{
			Result.EndsAt = HaivenBlueprintRestTypesDetail::ToUtf8(Value.EndsAt);
		}
		if (Value.bHasId)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Id);
		}
		if (Value.bHasStartsAt)
		{
			Result.StartsAt = HaivenBlueprintRestTypesDetail::ToUtf8(Value.StartsAt);
		}
		if (Value.bHasTitle)
		{
			Result.Title = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Title);
		}
		if (Value.bHasUrl)
		{
			Result.Url = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Url);
		}
		return Result;
	}

	FHaivenRestNotification FromCpp(const Haiven::RestTypes::Notification& Value)
	{
		FHaivenRestNotification Result;
		Result.bHasBody = Value.Body.has_value();
		if (Value.Body)
		{
			Result.Body = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Body));
		}
		Result.bHasCreatedAt = Value.CreatedAt.has_value();
		if (Value.CreatedAt)
		{
			Result.CreatedAt = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.CreatedAt));
		}
		Result.bHasData = Value.Data.has_value();
		if (Value.Data)
		{
			for (const auto& Item : (*Value.Data))
			{
				Result.Data.Add(Item);
			}
		}
		Result.bHasId = Value.Id.has_value();
		if (Value.Id)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Id));
		}
		Result.bHasIsRead = Value.IsRead.has_value();
		if (Value.IsRead)
		{
			Result.IsRead = (*Value.IsRead);
		}
		Result.bHasKind = Value.Kind.has_value();
		if (Value.Kind)
		{
			Result.Kind = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Kind));
		}
		Result.bHasTitle = Value.Title.has_value();
		if (Value.Title)
		{
			Result.Title = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Title));
		}
		Result.bHasUpdatedAt = Value.UpdatedAt.has_value();
		if (Value.UpdatedAt)
		{
			Result.UpdatedAt = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.UpdatedAt));
		}
		Result.bHasUserId = Value.UserId.has_value();
		if (Value.UserId)
		{
			Result.UserId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.UserId));
		}
		Result.bHasVariety = Value.Variety.has_value();
		if (Value.Variety)
		{
			Result.Variety = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Variety));
		}
		return Result;
	}

	Haiven::RestTypes::Notification ToCpp(const FHaivenRestNotification& Value)
	{
		Haiven::RestTypes::Notification Result;
		if (Value.bHasBody)
		{
			Result.Body = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Body);
		}
		if (Value.bHasCreatedAt)
		{
			Result.CreatedAt = HaivenBlueprintRestTypesDetail::ToUtf8(Value.CreatedAt);
		}
		if (Value.bHasData)
		{
			std::vector<std::int64_t> DataItems;
			DataItems.reserve(Value.Data.Num());
			for (const auto& Item : Value.Data)
			{
				DataItems.push_back(Item);
			}
			Result.Data = std::move(DataItems);
		}
		if (Value.bHasId)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Id);
		}
		if (Value.bHasIsRead)
		{
			Result.IsRead = Value.IsRead;
		}
		if (Value.bHasKind)
		{
			Result.Kind = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Kind);
		}
		if (Value.bHasTitle)
		{
			Result.Title = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Title);
		}
		if (Value.bHasUpdatedAt)
		{
			Result.UpdatedAt = HaivenBlueprintRestTypesDetail::ToUtf8(Value.UpdatedAt);
		}
		if (Value.bHasUserId)
		{
			Result.UserId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.UserId);
		}
		if (Value.bHasVariety)
		{
			Result.Variety = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Variety);
		}
		return Result;
	}

	FHaivenRestPushNotifications FromCpp(const Haiven::RestTypes::PushNotifications& Value)
	{
		FHaivenRestPushNotifications Result;
		Result.bHasAchievementsUnlocked = Value.AchievementsUnlocked.has_value();
		if (Value.AchievementsUnlocked)
		{
			Result.AchievementsUnlocked = (*Value.AchievementsUnlocked);
		}
		Result.bHasFriendRequests = Value.FriendRequests.has_value();
		if (Value.FriendRequests)
		{
			Result.FriendRequests = (*Value.FriendRequests);
		}
		Result.bHasGameInvites = Value.GameInvites.has_value();
		if (Value.GameInvites)
		{
			Result.GameInvites = (*Value.GameInvites);
		}
		Result.bHasGameUpdates = Value.GameUpdates.has_value();
		if (Value.GameUpdates)
		{
			Result.GameUpdates = (*Value.GameUpdates);
		}
		Result.bHasMentions = Value.Mentions.has_value();
		if (Value.Mentions)
		{
			Result.Mentions = (*Value.Mentions);
		}
		Result.bHasMessages = Value.Messages.has_value();
		if (Value.Messages)
		{
			Result.Messages = (*Value.Messages);
		}
		return Result;
	}

	Haiven::RestTypes::PushNotifications ToCpp(const FHaivenRestPushNotifications& Value)
	{
		Haiven::RestTypes::PushNotifications Result;
		if (Value.bHasAchievementsUnlocked)
		{
			Result.AchievementsUnlocked = Value.AchievementsUnlocked;
		}
		if (Value.bHasFriendRequests)
		{
			Result.FriendRequests = Value.FriendRequests;
		}
		if (Value.bHasGameInvites)
		{
			Result.GameInvites = Value.GameInvites;
		}
		if (Value.bHasGameUpdates)
		{
			Result.GameUpdates = Value.GameUpdates;
		}
		if (Value.bHasMentions)
		{
			Result.Mentions = Value.Mentions;
		}
		if (Value.bHasMessages)
		{
			Result.Messages = Value.Messages;
		}
		return Result;
	}

	FHaivenRestNotificationsSettings FromCpp(const Haiven::RestTypes::NotificationsSettings& Value)
	{
		FHaivenRestNotificationsSettings Result;
		Result.bHasEmailNotifications = Value.EmailNotifications.has_value();
		if (Value.EmailNotifications)
		{
			Result.EmailNotifications = FromCpp((*Value.EmailNotifications));
		}
		Result.bHasPushNotifications = Value.PushNotifications.has_value();
		if (Value.PushNotifications)
		{
			Result.PushNotifications = FromCpp((*Value.PushNotifications));
		}
		return Result;
	}

	Haiven::RestTypes::NotificationsSettings ToCpp(const FHaivenRestNotificationsSettings& Value)
	{
		Haiven::RestTypes::NotificationsSettings Result;
		if (Value.bHasEmailNotifications)
		{
			Result.EmailNotifications = ToCpp(Value.EmailNotifications);
		}
		if (Value.bHasPushNotifications)
		{
			Result.PushNotifications = ToCpp(Value.PushNotifications);
		}
		return Result;
	}

	FHaivenRestOnLoadResponse FromCpp(const Haiven::RestTypes::OnLoadResponse& Value)
	{
		FHaivenRestOnLoadResponse Result;
		Result.bHasNotifications = Value.Notifications.has_value();
		if (Value.Notifications)
		{
			for (const auto& Item : (*Value.Notifications))
			{
				Result.Notifications.Add(FromCpp(Item));
			}
		}
		Result.bHasUnread = Value.Unread.has_value();
		if (Value.Unread)
		{
			for (const auto& Item : (*Value.Unread))
			{
				Result.Unread.Add(FromCpp(Item));
			}
		}
		return Result;
	}

	Haiven::RestTypes::OnLoadResponse ToCpp(const FHaivenRestOnLoadResponse& Value)
	{
		Haiven::RestTypes::OnLoadResponse Result;
		if (Value.bHasNotifications)
		{
			std::vector<Haiven::RestTypes::Notification> NotificationsItems;
			NotificationsItems.reserve(Value.Notifications.Num());
			for (const auto& Item : Value.Notifications)
			{
				NotificationsItems.push_back(ToCpp(Item));
			}
			Result.Notifications = std::move(NotificationsItems);
		}
		if (Value.bHasUnread)
		{
			std::vector<Haiven::RestTypes::Notification> UnreadItems;
			UnreadItems.reserve(Value.Unread.Num());
			for (const auto& Item : Value.Unread)
			{
				UnreadItems.push_back(ToCpp(Item));
			}
			Result.Unread = std::move(UnreadItems);
		}
		return Result;
	}

	FHaivenRestOwnedCommunity FromCpp(const Haiven::RestTypes::OwnedCommunity& Value)
	{
		FHaivenRestOwnedCommunity Result;
		Result.bHasId = Value.Id.has_value();
		if (Value.Id)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Id));
		}
		Result.bHasName = Value.Name.has_value();
		if (Value.Name)
		{
			Result.Name = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Name));
		}
		return Result;
	}

	Haiven::RestTypes::OwnedCommunity ToCpp(const FHaivenRestOwnedCommunity& Value)
	{
		Haiven::RestTypes::OwnedCommunity Result;
		if (Value.bHasId)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Id);
		}
		if (Value.bHasName)
		{
			Result.Name = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Name);
		}
		return Result;
	}

	FHaivenRestOwnedCommunitiesErrorResponse FromCpp(const Haiven::RestTypes::OwnedCommunitiesErrorResponse& Value)
	{
		FHaivenRestOwnedCommunitiesErrorResponse Result;
		Result.bHasCode = Value.Code.has_value();
		if (Value.Code)
		{
			Result.Code = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Code));
		}
		Result.bHasCommunities = Value.Communities.has_value();
		if (Value.Communities)
		{
			for (const auto& Item : (*Value.Communities))
			{
				Result.Communities.Add(FromCpp(Item));
			}
		}
		Result.bHasMessage = Value.Message.has_value();
		if (Value.Message)
		{
			Result.Message = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Message));
		}
		Result.bHasPermission = Value.Permission.has_value();
		if (Value.Permission)
		{
			Result.Permission = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Permission));
		}
		Result.bHasReason = Value.Reason.has_value();
		if (Value.Reason)
		{
			Result.Reason = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Reason));
		}
		Result.bHasRequestId = Value.RequestId.has_value();
		if (Value.RequestId)
		{
			Result.RequestId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.RequestId));
		}
		Result.bHasStatus = Value.Status.has_value();
		if (Value.Status)
		{
			Result.Status = (*Value.Status);
		}
		return Result;
	}

	Haiven::RestTypes::OwnedCommunitiesErrorResponse ToCpp(const FHaivenRestOwnedCommunitiesErrorResponse& Value)
	{
		Haiven::RestTypes::OwnedCommunitiesErrorResponse Result;
		if (Value.bHasCode)
		{
			Result.Code = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Code);
		}
		if (Value.bHasCommunities)
		{
			std::vector<Haiven::RestTypes::OwnedCommunity> CommunitiesItems;
			CommunitiesItems.reserve(Value.Communities.Num());
			for (const auto& Item : Value.Communities)
			{
				CommunitiesItems.push_back(ToCpp(Item));
			}
			Result.Communities = std::move(CommunitiesItems);
		}
		if (Value.bHasMessage)
		{
			Result.Message = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Message);
		}
		if (Value.bHasPermission)
		{
			Result.Permission = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Permission);
		}
		if (Value.bHasReason)
		{
			Result.Reason = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Reason);
		}
		if (Value.bHasRequestId)
		{
			Result.RequestId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.RequestId);
		}
		if (Value.bHasStatus)
		{
			Result.Status = Value.Status;
		}
		return Result;
	}

	FHaivenRestParentLinkCancelResponse FromCpp(const Haiven::RestTypes::ParentLinkCancelResponse& Value)
	{
		FHaivenRestParentLinkCancelResponse Result;
		Result.bHasCancelled = Value.Cancelled.has_value();
		if (Value.Cancelled)
		{
			Result.Cancelled = (*Value.Cancelled);
		}
		return Result;
	}

	Haiven::RestTypes::ParentLinkCancelResponse ToCpp(const FHaivenRestParentLinkCancelResponse& Value)
	{
		Haiven::RestTypes::ParentLinkCancelResponse Result;
		if (Value.bHasCancelled)
		{
			Result.Cancelled = Value.Cancelled;
		}
		return Result;
	}

	FHaivenRestParentLinkInviteRequest FromCpp(const Haiven::RestTypes::ParentLinkInviteRequest& Value)
	{
		FHaivenRestParentLinkInviteRequest Result;
		Result.bHasLocale = Value.Locale.has_value();
		if (Value.Locale)
		{
			Result.Locale = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Locale));
		}
		Result.bHasParentEmail = Value.ParentEmail.has_value();
		if (Value.ParentEmail)
		{
			Result.ParentEmail = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ParentEmail));
		}
		Result.bHasPlayerName = Value.PlayerName.has_value();
		if (Value.PlayerName)
		{
			Result.PlayerName = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.PlayerName));
		}
		return Result;
	}

	Haiven::RestTypes::ParentLinkInviteRequest ToCpp(const FHaivenRestParentLinkInviteRequest& Value)
	{
		Haiven::RestTypes::ParentLinkInviteRequest Result;
		if (Value.bHasLocale)
		{
			Result.Locale = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Locale);
		}
		if (Value.bHasParentEmail)
		{
			Result.ParentEmail = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ParentEmail);
		}
		if (Value.bHasPlayerName)
		{
			Result.PlayerName = HaivenBlueprintRestTypesDetail::ToUtf8(Value.PlayerName);
		}
		return Result;
	}

	FHaivenRestParentLinkInviteResponse FromCpp(const Haiven::RestTypes::ParentLinkInviteResponse& Value)
	{
		FHaivenRestParentLinkInviteResponse Result;
		Result.bHasSent = Value.Sent.has_value();
		if (Value.Sent)
		{
			Result.Sent = (*Value.Sent);
		}
		return Result;
	}

	Haiven::RestTypes::ParentLinkInviteResponse ToCpp(const FHaivenRestParentLinkInviteResponse& Value)
	{
		Haiven::RestTypes::ParentLinkInviteResponse Result;
		if (Value.bHasSent)
		{
			Result.Sent = Value.Sent;
		}
		return Result;
	}

	FHaivenRestParentLinkStatus FromCpp(const Haiven::RestTypes::ParentLinkStatus& Value)
	{
		FHaivenRestParentLinkStatus Result;
		Result.bHasStatus = Value.Status.has_value();
		if (Value.Status)
		{
			Result.Status = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Status));
		}
		return Result;
	}

	Haiven::RestTypes::ParentLinkStatus ToCpp(const FHaivenRestParentLinkStatus& Value)
	{
		Haiven::RestTypes::ParentLinkStatus Result;
		if (Value.bHasStatus)
		{
			Result.Status = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Status);
		}
		return Result;
	}

	FHaivenRestPlayerStatus FromCpp(const Haiven::RestTypes::PlayerStatus& Value)
	{
		FHaivenRestPlayerStatus Result;
		Result.bHasCode = Value.Code.has_value();
		if (Value.Code)
		{
			Result.Code = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Code));
		}
		Result.bHasSince = Value.Since.has_value();
		if (Value.Since)
		{
			Result.Since = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Since));
		}
		Result.bHasTier = Value.Tier.has_value();
		if (Value.Tier)
		{
			Result.Tier = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Tier));
		}
		return Result;
	}

	Haiven::RestTypes::PlayerStatus ToCpp(const FHaivenRestPlayerStatus& Value)
	{
		Haiven::RestTypes::PlayerStatus Result;
		if (Value.bHasCode)
		{
			Result.Code = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Code);
		}
		if (Value.bHasSince)
		{
			Result.Since = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Since);
		}
		if (Value.bHasTier)
		{
			Result.Tier = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Tier);
		}
		return Result;
	}

	FHaivenRestPreferenceSettings FromCpp(const Haiven::RestTypes::PreferenceSettings& Value)
	{
		FHaivenRestPreferenceSettings Result;
		(void)Value;
		return Result;
	}

	Haiven::RestTypes::PreferenceSettings ToCpp(const FHaivenRestPreferenceSettings& Value)
	{
		Haiven::RestTypes::PreferenceSettings Result;
		(void)Value;
		return Result;
	}

	FHaivenRestProfile FromCpp(const Haiven::RestTypes::Profile& Value)
	{
		FHaivenRestProfile Result;
		Result.bHasBio = Value.Bio.has_value();
		if (Value.Bio)
		{
			Result.Bio = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Bio));
		}
		Result.bHasGeneral = Value.General.has_value();
		if (Value.General)
		{
			Result.General = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.General));
		}
		Result.bHasHelpImprove = Value.HelpImprove.has_value();
		if (Value.HelpImprove)
		{
			Result.HelpImprove = (*Value.HelpImprove);
		}
		Result.bHasMutualFriends = Value.MutualFriends.has_value();
		if (Value.MutualFriends)
		{
			Result.MutualFriends = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.MutualFriends));
		}
		Result.bHasMutualGames = Value.MutualGames.has_value();
		if (Value.MutualGames)
		{
			Result.MutualGames = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.MutualGames));
		}
		Result.bHasRecentAccolades = Value.RecentAccolades.has_value();
		if (Value.RecentAccolades)
		{
			Result.RecentAccolades = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.RecentAccolades));
		}
		Result.bHasShowActivity = Value.ShowActivity.has_value();
		if (Value.ShowActivity)
		{
			Result.ShowActivity = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ShowActivity));
		}
		Result.bHasShowOnlineStatus = Value.ShowOnlineStatus.has_value();
		if (Value.ShowOnlineStatus)
		{
			Result.ShowOnlineStatus = (*Value.ShowOnlineStatus);
		}
		return Result;
	}

	Haiven::RestTypes::Profile ToCpp(const FHaivenRestProfile& Value)
	{
		Haiven::RestTypes::Profile Result;
		if (Value.bHasBio)
		{
			Result.Bio = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Bio);
		}
		if (Value.bHasGeneral)
		{
			Result.General = HaivenBlueprintRestTypesDetail::ToUtf8(Value.General);
		}
		if (Value.bHasHelpImprove)
		{
			Result.HelpImprove = Value.HelpImprove;
		}
		if (Value.bHasMutualFriends)
		{
			Result.MutualFriends = HaivenBlueprintRestTypesDetail::ToUtf8(Value.MutualFriends);
		}
		if (Value.bHasMutualGames)
		{
			Result.MutualGames = HaivenBlueprintRestTypesDetail::ToUtf8(Value.MutualGames);
		}
		if (Value.bHasRecentAccolades)
		{
			Result.RecentAccolades = HaivenBlueprintRestTypesDetail::ToUtf8(Value.RecentAccolades);
		}
		if (Value.bHasShowActivity)
		{
			Result.ShowActivity = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ShowActivity);
		}
		if (Value.bHasShowOnlineStatus)
		{
			Result.ShowOnlineStatus = Value.ShowOnlineStatus;
		}
		return Result;
	}

	FHaivenRestPrivacySettings FromCpp(const Haiven::RestTypes::PrivacySettings& Value)
	{
		FHaivenRestPrivacySettings Result;
		Result.bHasProfile = Value.Profile.has_value();
		if (Value.Profile)
		{
			Result.Profile = FromCpp((*Value.Profile));
		}
		return Result;
	}

	Haiven::RestTypes::PrivacySettings ToCpp(const FHaivenRestPrivacySettings& Value)
	{
		Haiven::RestTypes::PrivacySettings Result;
		if (Value.bHasProfile)
		{
			Result.Profile = ToCpp(Value.Profile);
		}
		return Result;
	}

	FHaivenRestProfileStudio FromCpp(const Haiven::RestTypes::ProfileStudio& Value)
	{
		FHaivenRestProfileStudio Result;
		Result.bHasId = Value.Id.has_value();
		if (Value.Id)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Id));
		}
		Result.bHasName = Value.Name.has_value();
		if (Value.Name)
		{
			Result.Name = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Name));
		}
		Result.bHasProfileImageUrl = Value.ProfileImageUrl.has_value();
		if (Value.ProfileImageUrl)
		{
			Result.ProfileImageUrl = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ProfileImageUrl));
		}
		Result.bHasSlug = Value.Slug.has_value();
		if (Value.Slug)
		{
			Result.Slug = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Slug));
		}
		return Result;
	}

	Haiven::RestTypes::ProfileStudio ToCpp(const FHaivenRestProfileStudio& Value)
	{
		Haiven::RestTypes::ProfileStudio Result;
		if (Value.bHasId)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Id);
		}
		if (Value.bHasName)
		{
			Result.Name = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Name);
		}
		if (Value.bHasProfileImageUrl)
		{
			Result.ProfileImageUrl = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ProfileImageUrl);
		}
		if (Value.bHasSlug)
		{
			Result.Slug = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Slug);
		}
		return Result;
	}

	FHaivenRestPublicCommunitiesListResponse FromCpp(const Haiven::RestTypes::PublicCommunitiesListResponse& Value)
	{
		FHaivenRestPublicCommunitiesListResponse Result;
		Result.bHasActiveNowCount = Value.ActiveNowCount.has_value();
		if (Value.ActiveNowCount)
		{
			Result.ActiveNowCount = (*Value.ActiveNowCount);
		}
		Result.bHasAppId = Value.AppId.has_value();
		if (Value.AppId)
		{
			Result.AppId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.AppId));
		}
		Result.bHasCoverUrl = Value.CoverUrl.has_value();
		if (Value.CoverUrl)
		{
			Result.CoverUrl = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.CoverUrl));
		}
		Result.bHasCreatedAt = Value.CreatedAt.has_value();
		if (Value.CreatedAt)
		{
			Result.CreatedAt = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.CreatedAt));
		}
		Result.bHasIconUrl = Value.IconUrl.has_value();
		if (Value.IconUrl)
		{
			Result.IconUrl = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.IconUrl));
		}
		Result.bHasId = Value.Id.has_value();
		if (Value.Id)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Id));
		}
		Result.bHasIsOfficial = Value.IsOfficial.has_value();
		if (Value.IsOfficial)
		{
			Result.IsOfficial = (*Value.IsOfficial);
		}
		Result.bHasJoinPolicy = Value.JoinPolicy.has_value();
		if (Value.JoinPolicy)
		{
			Result.JoinPolicy = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.JoinPolicy));
		}
		Result.bHasJoinRequested = Value.JoinRequested.has_value();
		if (Value.JoinRequested)
		{
			Result.JoinRequested = (*Value.JoinRequested);
		}
		Result.bHasLastActiveAt = Value.LastActiveAt.has_value();
		if (Value.LastActiveAt)
		{
			Result.LastActiveAt = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.LastActiveAt));
		}
		Result.bHasMemberCount = Value.MemberCount.has_value();
		if (Value.MemberCount)
		{
			Result.MemberCount = (*Value.MemberCount);
		}
		Result.bHasName = Value.Name.has_value();
		if (Value.Name)
		{
			Result.Name = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Name));
		}
		return Result;
	}

	Haiven::RestTypes::PublicCommunitiesListResponse ToCpp(const FHaivenRestPublicCommunitiesListResponse& Value)
	{
		Haiven::RestTypes::PublicCommunitiesListResponse Result;
		if (Value.bHasActiveNowCount)
		{
			Result.ActiveNowCount = Value.ActiveNowCount;
		}
		if (Value.bHasAppId)
		{
			Result.AppId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.AppId);
		}
		if (Value.bHasCoverUrl)
		{
			Result.CoverUrl = HaivenBlueprintRestTypesDetail::ToUtf8(Value.CoverUrl);
		}
		if (Value.bHasCreatedAt)
		{
			Result.CreatedAt = HaivenBlueprintRestTypesDetail::ToUtf8(Value.CreatedAt);
		}
		if (Value.bHasIconUrl)
		{
			Result.IconUrl = HaivenBlueprintRestTypesDetail::ToUtf8(Value.IconUrl);
		}
		if (Value.bHasId)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Id);
		}
		if (Value.bHasIsOfficial)
		{
			Result.IsOfficial = Value.IsOfficial;
		}
		if (Value.bHasJoinPolicy)
		{
			Result.JoinPolicy = HaivenBlueprintRestTypesDetail::ToUtf8(Value.JoinPolicy);
		}
		if (Value.bHasJoinRequested)
		{
			Result.JoinRequested = Value.JoinRequested;
		}
		if (Value.bHasLastActiveAt)
		{
			Result.LastActiveAt = HaivenBlueprintRestTypesDetail::ToUtf8(Value.LastActiveAt);
		}
		if (Value.bHasMemberCount)
		{
			Result.MemberCount = Value.MemberCount;
		}
		if (Value.bHasName)
		{
			Result.Name = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Name);
		}
		return Result;
	}

	FHaivenRestPublicStudioAppTag FromCpp(const Haiven::RestTypes::PublicStudioAppTag& Value)
	{
		FHaivenRestPublicStudioAppTag Result;
		Result.bHasId = Value.Id.has_value();
		if (Value.Id)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Id));
		}
		Result.bHasName = Value.Name.has_value();
		if (Value.Name)
		{
			Result.Name = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Name));
		}
		return Result;
	}

	Haiven::RestTypes::PublicStudioAppTag ToCpp(const FHaivenRestPublicStudioAppTag& Value)
	{
		Haiven::RestTypes::PublicStudioAppTag Result;
		if (Value.bHasId)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Id);
		}
		if (Value.bHasName)
		{
			Result.Name = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Name);
		}
		return Result;
	}

	FHaivenRestPublicStudioApp FromCpp(const Haiven::RestTypes::PublicStudioApp& Value)
	{
		FHaivenRestPublicStudioApp Result;
		Result.bHasHeroImageUrl = Value.HeroImageUrl.has_value();
		if (Value.HeroImageUrl)
		{
			Result.HeroImageUrl = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.HeroImageUrl));
		}
		Result.bHasIsEarlyAccess = Value.IsEarlyAccess.has_value();
		if (Value.IsEarlyAccess)
		{
			Result.IsEarlyAccess = (*Value.IsEarlyAccess);
		}
		Result.bHasLongDescription = Value.LongDescription.has_value();
		if (Value.LongDescription)
		{
			Result.LongDescription = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.LongDescription));
		}
		Result.bHasName = Value.Name.has_value();
		if (Value.Name)
		{
			Result.Name = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Name));
		}
		Result.bHasReleaseDate = Value.ReleaseDate.has_value();
		if (Value.ReleaseDate)
		{
			Result.ReleaseDate = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ReleaseDate));
		}
		Result.bHasReleaseKind = Value.ReleaseKind.has_value();
		if (Value.ReleaseKind)
		{
			Result.ReleaseKind = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ReleaseKind));
		}
		Result.bHasShortDescription = Value.ShortDescription.has_value();
		if (Value.ShortDescription)
		{
			Result.ShortDescription = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ShortDescription));
		}
		Result.bHasSquareImageUrl = Value.SquareImageUrl.has_value();
		if (Value.SquareImageUrl)
		{
			Result.SquareImageUrl = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.SquareImageUrl));
		}
		Result.bHasTags = Value.Tags.has_value();
		if (Value.Tags)
		{
			for (const auto& Item : (*Value.Tags))
			{
				Result.Tags.Add(FromCpp(Item));
			}
		}
		return Result;
	}

	Haiven::RestTypes::PublicStudioApp ToCpp(const FHaivenRestPublicStudioApp& Value)
	{
		Haiven::RestTypes::PublicStudioApp Result;
		if (Value.bHasHeroImageUrl)
		{
			Result.HeroImageUrl = HaivenBlueprintRestTypesDetail::ToUtf8(Value.HeroImageUrl);
		}
		if (Value.bHasIsEarlyAccess)
		{
			Result.IsEarlyAccess = Value.IsEarlyAccess;
		}
		if (Value.bHasLongDescription)
		{
			Result.LongDescription = HaivenBlueprintRestTypesDetail::ToUtf8(Value.LongDescription);
		}
		if (Value.bHasName)
		{
			Result.Name = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Name);
		}
		if (Value.bHasReleaseDate)
		{
			Result.ReleaseDate = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ReleaseDate);
		}
		if (Value.bHasReleaseKind)
		{
			Result.ReleaseKind = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ReleaseKind);
		}
		if (Value.bHasShortDescription)
		{
			Result.ShortDescription = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ShortDescription);
		}
		if (Value.bHasSquareImageUrl)
		{
			Result.SquareImageUrl = HaivenBlueprintRestTypesDetail::ToUtf8(Value.SquareImageUrl);
		}
		if (Value.bHasTags)
		{
			std::vector<Haiven::RestTypes::PublicStudioAppTag> TagsItems;
			TagsItems.reserve(Value.Tags.Num());
			for (const auto& Item : Value.Tags)
			{
				TagsItems.push_back(ToCpp(Item));
			}
			Result.Tags = std::move(TagsItems);
		}
		return Result;
	}

	FHaivenRestPublicUserProfileResponse FromCpp(const Haiven::RestTypes::PublicUserProfileResponse& Value)
	{
		FHaivenRestPublicUserProfileResponse Result;
		Result.bHasAvatarFrame = Value.AvatarFrame.has_value();
		if (Value.AvatarFrame)
		{
			Result.AvatarFrame = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.AvatarFrame));
		}
		Result.bHasBio = Value.Bio.has_value();
		if (Value.Bio)
		{
			Result.Bio = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Bio));
		}
		Result.bHasCreatedAt = Value.CreatedAt.has_value();
		if (Value.CreatedAt)
		{
			Result.CreatedAt = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.CreatedAt));
		}
		Result.bHasDisplayName = Value.DisplayName.has_value();
		if (Value.DisplayName)
		{
			Result.DisplayName = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.DisplayName));
		}
		Result.bHasHeadline = Value.Headline.has_value();
		if (Value.Headline)
		{
			Result.Headline = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Headline));
		}
		Result.bHasId = Value.Id.has_value();
		if (Value.Id)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Id));
		}
		Result.bHasMutualFriends = Value.MutualFriends.has_value();
		if (Value.MutualFriends)
		{
			for (const auto& Item : (*Value.MutualFriends))
			{
				Result.MutualFriends.Add(FromCpp(Item));
			}
		}
		Result.bHasPresence = Value.Presence.has_value();
		if (Value.Presence)
		{
			Result.Presence = FromCpp((*Value.Presence));
		}
		Result.bHasProfileBannerUrl = Value.ProfileBannerUrl.has_value();
		if (Value.ProfileBannerUrl)
		{
			Result.ProfileBannerUrl = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ProfileBannerUrl));
		}
		Result.bHasProfileImageUrl = Value.ProfileImageUrl.has_value();
		if (Value.ProfileImageUrl)
		{
			Result.ProfileImageUrl = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ProfileImageUrl));
		}
		Result.bHasStudios = Value.Studios.has_value();
		if (Value.Studios)
		{
			for (const auto& Item : (*Value.Studios))
			{
				Result.Studios.Add(FromCpp(Item));
			}
		}
		Result.bHasUsername = Value.Username.has_value();
		if (Value.Username)
		{
			Result.Username = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Username));
		}
		Result.bHasVisibility = Value.Visibility.has_value();
		if (Value.Visibility)
		{
			Result.Visibility = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Visibility));
		}
		return Result;
	}

	Haiven::RestTypes::PublicUserProfileResponse ToCpp(const FHaivenRestPublicUserProfileResponse& Value)
	{
		Haiven::RestTypes::PublicUserProfileResponse Result;
		if (Value.bHasAvatarFrame)
		{
			Result.AvatarFrame = HaivenBlueprintRestTypesDetail::ToUtf8(Value.AvatarFrame);
		}
		if (Value.bHasBio)
		{
			Result.Bio = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Bio);
		}
		if (Value.bHasCreatedAt)
		{
			Result.CreatedAt = HaivenBlueprintRestTypesDetail::ToUtf8(Value.CreatedAt);
		}
		if (Value.bHasDisplayName)
		{
			Result.DisplayName = HaivenBlueprintRestTypesDetail::ToUtf8(Value.DisplayName);
		}
		if (Value.bHasHeadline)
		{
			Result.Headline = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Headline);
		}
		if (Value.bHasId)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Id);
		}
		if (Value.bHasMutualFriends)
		{
			std::vector<Haiven::RestTypes::Summary> MutualFriendsItems;
			MutualFriendsItems.reserve(Value.MutualFriends.Num());
			for (const auto& Item : Value.MutualFriends)
			{
				MutualFriendsItems.push_back(ToCpp(Item));
			}
			Result.MutualFriends = std::move(MutualFriendsItems);
		}
		if (Value.bHasPresence)
		{
			Result.Presence = ToCpp(Value.Presence);
		}
		if (Value.bHasProfileBannerUrl)
		{
			Result.ProfileBannerUrl = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ProfileBannerUrl);
		}
		if (Value.bHasProfileImageUrl)
		{
			Result.ProfileImageUrl = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ProfileImageUrl);
		}
		if (Value.bHasStudios)
		{
			std::vector<Haiven::RestTypes::ProfileStudio> StudiosItems;
			StudiosItems.reserve(Value.Studios.Num());
			for (const auto& Item : Value.Studios)
			{
				StudiosItems.push_back(ToCpp(Item));
			}
			Result.Studios = std::move(StudiosItems);
		}
		if (Value.bHasUsername)
		{
			Result.Username = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Username);
		}
		if (Value.bHasVisibility)
		{
			Result.Visibility = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Visibility);
		}
		return Result;
	}

	FHaivenRestPurchase FromCpp(const Haiven::RestTypes::Purchase& Value)
	{
		FHaivenRestPurchase Result;
		Result.bHasAcceptBefore = Value.AcceptBefore.has_value();
		if (Value.AcceptBefore)
		{
			Result.AcceptBefore = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.AcceptBefore));
		}
		Result.bHasFundingOfferCode = Value.FundingOfferCode.has_value();
		if (Value.FundingOfferCode)
		{
			Result.FundingOfferCode = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.FundingOfferCode));
		}
		Result.bHasId = Value.Id.has_value();
		if (Value.Id)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Id));
		}
		Result.bHasKind = Value.Kind.has_value();
		if (Value.Kind)
		{
			Result.Kind = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Kind));
		}
		Result.bHasPeriodEnd = Value.PeriodEnd.has_value();
		if (Value.PeriodEnd)
		{
			Result.PeriodEnd = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.PeriodEnd));
		}
		Result.bHasPeriodStart = Value.PeriodStart.has_value();
		if (Value.PeriodStart)
		{
			Result.PeriodStart = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.PeriodStart));
		}
		Result.bHasPriceCredits = Value.PriceCredits.has_value();
		if (Value.PriceCredits)
		{
			Result.PriceCredits = (*Value.PriceCredits);
		}
		Result.bHasSpendRequested = Value.SpendRequested.has_value();
		if (Value.SpendRequested)
		{
			Result.SpendRequested = (*Value.SpendRequested);
		}
		Result.bHasState = Value.State.has_value();
		if (Value.State)
		{
			Result.State = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.State));
		}
		return Result;
	}

	Haiven::RestTypes::Purchase ToCpp(const FHaivenRestPurchase& Value)
	{
		Haiven::RestTypes::Purchase Result;
		if (Value.bHasAcceptBefore)
		{
			Result.AcceptBefore = HaivenBlueprintRestTypesDetail::ToUtf8(Value.AcceptBefore);
		}
		if (Value.bHasFundingOfferCode)
		{
			Result.FundingOfferCode = HaivenBlueprintRestTypesDetail::ToUtf8(Value.FundingOfferCode);
		}
		if (Value.bHasId)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Id);
		}
		if (Value.bHasKind)
		{
			Result.Kind = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Kind);
		}
		if (Value.bHasPeriodEnd)
		{
			Result.PeriodEnd = HaivenBlueprintRestTypesDetail::ToUtf8(Value.PeriodEnd);
		}
		if (Value.bHasPeriodStart)
		{
			Result.PeriodStart = HaivenBlueprintRestTypesDetail::ToUtf8(Value.PeriodStart);
		}
		if (Value.bHasPriceCredits)
		{
			Result.PriceCredits = Value.PriceCredits;
		}
		if (Value.bHasSpendRequested)
		{
			Result.SpendRequested = Value.SpendRequested;
		}
		if (Value.bHasState)
		{
			Result.State = HaivenBlueprintRestTypesDetail::ToUtf8(Value.State);
		}
		return Result;
	}

	FHaivenRestReenableRequest FromCpp(const Haiven::RestTypes::ReenableRequest& Value)
	{
		FHaivenRestReenableRequest Result;
		Result.Ticket = HaivenBlueprintRestTypesDetail::FromUtf8(Value.Ticket);
		return Result;
	}

	Haiven::RestTypes::ReenableRequest ToCpp(const FHaivenRestReenableRequest& Value)
	{
		Haiven::RestTypes::ReenableRequest Result;
		Result.Ticket = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Ticket);
		return Result;
	}

	FHaivenRestReferralResponse FromCpp(const Haiven::RestTypes::ReferralResponse& Value)
	{
		FHaivenRestReferralResponse Result;
		Result.bHasCode = Value.Code.has_value();
		if (Value.Code)
		{
			Result.Code = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Code));
		}
		return Result;
	}

	Haiven::RestTypes::ReferralResponse ToCpp(const FHaivenRestReferralResponse& Value)
	{
		Haiven::RestTypes::ReferralResponse Result;
		if (Value.bHasCode)
		{
			Result.Code = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Code);
		}
		return Result;
	}

	FHaivenRestRefreshRequest FromCpp(const Haiven::RestTypes::RefreshRequest& Value)
	{
		FHaivenRestRefreshRequest Result;
		Result.bHasRefreshToken = Value.RefreshToken.has_value();
		if (Value.RefreshToken)
		{
			Result.RefreshToken = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.RefreshToken));
		}
		return Result;
	}

	Haiven::RestTypes::RefreshRequest ToCpp(const FHaivenRestRefreshRequest& Value)
	{
		Haiven::RestTypes::RefreshRequest Result;
		if (Value.bHasRefreshToken)
		{
			Result.RefreshToken = HaivenBlueprintRestTypesDetail::ToUtf8(Value.RefreshToken);
		}
		return Result;
	}

	FHaivenRestRemovedFriend FromCpp(const Haiven::RestTypes::RemovedFriend& Value)
	{
		FHaivenRestRemovedFriend Result;
		Result.bHasFriendId = Value.FriendId.has_value();
		if (Value.FriendId)
		{
			Result.FriendId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.FriendId));
		}
		return Result;
	}

	Haiven::RestTypes::RemovedFriend ToCpp(const FHaivenRestRemovedFriend& Value)
	{
		Haiven::RestTypes::RemovedFriend Result;
		if (Value.bHasFriendId)
		{
			Result.FriendId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.FriendId);
		}
		return Result;
	}

	FHaivenRestReportRequest FromCpp(const Haiven::RestTypes::ReportRequest& Value)
	{
		FHaivenRestReportRequest Result;
		Result.bHasDetails = Value.Details.has_value();
		if (Value.Details)
		{
			Result.Details = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Details));
		}
		Result.bHasReason = Value.Reason.has_value();
		if (Value.Reason)
		{
			Result.Reason = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Reason));
		}
		Result.bHasReportedId = Value.ReportedId.has_value();
		if (Value.ReportedId)
		{
			Result.ReportedId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ReportedId));
		}
		return Result;
	}

	Haiven::RestTypes::ReportRequest ToCpp(const FHaivenRestReportRequest& Value)
	{
		Haiven::RestTypes::ReportRequest Result;
		if (Value.bHasDetails)
		{
			Result.Details = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Details);
		}
		if (Value.bHasReason)
		{
			Result.Reason = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Reason);
		}
		if (Value.bHasReportedId)
		{
			Result.ReportedId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ReportedId);
		}
		return Result;
	}

	FHaivenRestTelemetryAnnotation FromCpp(const Haiven::RestTypes::TelemetryAnnotation& Value)
	{
		FHaivenRestTelemetryAnnotation Result;
		Result.Context = HaivenBlueprintRestTypesDetail::FromUtf8(Value.Context);
		Result.Provenance = HaivenBlueprintRestTypesDetail::FromUtf8(Value.Provenance);
		return Result;
	}

	Haiven::RestTypes::TelemetryAnnotation ToCpp(const FHaivenRestTelemetryAnnotation& Value)
	{
		Haiven::RestTypes::TelemetryAnnotation Result;
		Result.Context = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Context);
		Result.Provenance = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Provenance);
		return Result;
	}

	FHaivenRestTelemetryError FromCpp(const Haiven::RestTypes::TelemetryError& Value)
	{
		FHaivenRestTelemetryError Result;
		Result.bHasCode = Value.Code.has_value();
		if (Value.Code)
		{
			Result.Code = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Code));
		}
		Result.bHasMessage = Value.Message.has_value();
		if (Value.Message)
		{
			Result.Message = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Message));
		}
		Result.bHasOperation = Value.Operation.has_value();
		if (Value.Operation)
		{
			Result.Operation = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Operation));
		}
		Result.bHasType = Value.Type.has_value();
		if (Value.Type)
		{
			Result.Type = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Type));
		}
		return Result;
	}

	Haiven::RestTypes::TelemetryError ToCpp(const FHaivenRestTelemetryError& Value)
	{
		Haiven::RestTypes::TelemetryError Result;
		if (Value.bHasCode)
		{
			Result.Code = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Code);
		}
		if (Value.bHasMessage)
		{
			Result.Message = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Message);
		}
		if (Value.bHasOperation)
		{
			Result.Operation = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Operation);
		}
		if (Value.bHasType)
		{
			Result.Type = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Type);
		}
		return Result;
	}

	FHaivenRestReportTelemetryErrorRequest FromCpp(const Haiven::RestTypes::ReportTelemetryErrorRequest& Value)
	{
		FHaivenRestReportTelemetryErrorRequest Result;
		Result.bHasAnnotations = Value.Annotations.has_value();
		if (Value.Annotations)
		{
			for (const auto& Item : (*Value.Annotations))
			{
				Result.Annotations.Add(FromCpp(Item));
			}
		}
		Result.bHasError = Value.Error.has_value();
		if (Value.Error)
		{
			Result.Error = FromCpp((*Value.Error));
		}
		Result.bHasEventId = Value.EventId.has_value();
		if (Value.EventId)
		{
			Result.EventId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.EventId));
		}
		Result.bHasOccurredAt = Value.OccurredAt.has_value();
		if (Value.OccurredAt)
		{
			Result.OccurredAt = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.OccurredAt));
		}
		Result.bHasRuntime = Value.Runtime.has_value();
		if (Value.Runtime)
		{
			Result.Runtime = FromCpp((*Value.Runtime));
		}
		Result.bHasSessionId = Value.SessionId.has_value();
		if (Value.SessionId)
		{
			Result.SessionId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.SessionId));
		}
		return Result;
	}

	Haiven::RestTypes::ReportTelemetryErrorRequest ToCpp(const FHaivenRestReportTelemetryErrorRequest& Value)
	{
		Haiven::RestTypes::ReportTelemetryErrorRequest Result;
		if (Value.bHasAnnotations)
		{
			std::vector<Haiven::RestTypes::TelemetryAnnotation> AnnotationsItems;
			AnnotationsItems.reserve(Value.Annotations.Num());
			for (const auto& Item : Value.Annotations)
			{
				AnnotationsItems.push_back(ToCpp(Item));
			}
			Result.Annotations = std::move(AnnotationsItems);
		}
		if (Value.bHasError)
		{
			Result.Error = ToCpp(Value.Error);
		}
		if (Value.bHasEventId)
		{
			Result.EventId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.EventId);
		}
		if (Value.bHasOccurredAt)
		{
			Result.OccurredAt = HaivenBlueprintRestTypesDetail::ToUtf8(Value.OccurredAt);
		}
		if (Value.bHasRuntime)
		{
			Result.Runtime = ToCpp(Value.Runtime);
		}
		if (Value.bHasSessionId)
		{
			Result.SessionId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.SessionId);
		}
		return Result;
	}

	FHaivenRestReportTelemetryErrorResponse FromCpp(const Haiven::RestTypes::ReportTelemetryErrorResponse& Value)
	{
		FHaivenRestReportTelemetryErrorResponse Result;
		Result.bHasAccepted = Value.Accepted.has_value();
		if (Value.Accepted)
		{
			Result.Accepted = (*Value.Accepted);
		}
		Result.bHasDuplicate = Value.Duplicate.has_value();
		if (Value.Duplicate)
		{
			Result.Duplicate = (*Value.Duplicate);
		}
		return Result;
	}

	Haiven::RestTypes::ReportTelemetryErrorResponse ToCpp(const FHaivenRestReportTelemetryErrorResponse& Value)
	{
		Haiven::RestTypes::ReportTelemetryErrorResponse Result;
		if (Value.bHasAccepted)
		{
			Result.Accepted = Value.Accepted;
		}
		if (Value.bHasDuplicate)
		{
			Result.Duplicate = Value.Duplicate;
		}
		return Result;
	}

	FHaivenRestRequestAccessRequest FromCpp(const Haiven::RestTypes::RequestAccessRequest& Value)
	{
		FHaivenRestRequestAccessRequest Result;
		Result.bHasLocale = Value.Locale.has_value();
		if (Value.Locale)
		{
			Result.Locale = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Locale));
		}
		Result.ParentEmail = HaivenBlueprintRestTypesDetail::FromUtf8(Value.ParentEmail);
		return Result;
	}

	Haiven::RestTypes::RequestAccessRequest ToCpp(const FHaivenRestRequestAccessRequest& Value)
	{
		Haiven::RestTypes::RequestAccessRequest Result;
		if (Value.bHasLocale)
		{
			Result.Locale = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Locale);
		}
		Result.ParentEmail = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ParentEmail);
		return Result;
	}

	FHaivenRestRequirements FromCpp(const Haiven::RestTypes::Requirements& Value)
	{
		FHaivenRestRequirements Result;
		Result.bHasGraphics = Value.Graphics.has_value();
		if (Value.Graphics)
		{
			Result.Graphics = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Graphics));
		}
		Result.bHasMemory = Value.Memory.has_value();
		if (Value.Memory)
		{
			Result.Memory = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Memory));
		}
		Result.bHasNotes = Value.Notes.has_value();
		if (Value.Notes)
		{
			Result.Notes = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Notes));
		}
		Result.bHasOsDescription = Value.OsDescription.has_value();
		if (Value.OsDescription)
		{
			Result.OsDescription = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.OsDescription));
		}
		Result.bHasProcessor = Value.Processor.has_value();
		if (Value.Processor)
		{
			Result.Processor = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Processor));
		}
		Result.bHasStorage = Value.Storage.has_value();
		if (Value.Storage)
		{
			Result.Storage = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Storage));
		}
		return Result;
	}

	Haiven::RestTypes::Requirements ToCpp(const FHaivenRestRequirements& Value)
	{
		Haiven::RestTypes::Requirements Result;
		if (Value.bHasGraphics)
		{
			Result.Graphics = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Graphics);
		}
		if (Value.bHasMemory)
		{
			Result.Memory = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Memory);
		}
		if (Value.bHasNotes)
		{
			Result.Notes = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Notes);
		}
		if (Value.bHasOsDescription)
		{
			Result.OsDescription = HaivenBlueprintRestTypesDetail::ToUtf8(Value.OsDescription);
		}
		if (Value.bHasProcessor)
		{
			Result.Processor = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Processor);
		}
		if (Value.bHasStorage)
		{
			Result.Storage = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Storage);
		}
		return Result;
	}

	FHaivenRestResendConfirmationCodeRequest FromCpp(const Haiven::RestTypes::ResendConfirmationCodeRequest& Value)
	{
		FHaivenRestResendConfirmationCodeRequest Result;
		Result.bHasEmail = Value.Email.has_value();
		if (Value.Email)
		{
			Result.Email = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Email));
		}
		Result.bHasSecret = Value.Secret.has_value();
		if (Value.Secret)
		{
			Result.Secret = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Secret));
		}
		return Result;
	}

	Haiven::RestTypes::ResendConfirmationCodeRequest ToCpp(const FHaivenRestResendConfirmationCodeRequest& Value)
	{
		Haiven::RestTypes::ResendConfirmationCodeRequest Result;
		if (Value.bHasEmail)
		{
			Result.Email = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Email);
		}
		if (Value.bHasSecret)
		{
			Result.Secret = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Secret);
		}
		return Result;
	}

	FHaivenRestResendConfirmationCodeResponse FromCpp(const Haiven::RestTypes::ResendConfirmationCodeResponse& Value)
	{
		FHaivenRestResendConfirmationCodeResponse Result;
		Result.bHasSecret = Value.Secret.has_value();
		if (Value.Secret)
		{
			Result.Secret = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Secret));
		}
		return Result;
	}

	Haiven::RestTypes::ResendConfirmationCodeResponse ToCpp(const FHaivenRestResendConfirmationCodeResponse& Value)
	{
		Haiven::RestTypes::ResendConfirmationCodeResponse Result;
		if (Value.bHasSecret)
		{
			Result.Secret = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Secret);
		}
		return Result;
	}

	FHaivenRestReservePurchaseRequest FromCpp(const Haiven::RestTypes::ReservePurchaseRequest& Value)
	{
		FHaivenRestReservePurchaseRequest Result;
		Result.bHasPurchaseRevision = Value.PurchaseRevision.has_value();
		if (Value.PurchaseRevision)
		{
			Result.PurchaseRevision = (*Value.PurchaseRevision);
		}
		return Result;
	}

	Haiven::RestTypes::ReservePurchaseRequest ToCpp(const FHaivenRestReservePurchaseRequest& Value)
	{
		Haiven::RestTypes::ReservePurchaseRequest Result;
		if (Value.bHasPurchaseRevision)
		{
			Result.PurchaseRevision = Value.PurchaseRevision;
		}
		return Result;
	}

	FHaivenRestRespondToChallengeRequest FromCpp(const Haiven::RestTypes::RespondToChallengeRequest& Value)
	{
		FHaivenRestRespondToChallengeRequest Result;
		Result.bHasChallengeName = Value.ChallengeName.has_value();
		if (Value.ChallengeName)
		{
			Result.ChallengeName = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ChallengeName));
		}
		Result.bHasContinuationToken = Value.ContinuationToken.has_value();
		if (Value.ContinuationToken)
		{
			Result.ContinuationToken = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ContinuationToken));
		}
		Result.bHasResponses = Value.Responses.has_value();
		if (Value.Responses)
		{
			for (const auto& Entry : (*Value.Responses))
			{
				Result.Responses.Add(HaivenBlueprintRestTypesDetail::FromUtf8(Entry.first), HaivenBlueprintRestTypesDetail::FromUtf8(Entry.second));
			}
		}
		Result.bHasSession = Value.Session.has_value();
		if (Value.Session)
		{
			Result.Session = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Session));
		}
		Result.bHasUsername = Value.Username.has_value();
		if (Value.Username)
		{
			Result.Username = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Username));
		}
		return Result;
	}

	Haiven::RestTypes::RespondToChallengeRequest ToCpp(const FHaivenRestRespondToChallengeRequest& Value)
	{
		Haiven::RestTypes::RespondToChallengeRequest Result;
		if (Value.bHasChallengeName)
		{
			Result.ChallengeName = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ChallengeName);
		}
		if (Value.bHasContinuationToken)
		{
			Result.ContinuationToken = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ContinuationToken);
		}
		if (Value.bHasResponses)
		{
			std::map<std::string, std::string> ResponsesEntries;
			for (const auto& Entry : Value.Responses)
			{
				ResponsesEntries.emplace(HaivenBlueprintRestTypesDetail::ToUtf8(Entry.Key), HaivenBlueprintRestTypesDetail::ToUtf8(Entry.Value));
			}
			Result.Responses = std::move(ResponsesEntries);
		}
		if (Value.bHasSession)
		{
			Result.Session = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Session);
		}
		if (Value.bHasUsername)
		{
			Result.Username = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Username);
		}
		return Result;
	}

	FHaivenRestRewardClaimResponse FromCpp(const Haiven::RestTypes::RewardClaimResponse& Value)
	{
		FHaivenRestRewardClaimResponse Result;
		Result.bHasClaimId = Value.ClaimId.has_value();
		if (Value.ClaimId)
		{
			Result.ClaimId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ClaimId));
		}
		Result.bHasClaimedAt = Value.ClaimedAt.has_value();
		if (Value.ClaimedAt)
		{
			Result.ClaimedAt = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ClaimedAt));
		}
		Result.bHasConfirmation = Value.Confirmation.has_value();
		if (Value.Confirmation)
		{
			Result.Confirmation = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Confirmation));
		}
		Result.bHasConfirmedAt = Value.ConfirmedAt.has_value();
		if (Value.ConfirmedAt)
		{
			Result.ConfirmedAt = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ConfirmedAt));
		}
		Result.bHasIntegrationId = Value.IntegrationId.has_value();
		if (Value.IntegrationId)
		{
			Result.IntegrationId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.IntegrationId));
		}
		Result.bHasRewardRef = Value.RewardRef.has_value();
		if (Value.RewardRef)
		{
			Result.RewardRef = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.RewardRef));
		}
		Result.bHasSandbox = Value.Sandbox.has_value();
		if (Value.Sandbox)
		{
			Result.Sandbox = (*Value.Sandbox);
		}
		Result.bHasStatus = Value.Status.has_value();
		if (Value.Status)
		{
			Result.Status = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Status));
		}
		return Result;
	}

	Haiven::RestTypes::RewardClaimResponse ToCpp(const FHaivenRestRewardClaimResponse& Value)
	{
		Haiven::RestTypes::RewardClaimResponse Result;
		if (Value.bHasClaimId)
		{
			Result.ClaimId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ClaimId);
		}
		if (Value.bHasClaimedAt)
		{
			Result.ClaimedAt = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ClaimedAt);
		}
		if (Value.bHasConfirmation)
		{
			Result.Confirmation = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Confirmation);
		}
		if (Value.bHasConfirmedAt)
		{
			Result.ConfirmedAt = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ConfirmedAt);
		}
		if (Value.bHasIntegrationId)
		{
			Result.IntegrationId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.IntegrationId);
		}
		if (Value.bHasRewardRef)
		{
			Result.RewardRef = HaivenBlueprintRestTypesDetail::ToUtf8(Value.RewardRef);
		}
		if (Value.bHasSandbox)
		{
			Result.Sandbox = Value.Sandbox;
		}
		if (Value.bHasStatus)
		{
			Result.Status = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Status);
		}
		return Result;
	}

	FHaivenRestRewardEligibilityResponse FromCpp(const Haiven::RestTypes::RewardEligibilityResponse& Value)
	{
		FHaivenRestRewardEligibilityResponse Result;
		Result.bHasAsOf = Value.AsOf.has_value();
		if (Value.AsOf)
		{
			Result.AsOf = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.AsOf));
		}
		Result.bHasBasis = Value.Basis.has_value();
		if (Value.Basis)
		{
			Result.Basis = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Basis));
		}
		Result.bHasEligible = Value.Eligible.has_value();
		if (Value.Eligible)
		{
			Result.Eligible = (*Value.Eligible);
		}
		Result.bHasProjectionVersion = Value.ProjectionVersion.has_value();
		if (Value.ProjectionVersion)
		{
			Result.ProjectionVersion = (*Value.ProjectionVersion);
		}
		Result.bHasSandbox = Value.Sandbox.has_value();
		if (Value.Sandbox)
		{
			Result.Sandbox = (*Value.Sandbox);
		}
		Result.bHasStatuses = Value.Statuses.has_value();
		if (Value.Statuses)
		{
			for (const auto& Item : (*Value.Statuses))
			{
				Result.Statuses.Add(FromCpp(Item));
			}
		}
		Result.bHasSubscriptionValidTo = Value.SubscriptionValidTo.has_value();
		if (Value.SubscriptionValidTo)
		{
			Result.SubscriptionValidTo = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.SubscriptionValidTo));
		}
		return Result;
	}

	Haiven::RestTypes::RewardEligibilityResponse ToCpp(const FHaivenRestRewardEligibilityResponse& Value)
	{
		Haiven::RestTypes::RewardEligibilityResponse Result;
		if (Value.bHasAsOf)
		{
			Result.AsOf = HaivenBlueprintRestTypesDetail::ToUtf8(Value.AsOf);
		}
		if (Value.bHasBasis)
		{
			Result.Basis = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Basis);
		}
		if (Value.bHasEligible)
		{
			Result.Eligible = Value.Eligible;
		}
		if (Value.bHasProjectionVersion)
		{
			Result.ProjectionVersion = Value.ProjectionVersion;
		}
		if (Value.bHasSandbox)
		{
			Result.Sandbox = Value.Sandbox;
		}
		if (Value.bHasStatuses)
		{
			std::vector<Haiven::RestTypes::PlayerStatus> StatusesItems;
			StatusesItems.reserve(Value.Statuses.Num());
			for (const auto& Item : Value.Statuses)
			{
				StatusesItems.push_back(ToCpp(Item));
			}
			Result.Statuses = std::move(StatusesItems);
		}
		if (Value.bHasSubscriptionValidTo)
		{
			Result.SubscriptionValidTo = HaivenBlueprintRestTypesDetail::ToUtf8(Value.SubscriptionValidTo);
		}
		return Result;
	}

	FHaivenRestRole FromCpp(const Haiven::RestTypes::Role& Value)
	{
		FHaivenRestRole Result;
		Result.bHasAppId = Value.AppId.has_value();
		if (Value.AppId)
		{
			Result.AppId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.AppId));
		}
		Result.bHasColor = Value.Color.has_value();
		if (Value.Color)
		{
			Result.Color = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Color));
		}
		Result.bHasCommunityId = Value.CommunityId.has_value();
		if (Value.CommunityId)
		{
			Result.CommunityId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.CommunityId));
		}
		Result.bHasCreatedAt = Value.CreatedAt.has_value();
		if (Value.CreatedAt)
		{
			Result.CreatedAt = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.CreatedAt));
		}
		Result.bHasIcon = Value.Icon.has_value();
		if (Value.Icon)
		{
			Result.Icon = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Icon));
		}
		Result.bHasId = Value.Id.has_value();
		if (Value.Id)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Id));
		}
		Result.bHasIsSystem = Value.IsSystem.has_value();
		if (Value.IsSystem)
		{
			Result.IsSystem = (*Value.IsSystem);
		}
		Result.bHasName = Value.Name.has_value();
		if (Value.Name)
		{
			Result.Name = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Name));
		}
		Result.bHasPermissions = Value.Permissions.has_value();
		if (Value.Permissions)
		{
			for (const auto& Item : (*Value.Permissions))
			{
				Result.Permissions.Add(HaivenBlueprintRestTypesDetail::FromUtf8(Item));
			}
		}
		Result.bHasStudioId = Value.StudioId.has_value();
		if (Value.StudioId)
		{
			Result.StudioId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.StudioId));
		}
		Result.bHasUpdatedAt = Value.UpdatedAt.has_value();
		if (Value.UpdatedAt)
		{
			Result.UpdatedAt = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.UpdatedAt));
		}
		return Result;
	}

	Haiven::RestTypes::Role ToCpp(const FHaivenRestRole& Value)
	{
		Haiven::RestTypes::Role Result;
		if (Value.bHasAppId)
		{
			Result.AppId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.AppId);
		}
		if (Value.bHasColor)
		{
			Result.Color = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Color);
		}
		if (Value.bHasCommunityId)
		{
			Result.CommunityId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.CommunityId);
		}
		if (Value.bHasCreatedAt)
		{
			Result.CreatedAt = HaivenBlueprintRestTypesDetail::ToUtf8(Value.CreatedAt);
		}
		if (Value.bHasIcon)
		{
			Result.Icon = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Icon);
		}
		if (Value.bHasId)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Id);
		}
		if (Value.bHasIsSystem)
		{
			Result.IsSystem = Value.IsSystem;
		}
		if (Value.bHasName)
		{
			Result.Name = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Name);
		}
		if (Value.bHasPermissions)
		{
			std::vector<std::string> PermissionsItems;
			PermissionsItems.reserve(Value.Permissions.Num());
			for (const auto& Item : Value.Permissions)
			{
				PermissionsItems.push_back(HaivenBlueprintRestTypesDetail::ToUtf8(Item));
			}
			Result.Permissions = std::move(PermissionsItems);
		}
		if (Value.bHasStudioId)
		{
			Result.StudioId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.StudioId);
		}
		if (Value.bHasUpdatedAt)
		{
			Result.UpdatedAt = HaivenBlueprintRestTypesDetail::ToUtf8(Value.UpdatedAt);
		}
		return Result;
	}

	FHaivenRestRosterMember FromCpp(const Haiven::RestTypes::RosterMember& Value)
	{
		FHaivenRestRosterMember Result;
		Result.bHasIsHost = Value.IsHost.has_value();
		if (Value.IsHost)
		{
			Result.IsHost = (*Value.IsHost);
		}
		Result.bHasParticipationId = Value.ParticipationId.has_value();
		if (Value.ParticipationId)
		{
			Result.ParticipationId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ParticipationId));
		}
		Result.bHasState = Value.State.has_value();
		if (Value.State)
		{
			Result.State = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.State));
		}
		Result.bHasUserId = Value.UserId.has_value();
		if (Value.UserId)
		{
			Result.UserId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.UserId));
		}
		return Result;
	}

	Haiven::RestTypes::RosterMember ToCpp(const FHaivenRestRosterMember& Value)
	{
		Haiven::RestTypes::RosterMember Result;
		if (Value.bHasIsHost)
		{
			Result.IsHost = Value.IsHost;
		}
		if (Value.bHasParticipationId)
		{
			Result.ParticipationId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ParticipationId);
		}
		if (Value.bHasState)
		{
			Result.State = HaivenBlueprintRestTypesDetail::ToUtf8(Value.State);
		}
		if (Value.bHasUserId)
		{
			Result.UserId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.UserId);
		}
		return Result;
	}

	FHaivenRestRoster FromCpp(const Haiven::RestTypes::Roster& Value)
	{
		FHaivenRestRoster Result;
		Result.bHasChatChannelId = Value.ChatChannelId.has_value();
		if (Value.ChatChannelId)
		{
			Result.ChatChannelId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ChatChannelId));
		}
		Result.bHasGlobalChats = Value.GlobalChats.has_value();
		if (Value.GlobalChats)
		{
			for (const auto& Item : (*Value.GlobalChats))
			{
				Result.GlobalChats.Add(FromCpp(Item));
			}
		}
		Result.bHasHostUserId = Value.HostUserId.has_value();
		if (Value.HostUserId)
		{
			Result.HostUserId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.HostUserId));
		}
		Result.bHasJoinCode = Value.JoinCode.has_value();
		if (Value.JoinCode)
		{
			Result.JoinCode = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.JoinCode));
		}
		Result.bHasJoinPayload = Value.JoinPayload.has_value();
		if (Value.JoinPayload)
		{
			Result.JoinPayload = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.JoinPayload));
		}
		Result.bHasMaxMembers = Value.MaxMembers.has_value();
		if (Value.MaxMembers)
		{
			Result.MaxMembers = (*Value.MaxMembers);
		}
		Result.bHasMemberChats = Value.MemberChats.has_value();
		if (Value.MemberChats)
		{
			for (const auto& Item : (*Value.MemberChats))
			{
				Result.MemberChats.Add(FromCpp(Item));
			}
		}
		Result.bHasMembers = Value.Members.has_value();
		if (Value.Members)
		{
			for (const auto& Item : (*Value.Members))
			{
				Result.Members.Add(FromCpp(Item));
			}
		}
		Result.bHasMetadata = Value.Metadata.has_value();
		if (Value.Metadata)
		{
			for (const auto& Entry : (*Value.Metadata))
			{
				Result.Metadata.Add(HaivenBlueprintRestTypesDetail::FromUtf8(Entry.first), HaivenBlueprintRestTypesDetail::FromUtf8(Entry.second));
			}
		}
		Result.bHasRelayPolicy = Value.RelayPolicy.has_value();
		if (Value.RelayPolicy)
		{
			Result.RelayPolicy = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.RelayPolicy));
		}
		Result.bHasSessionId = Value.SessionId.has_value();
		if (Value.SessionId)
		{
			Result.SessionId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.SessionId));
		}
		Result.bHasState = Value.State.has_value();
		if (Value.State)
		{
			Result.State = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.State));
		}
		Result.bHasVisibility = Value.Visibility.has_value();
		if (Value.Visibility)
		{
			Result.Visibility = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Visibility));
		}
		return Result;
	}

	Haiven::RestTypes::Roster ToCpp(const FHaivenRestRoster& Value)
	{
		Haiven::RestTypes::Roster Result;
		if (Value.bHasChatChannelId)
		{
			Result.ChatChannelId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ChatChannelId);
		}
		if (Value.bHasGlobalChats)
		{
			std::vector<Haiven::RestTypes::GlobalChat> GlobalChatsItems;
			GlobalChatsItems.reserve(Value.GlobalChats.Num());
			for (const auto& Item : Value.GlobalChats)
			{
				GlobalChatsItems.push_back(ToCpp(Item));
			}
			Result.GlobalChats = std::move(GlobalChatsItems);
		}
		if (Value.bHasHostUserId)
		{
			Result.HostUserId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.HostUserId);
		}
		if (Value.bHasJoinCode)
		{
			Result.JoinCode = HaivenBlueprintRestTypesDetail::ToUtf8(Value.JoinCode);
		}
		if (Value.bHasJoinPayload)
		{
			Result.JoinPayload = HaivenBlueprintRestTypesDetail::ToUtf8(Value.JoinPayload);
		}
		if (Value.bHasMaxMembers)
		{
			Result.MaxMembers = Value.MaxMembers;
		}
		if (Value.bHasMemberChats)
		{
			std::vector<Haiven::RestTypes::MemberChat> MemberChatsItems;
			MemberChatsItems.reserve(Value.MemberChats.Num());
			for (const auto& Item : Value.MemberChats)
			{
				MemberChatsItems.push_back(ToCpp(Item));
			}
			Result.MemberChats = std::move(MemberChatsItems);
		}
		if (Value.bHasMembers)
		{
			std::vector<Haiven::RestTypes::RosterMember> MembersItems;
			MembersItems.reserve(Value.Members.Num());
			for (const auto& Item : Value.Members)
			{
				MembersItems.push_back(ToCpp(Item));
			}
			Result.Members = std::move(MembersItems);
		}
		if (Value.bHasMetadata)
		{
			std::map<std::string, std::string> MetadataEntries;
			for (const auto& Entry : Value.Metadata)
			{
				MetadataEntries.emplace(HaivenBlueprintRestTypesDetail::ToUtf8(Entry.Key), HaivenBlueprintRestTypesDetail::ToUtf8(Entry.Value));
			}
			Result.Metadata = std::move(MetadataEntries);
		}
		if (Value.bHasRelayPolicy)
		{
			Result.RelayPolicy = HaivenBlueprintRestTypesDetail::ToUtf8(Value.RelayPolicy);
		}
		if (Value.bHasSessionId)
		{
			Result.SessionId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.SessionId);
		}
		if (Value.bHasState)
		{
			Result.State = HaivenBlueprintRestTypesDetail::ToUtf8(Value.State);
		}
		if (Value.bHasVisibility)
		{
			Result.Visibility = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Visibility);
		}
		return Result;
	}

	FHaivenRestRunResult FromCpp(const Haiven::RestTypes::RunResult& Value)
	{
		FHaivenRestRunResult Result;
		Result.bHasAction = Value.Action.has_value();
		if (Value.Action)
		{
			Result.Action = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Action));
		}
		Result.bHasConfidence = Value.Confidence.has_value();
		if (Value.Confidence)
		{
			Result.Confidence = (*Value.Confidence);
		}
		Result.bHasDetailsAvailable = Value.DetailsAvailable.has_value();
		if (Value.DetailsAvailable)
		{
			Result.DetailsAvailable = (*Value.DetailsAvailable);
		}
		Result.bHasDurationMs = Value.DurationMs.has_value();
		if (Value.DurationMs)
		{
			Result.DurationMs = (*Value.DurationMs);
		}
		Result.bHasEngines = Value.Engines.has_value();
		if (Value.Engines)
		{
			for (const auto& Item : (*Value.Engines))
			{
				Result.Engines.Add(FromCpp(Item));
			}
		}
		Result.bHasErrorCode = Value.ErrorCode.has_value();
		if (Value.ErrorCode)
		{
			Result.ErrorCode = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ErrorCode));
		}
		Result.bHasFusedSeverity = Value.FusedSeverity.has_value();
		if (Value.FusedSeverity)
		{
			Result.FusedSeverity = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.FusedSeverity));
		}
		Result.bHasId = Value.Id.has_value();
		if (Value.Id)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Id));
		}
		Result.bHasMatchedRuleId = Value.MatchedRuleId.has_value();
		if (Value.MatchedRuleId)
		{
			Result.MatchedRuleId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.MatchedRuleId));
		}
		Result.bHasPolicySeverity = Value.PolicySeverity.has_value();
		if (Value.PolicySeverity)
		{
			Result.PolicySeverity = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.PolicySeverity));
		}
		Result.bHasReasonCodes = Value.ReasonCodes.has_value();
		if (Value.ReasonCodes)
		{
			for (const auto& Item : (*Value.ReasonCodes))
			{
				Result.ReasonCodes.Add(HaivenBlueprintRestTypesDetail::FromUtf8(Item));
			}
		}
		Result.bHasReviewRequired = Value.ReviewRequired.has_value();
		if (Value.ReviewRequired)
		{
			Result.ReviewRequired = (*Value.ReviewRequired);
		}
		Result.bHasStatus = Value.Status.has_value();
		if (Value.Status)
		{
			Result.Status = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Status));
		}
		return Result;
	}

	Haiven::RestTypes::RunResult ToCpp(const FHaivenRestRunResult& Value)
	{
		Haiven::RestTypes::RunResult Result;
		if (Value.bHasAction)
		{
			Result.Action = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Action);
		}
		if (Value.bHasConfidence)
		{
			Result.Confidence = Value.Confidence;
		}
		if (Value.bHasDetailsAvailable)
		{
			Result.DetailsAvailable = Value.DetailsAvailable;
		}
		if (Value.bHasDurationMs)
		{
			Result.DurationMs = Value.DurationMs;
		}
		if (Value.bHasEngines)
		{
			std::vector<Haiven::RestTypes::EngineSnapshot> EnginesItems;
			EnginesItems.reserve(Value.Engines.Num());
			for (const auto& Item : Value.Engines)
			{
				EnginesItems.push_back(ToCpp(Item));
			}
			Result.Engines = std::move(EnginesItems);
		}
		if (Value.bHasErrorCode)
		{
			Result.ErrorCode = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ErrorCode);
		}
		if (Value.bHasFusedSeverity)
		{
			Result.FusedSeverity = HaivenBlueprintRestTypesDetail::ToUtf8(Value.FusedSeverity);
		}
		if (Value.bHasId)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Id);
		}
		if (Value.bHasMatchedRuleId)
		{
			Result.MatchedRuleId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.MatchedRuleId);
		}
		if (Value.bHasPolicySeverity)
		{
			Result.PolicySeverity = HaivenBlueprintRestTypesDetail::ToUtf8(Value.PolicySeverity);
		}
		if (Value.bHasReasonCodes)
		{
			std::vector<std::string> ReasonCodesItems;
			ReasonCodesItems.reserve(Value.ReasonCodes.Num());
			for (const auto& Item : Value.ReasonCodes)
			{
				ReasonCodesItems.push_back(HaivenBlueprintRestTypesDetail::ToUtf8(Item));
			}
			Result.ReasonCodes = std::move(ReasonCodesItems);
		}
		if (Value.bHasReviewRequired)
		{
			Result.ReviewRequired = Value.ReviewRequired;
		}
		if (Value.bHasStatus)
		{
			Result.Status = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Status);
		}
		return Result;
	}

	FHaivenRestScanning FromCpp(const Haiven::RestTypes::Scanning& Value)
	{
		FHaivenRestScanning Result;
		Result.bHasStatus = Value.Status.has_value();
		if (Value.Status)
		{
			Result.Status = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Status));
		}
		return Result;
	}

	Haiven::RestTypes::Scanning ToCpp(const FHaivenRestScanning& Value)
	{
		Haiven::RestTypes::Scanning Result;
		if (Value.bHasStatus)
		{
			Result.Status = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Status);
		}
		return Result;
	}

	FHaivenRestSearchMatchResponse FromCpp(const Haiven::RestTypes::SearchMatchResponse& Value)
	{
		FHaivenRestSearchMatchResponse Result;
		Result.bHasMatch = Value.Match.has_value();
		if (Value.Match)
		{
			Result.Match = (*Value.Match);
		}
		Result.bHasMode = Value.Mode.has_value();
		if (Value.Mode)
		{
			Result.Mode = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Mode));
		}
		Result.bHasQuery = Value.Query.has_value();
		if (Value.Query)
		{
			Result.Query = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Query));
		}
		Result.bHasQueryMS = Value.QueryMS.has_value();
		if (Value.QueryMS)
		{
			Result.QueryMS = (*Value.QueryMS);
		}
		return Result;
	}

	Haiven::RestTypes::SearchMatchResponse ToCpp(const FHaivenRestSearchMatchResponse& Value)
	{
		Haiven::RestTypes::SearchMatchResponse Result;
		if (Value.bHasMatch)
		{
			Result.Match = Value.Match;
		}
		if (Value.bHasMode)
		{
			Result.Mode = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Mode);
		}
		if (Value.bHasQuery)
		{
			Result.Query = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Query);
		}
		if (Value.bHasQueryMS)
		{
			Result.QueryMS = Value.QueryMS;
		}
		return Result;
	}

	FHaivenRestSendChallengeEmailRequest FromCpp(const Haiven::RestTypes::SendChallengeEmailRequest& Value)
	{
		FHaivenRestSendChallengeEmailRequest Result;
		Result.bHasEmail = Value.Email.has_value();
		if (Value.Email)
		{
			Result.Email = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Email));
		}
		Result.bHasLocale = Value.Locale.has_value();
		if (Value.Locale)
		{
			Result.Locale = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Locale));
		}
		return Result;
	}

	Haiven::RestTypes::SendChallengeEmailRequest ToCpp(const FHaivenRestSendChallengeEmailRequest& Value)
	{
		Haiven::RestTypes::SendChallengeEmailRequest Result;
		if (Value.bHasEmail)
		{
			Result.Email = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Email);
		}
		if (Value.bHasLocale)
		{
			Result.Locale = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Locale);
		}
		return Result;
	}

	FHaivenRestSendMessageRequest FromCpp(const Haiven::RestTypes::SendMessageRequest& Value)
	{
		FHaivenRestSendMessageRequest Result;
		Result.bHasChannelId = Value.ChannelId.has_value();
		if (Value.ChannelId)
		{
			Result.ChannelId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ChannelId));
		}
		Result.bHasClientMessageId = Value.ClientMessageId.has_value();
		if (Value.ClientMessageId)
		{
			Result.ClientMessageId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ClientMessageId));
		}
		Result.bHasContent = Value.Content.has_value();
		if (Value.Content)
		{
			Result.Content = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Content));
		}
		Result.bHasParentMessageId = Value.ParentMessageId.has_value();
		if (Value.ParentMessageId)
		{
			Result.ParentMessageId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ParentMessageId));
		}
		return Result;
	}

	Haiven::RestTypes::SendMessageRequest ToCpp(const FHaivenRestSendMessageRequest& Value)
	{
		Haiven::RestTypes::SendMessageRequest Result;
		if (Value.bHasChannelId)
		{
			Result.ChannelId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ChannelId);
		}
		if (Value.bHasClientMessageId)
		{
			Result.ClientMessageId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ClientMessageId);
		}
		if (Value.bHasContent)
		{
			Result.Content = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Content);
		}
		if (Value.bHasParentMessageId)
		{
			Result.ParentMessageId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ParentMessageId);
		}
		return Result;
	}

	FHaivenRestServerClaimRewardRequest FromCpp(const Haiven::RestTypes::ServerClaimRewardRequest& Value)
	{
		FHaivenRestServerClaimRewardRequest Result;
		Result.bHasClaimId = Value.ClaimId.has_value();
		if (Value.ClaimId)
		{
			Result.ClaimId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ClaimId));
		}
		Result.bHasRewardRef = Value.RewardRef.has_value();
		if (Value.RewardRef)
		{
			Result.RewardRef = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.RewardRef));
		}
		Result.bHasStatus = Value.Status.has_value();
		if (Value.Status)
		{
			Result.Status = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Status));
		}
		Result.bHasUserId = Value.UserId.has_value();
		if (Value.UserId)
		{
			Result.UserId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.UserId));
		}
		return Result;
	}

	Haiven::RestTypes::ServerClaimRewardRequest ToCpp(const FHaivenRestServerClaimRewardRequest& Value)
	{
		Haiven::RestTypes::ServerClaimRewardRequest Result;
		if (Value.bHasClaimId)
		{
			Result.ClaimId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ClaimId);
		}
		if (Value.bHasRewardRef)
		{
			Result.RewardRef = HaivenBlueprintRestTypesDetail::ToUtf8(Value.RewardRef);
		}
		if (Value.bHasStatus)
		{
			Result.Status = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Status);
		}
		if (Value.bHasUserId)
		{
			Result.UserId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.UserId);
		}
		return Result;
	}

	FHaivenRestSessionList FromCpp(const Haiven::RestTypes::SessionList& Value)
	{
		FHaivenRestSessionList Result;
		Result.bHasCursor = Value.Cursor.has_value();
		if (Value.Cursor)
		{
			Result.Cursor = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Cursor));
		}
		Result.bHasItems = Value.Items.has_value();
		if (Value.Items)
		{
			for (const auto& Item : (*Value.Items))
			{
				Result.Items.Add(FromCpp(Item));
			}
		}
		return Result;
	}

	Haiven::RestTypes::SessionList ToCpp(const FHaivenRestSessionList& Value)
	{
		Haiven::RestTypes::SessionList Result;
		if (Value.bHasCursor)
		{
			Result.Cursor = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Cursor);
		}
		if (Value.bHasItems)
		{
			std::vector<Haiven::RestTypes::ListedSession> ItemsItems;
			ItemsItems.reserve(Value.Items.Num());
			for (const auto& Item : Value.Items)
			{
				ItemsItems.push_back(ToCpp(Item));
			}
			Result.Items = std::move(ItemsItems);
		}
		return Result;
	}

	FHaivenRestSetStatusRequest FromCpp(const Haiven::RestTypes::SetStatusRequest& Value)
	{
		FHaivenRestSetStatusRequest Result;
		Result.bHasEmoji = Value.Emoji.has_value();
		if (Value.Emoji)
		{
			Result.Emoji = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Emoji));
		}
		Result.bHasExpiresAt = Value.ExpiresAt.has_value();
		if (Value.ExpiresAt)
		{
			Result.ExpiresAt = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ExpiresAt));
		}
		Result.bHasText = Value.Text.has_value();
		if (Value.Text)
		{
			Result.Text = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Text));
		}
		return Result;
	}

	Haiven::RestTypes::SetStatusRequest ToCpp(const FHaivenRestSetStatusRequest& Value)
	{
		Haiven::RestTypes::SetStatusRequest Result;
		if (Value.bHasEmoji)
		{
			Result.Emoji = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Emoji);
		}
		if (Value.bHasExpiresAt)
		{
			Result.ExpiresAt = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ExpiresAt);
		}
		if (Value.bHasText)
		{
			Result.Text = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Text);
		}
		return Result;
	}

	FHaivenRestSetUpPasswordRequest FromCpp(const Haiven::RestTypes::SetUpPasswordRequest& Value)
	{
		FHaivenRestSetUpPasswordRequest Result;
		Result.bHasEmail = Value.Email.has_value();
		if (Value.Email)
		{
			Result.Email = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Email));
		}
		Result.bHasPassword = Value.Password.has_value();
		if (Value.Password)
		{
			Result.Password = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Password));
		}
		return Result;
	}

	Haiven::RestTypes::SetUpPasswordRequest ToCpp(const FHaivenRestSetUpPasswordRequest& Value)
	{
		Haiven::RestTypes::SetUpPasswordRequest Result;
		if (Value.bHasEmail)
		{
			Result.Email = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Email);
		}
		if (Value.bHasPassword)
		{
			Result.Password = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Password);
		}
		return Result;
	}

	FHaivenRestShelf FromCpp(const Haiven::RestTypes::Shelf& Value)
	{
		FHaivenRestShelf Result;
		Result.bHasApps = Value.Apps.has_value();
		if (Value.Apps)
		{
			for (const auto& Item : (*Value.Apps))
			{
				Result.Apps.Add(FromCpp(Item));
			}
		}
		Result.bHasDescription = Value.Description.has_value();
		if (Value.Description)
		{
			Result.Description = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Description));
		}
		Result.bHasKey = Value.Key.has_value();
		if (Value.Key)
		{
			Result.Key = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Key));
		}
		Result.bHasTagId = Value.TagId.has_value();
		if (Value.TagId)
		{
			Result.TagId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.TagId));
		}
		Result.bHasTitle = Value.Title.has_value();
		if (Value.Title)
		{
			Result.Title = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Title));
		}
		return Result;
	}

	Haiven::RestTypes::Shelf ToCpp(const FHaivenRestShelf& Value)
	{
		Haiven::RestTypes::Shelf Result;
		if (Value.bHasApps)
		{
			std::vector<Haiven::RestTypes::StoreCard> AppsItems;
			AppsItems.reserve(Value.Apps.Num());
			for (const auto& Item : Value.Apps)
			{
				AppsItems.push_back(ToCpp(Item));
			}
			Result.Apps = std::move(AppsItems);
		}
		if (Value.bHasDescription)
		{
			Result.Description = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Description);
		}
		if (Value.bHasKey)
		{
			Result.Key = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Key);
		}
		if (Value.bHasTagId)
		{
			Result.TagId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.TagId);
		}
		if (Value.bHasTitle)
		{
			Result.Title = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Title);
		}
		return Result;
	}

	FHaivenRestSignInIdentity FromCpp(const Haiven::RestTypes::SignInIdentity& Value)
	{
		FHaivenRestSignInIdentity Result;
		Result.bHasEmail = Value.Email.has_value();
		if (Value.Email)
		{
			Result.Email = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Email));
		}
		Result.bHasProvider = Value.Provider.has_value();
		if (Value.Provider)
		{
			Result.Provider = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Provider));
		}
		return Result;
	}

	Haiven::RestTypes::SignInIdentity ToCpp(const FHaivenRestSignInIdentity& Value)
	{
		Haiven::RestTypes::SignInIdentity Result;
		if (Value.bHasEmail)
		{
			Result.Email = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Email);
		}
		if (Value.bHasProvider)
		{
			Result.Provider = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Provider);
		}
		return Result;
	}

	FHaivenRestSignInMethodsResponse FromCpp(const Haiven::RestTypes::SignInMethodsResponse& Value)
	{
		FHaivenRestSignInMethodsResponse Result;
		Result.bHasHasPassword = Value.HasPassword.has_value();
		if (Value.HasPassword)
		{
			Result.HasPassword = (*Value.HasPassword);
		}
		Result.bHasIdentities = Value.Identities.has_value();
		if (Value.Identities)
		{
			for (const auto& Item : (*Value.Identities))
			{
				Result.Identities.Add(FromCpp(Item));
			}
		}
		return Result;
	}

	Haiven::RestTypes::SignInMethodsResponse ToCpp(const FHaivenRestSignInMethodsResponse& Value)
	{
		Haiven::RestTypes::SignInMethodsResponse Result;
		if (Value.bHasHasPassword)
		{
			Result.HasPassword = Value.HasPassword;
		}
		if (Value.bHasIdentities)
		{
			std::vector<Haiven::RestTypes::SignInIdentity> IdentitiesItems;
			IdentitiesItems.reserve(Value.Identities.Num());
			for (const auto& Item : Value.Identities)
			{
				IdentitiesItems.push_back(ToCpp(Item));
			}
			Result.Identities = std::move(IdentitiesItems);
		}
		return Result;
	}

	FHaivenRestSignInRefusedErrorResponse FromCpp(const Haiven::RestTypes::SignInRefusedErrorResponse& Value)
	{
		FHaivenRestSignInRefusedErrorResponse Result;
		Result.bHasAppealTicket = Value.AppealTicket.has_value();
		if (Value.AppealTicket)
		{
			Result.AppealTicket = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.AppealTicket));
		}
		Result.bHasAppealed = Value.Appealed.has_value();
		if (Value.Appealed)
		{
			Result.Appealed = (*Value.Appealed);
		}
		Result.bHasBannedUntil = Value.BannedUntil.has_value();
		if (Value.BannedUntil)
		{
			Result.BannedUntil = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.BannedUntil));
		}
		Result.bHasCode = Value.Code.has_value();
		if (Value.Code)
		{
			Result.Code = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Code));
		}
		Result.bHasMessage = Value.Message.has_value();
		if (Value.Message)
		{
			Result.Message = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Message));
		}
		Result.bHasPermanent = Value.Permanent.has_value();
		if (Value.Permanent)
		{
			Result.Permanent = (*Value.Permanent);
		}
		Result.bHasPermission = Value.Permission.has_value();
		if (Value.Permission)
		{
			Result.Permission = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Permission));
		}
		Result.bHasReason = Value.Reason.has_value();
		if (Value.Reason)
		{
			Result.Reason = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Reason));
		}
		Result.bHasReenableTicket = Value.ReenableTicket.has_value();
		if (Value.ReenableTicket)
		{
			Result.ReenableTicket = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ReenableTicket));
		}
		Result.bHasRequestId = Value.RequestId.has_value();
		if (Value.RequestId)
		{
			Result.RequestId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.RequestId));
		}
		Result.bHasSignInUrl = Value.SignInUrl.has_value();
		if (Value.SignInUrl)
		{
			Result.SignInUrl = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.SignInUrl));
		}
		Result.bHasStatus = Value.Status.has_value();
		if (Value.Status)
		{
			Result.Status = (*Value.Status);
		}
		return Result;
	}

	Haiven::RestTypes::SignInRefusedErrorResponse ToCpp(const FHaivenRestSignInRefusedErrorResponse& Value)
	{
		Haiven::RestTypes::SignInRefusedErrorResponse Result;
		if (Value.bHasAppealTicket)
		{
			Result.AppealTicket = HaivenBlueprintRestTypesDetail::ToUtf8(Value.AppealTicket);
		}
		if (Value.bHasAppealed)
		{
			Result.Appealed = Value.Appealed;
		}
		if (Value.bHasBannedUntil)
		{
			Result.BannedUntil = HaivenBlueprintRestTypesDetail::ToUtf8(Value.BannedUntil);
		}
		if (Value.bHasCode)
		{
			Result.Code = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Code);
		}
		if (Value.bHasMessage)
		{
			Result.Message = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Message);
		}
		if (Value.bHasPermanent)
		{
			Result.Permanent = Value.Permanent;
		}
		if (Value.bHasPermission)
		{
			Result.Permission = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Permission);
		}
		if (Value.bHasReason)
		{
			Result.Reason = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Reason);
		}
		if (Value.bHasReenableTicket)
		{
			Result.ReenableTicket = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ReenableTicket);
		}
		if (Value.bHasRequestId)
		{
			Result.RequestId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.RequestId);
		}
		if (Value.bHasSignInUrl)
		{
			Result.SignInUrl = HaivenBlueprintRestTypesDetail::ToUtf8(Value.SignInUrl);
		}
		if (Value.bHasStatus)
		{
			Result.Status = Value.Status;
		}
		return Result;
	}

	FHaivenRestSignupChallengeInfo FromCpp(const Haiven::RestTypes::SignupChallengeInfo& Value)
	{
		FHaivenRestSignupChallengeInfo Result;
		Result.bHasChildLiteAccessEnabled = Value.ChildLiteAccessEnabled.has_value();
		if (Value.ChildLiteAccessEnabled)
		{
			Result.ChildLiteAccessEnabled = (*Value.ChildLiteAccessEnabled);
		}
		Result.bHasOneTimePassword = Value.OneTimePassword.has_value();
		if (Value.OneTimePassword)
		{
			Result.OneTimePassword = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.OneTimePassword));
		}
		Result.bHasOtpExpiresAt = Value.OtpExpiresAt.has_value();
		if (Value.OtpExpiresAt)
		{
			Result.OtpExpiresAt = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.OtpExpiresAt));
		}
		Result.bHasType = Value.Type.has_value();
		if (Value.Type)
		{
			Result.Type = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Type));
		}
		Result.bHasUrl = Value.Url.has_value();
		if (Value.Url)
		{
			Result.Url = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Url));
		}
		return Result;
	}

	Haiven::RestTypes::SignupChallengeInfo ToCpp(const FHaivenRestSignupChallengeInfo& Value)
	{
		Haiven::RestTypes::SignupChallengeInfo Result;
		if (Value.bHasChildLiteAccessEnabled)
		{
			Result.ChildLiteAccessEnabled = Value.ChildLiteAccessEnabled;
		}
		if (Value.bHasOneTimePassword)
		{
			Result.OneTimePassword = HaivenBlueprintRestTypesDetail::ToUtf8(Value.OneTimePassword);
		}
		if (Value.bHasOtpExpiresAt)
		{
			Result.OtpExpiresAt = HaivenBlueprintRestTypesDetail::ToUtf8(Value.OtpExpiresAt);
		}
		if (Value.bHasType)
		{
			Result.Type = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Type);
		}
		if (Value.bHasUrl)
		{
			Result.Url = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Url);
		}
		return Result;
	}

	FHaivenRestSignupRequest FromCpp(const Haiven::RestTypes::SignupRequest& Value)
	{
		FHaivenRestSignupRequest Result;
		Result.bHasContinuationToken = Value.ContinuationToken.has_value();
		if (Value.ContinuationToken)
		{
			Result.ContinuationToken = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ContinuationToken));
		}
		Result.bHasDateOfBirth = Value.DateOfBirth.has_value();
		if (Value.DateOfBirth)
		{
			Result.DateOfBirth = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.DateOfBirth));
		}
		Result.bHasEarlyAccessCode = Value.EarlyAccessCode.has_value();
		if (Value.EarlyAccessCode)
		{
			Result.EarlyAccessCode = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.EarlyAccessCode));
		}
		Result.bHasEmail = Value.Email.has_value();
		if (Value.Email)
		{
			Result.Email = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Email));
		}
		Result.bHasEulaVersion = Value.EulaVersion.has_value();
		if (Value.EulaVersion)
		{
			Result.EulaVersion = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.EulaVersion));
		}
		Result.bHasJurisdiction = Value.Jurisdiction.has_value();
		if (Value.Jurisdiction)
		{
			Result.Jurisdiction = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Jurisdiction));
		}
		Result.bHasJurisdictionConfirmed = Value.JurisdictionConfirmed.has_value();
		if (Value.JurisdictionConfirmed)
		{
			Result.JurisdictionConfirmed = (*Value.JurisdictionConfirmed);
		}
		Result.bHasMarketingOptIn = Value.MarketingOptIn.has_value();
		if (Value.MarketingOptIn)
		{
			Result.MarketingOptIn = (*Value.MarketingOptIn);
		}
		Result.bHasPassword = Value.Password.has_value();
		if (Value.Password)
		{
			Result.Password = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Password));
		}
		Result.bHasPrivacyPolicyVersion = Value.PrivacyPolicyVersion.has_value();
		if (Value.PrivacyPolicyVersion)
		{
			Result.PrivacyPolicyVersion = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.PrivacyPolicyVersion));
		}
		Result.bHasReferralCode = Value.ReferralCode.has_value();
		if (Value.ReferralCode)
		{
			Result.ReferralCode = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ReferralCode));
		}
		Result.bHasUsername = Value.Username.has_value();
		if (Value.Username)
		{
			Result.Username = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Username));
		}
		return Result;
	}

	Haiven::RestTypes::SignupRequest ToCpp(const FHaivenRestSignupRequest& Value)
	{
		Haiven::RestTypes::SignupRequest Result;
		if (Value.bHasContinuationToken)
		{
			Result.ContinuationToken = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ContinuationToken);
		}
		if (Value.bHasDateOfBirth)
		{
			Result.DateOfBirth = HaivenBlueprintRestTypesDetail::ToUtf8(Value.DateOfBirth);
		}
		if (Value.bHasEarlyAccessCode)
		{
			Result.EarlyAccessCode = HaivenBlueprintRestTypesDetail::ToUtf8(Value.EarlyAccessCode);
		}
		if (Value.bHasEmail)
		{
			Result.Email = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Email);
		}
		if (Value.bHasEulaVersion)
		{
			Result.EulaVersion = HaivenBlueprintRestTypesDetail::ToUtf8(Value.EulaVersion);
		}
		if (Value.bHasJurisdiction)
		{
			Result.Jurisdiction = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Jurisdiction);
		}
		if (Value.bHasJurisdictionConfirmed)
		{
			Result.JurisdictionConfirmed = Value.JurisdictionConfirmed;
		}
		if (Value.bHasMarketingOptIn)
		{
			Result.MarketingOptIn = Value.MarketingOptIn;
		}
		if (Value.bHasPassword)
		{
			Result.Password = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Password);
		}
		if (Value.bHasPrivacyPolicyVersion)
		{
			Result.PrivacyPolicyVersion = HaivenBlueprintRestTypesDetail::ToUtf8(Value.PrivacyPolicyVersion);
		}
		if (Value.bHasReferralCode)
		{
			Result.ReferralCode = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ReferralCode);
		}
		if (Value.bHasUsername)
		{
			Result.Username = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Username);
		}
		return Result;
	}

	FHaivenRestSignupResponse FromCpp(const Haiven::RestTypes::SignupResponse& Value)
	{
		FHaivenRestSignupResponse Result;
		Result.bHasAccessToken = Value.AccessToken.has_value();
		if (Value.AccessToken)
		{
			Result.AccessToken = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.AccessToken));
		}
		Result.bHasPendingChallenge = Value.PendingChallenge.has_value();
		if (Value.PendingChallenge)
		{
			Result.PendingChallenge = FromCpp((*Value.PendingChallenge));
		}
		Result.bHasRefreshToken = Value.RefreshToken.has_value();
		if (Value.RefreshToken)
		{
			Result.RefreshToken = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.RefreshToken));
		}
		Result.bHasUsername = Value.Username.has_value();
		if (Value.Username)
		{
			Result.Username = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Username));
		}
		return Result;
	}

	Haiven::RestTypes::SignupResponse ToCpp(const FHaivenRestSignupResponse& Value)
	{
		Haiven::RestTypes::SignupResponse Result;
		if (Value.bHasAccessToken)
		{
			Result.AccessToken = HaivenBlueprintRestTypesDetail::ToUtf8(Value.AccessToken);
		}
		if (Value.bHasPendingChallenge)
		{
			Result.PendingChallenge = ToCpp(Value.PendingChallenge);
		}
		if (Value.bHasRefreshToken)
		{
			Result.RefreshToken = HaivenBlueprintRestTypesDetail::ToUtf8(Value.RefreshToken);
		}
		if (Value.bHasUsername)
		{
			Result.Username = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Username);
		}
		return Result;
	}

	FHaivenRestStartFederatedLinkResponse FromCpp(const Haiven::RestTypes::StartFederatedLinkResponse& Value)
	{
		FHaivenRestStartFederatedLinkResponse Result;
		Result.bHasRedirectUrl = Value.RedirectUrl.has_value();
		if (Value.RedirectUrl)
		{
			Result.RedirectUrl = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.RedirectUrl));
		}
		return Result;
	}

	Haiven::RestTypes::StartFederatedLinkResponse ToCpp(const FHaivenRestStartFederatedLinkResponse& Value)
	{
		Haiven::RestTypes::StartFederatedLinkResponse Result;
		if (Value.bHasRedirectUrl)
		{
			Result.RedirectUrl = HaivenBlueprintRestTypesDetail::ToUtf8(Value.RedirectUrl);
		}
		return Result;
	}

	FHaivenRestStoreStudio FromCpp(const Haiven::RestTypes::StoreStudio& Value)
	{
		FHaivenRestStoreStudio Result;
		Result.bHasId = Value.Id.has_value();
		if (Value.Id)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Id));
		}
		Result.bHasName = Value.Name.has_value();
		if (Value.Name)
		{
			Result.Name = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Name));
		}
		Result.bHasSlug = Value.Slug.has_value();
		if (Value.Slug)
		{
			Result.Slug = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Slug));
		}
		return Result;
	}

	Haiven::RestTypes::StoreStudio ToCpp(const FHaivenRestStoreStudio& Value)
	{
		Haiven::RestTypes::StoreStudio Result;
		if (Value.bHasId)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Id);
		}
		if (Value.bHasName)
		{
			Result.Name = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Name);
		}
		if (Value.bHasSlug)
		{
			Result.Slug = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Slug);
		}
		return Result;
	}

	FHaivenRestSystemRequirements FromCpp(const Haiven::RestTypes::SystemRequirements& Value)
	{
		FHaivenRestSystemRequirements Result;
		Result.bHasMinimum = Value.Minimum.has_value();
		if (Value.Minimum)
		{
			Result.Minimum = FromCpp((*Value.Minimum));
		}
		Result.bHasRecommended = Value.Recommended.has_value();
		if (Value.Recommended)
		{
			Result.Recommended = FromCpp((*Value.Recommended));
		}
		return Result;
	}

	Haiven::RestTypes::SystemRequirements ToCpp(const FHaivenRestSystemRequirements& Value)
	{
		Haiven::RestTypes::SystemRequirements Result;
		if (Value.bHasMinimum)
		{
			Result.Minimum = ToCpp(Value.Minimum);
		}
		if (Value.bHasRecommended)
		{
			Result.Recommended = ToCpp(Value.Recommended);
		}
		return Result;
	}

	FHaivenRestStoreApp FromCpp(const Haiven::RestTypes::StoreApp& Value)
	{
		FHaivenRestStoreApp Result;
		Result.bHasArchived = Value.Archived.has_value();
		if (Value.Archived)
		{
			Result.Archived = (*Value.Archived);
		}
		Result.bHasArt = Value.Art.has_value();
		if (Value.Art)
		{
			Result.Art = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Art));
		}
		Result.bHasFeatured = Value.Featured.has_value();
		if (Value.Featured)
		{
			Result.Featured = (*Value.Featured);
		}
		Result.bHasFollowing = Value.Following.has_value();
		if (Value.Following)
		{
			Result.Following = (*Value.Following);
		}
		Result.bHasId = Value.Id.has_value();
		if (Value.Id)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Id));
		}
		Result.bHasIsEarlyAccess = Value.IsEarlyAccess.has_value();
		if (Value.IsEarlyAccess)
		{
			Result.IsEarlyAccess = (*Value.IsEarlyAccess);
		}
		Result.bHasLinks = Value.Links.has_value();
		if (Value.Links)
		{
			for (const auto& Item : (*Value.Links))
			{
				Result.Links.Add(FromCpp(Item));
			}
		}
		Result.bHasLongDescription = Value.LongDescription.has_value();
		if (Value.LongDescription)
		{
			Result.LongDescription = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.LongDescription));
		}
		Result.bHasMedia = Value.Media.has_value();
		if (Value.Media)
		{
			Result.Media = FromCpp((*Value.Media));
		}
		Result.bHasName = Value.Name.has_value();
		if (Value.Name)
		{
			Result.Name = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Name));
		}
		Result.bHasPublishedAt = Value.PublishedAt.has_value();
		if (Value.PublishedAt)
		{
			Result.PublishedAt = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.PublishedAt));
		}
		Result.bHasPublishers = Value.Publishers.has_value();
		if (Value.Publishers)
		{
			for (const auto& Item : (*Value.Publishers))
			{
				Result.Publishers.Add(HaivenBlueprintRestTypesDetail::FromUtf8(Item));
			}
		}
		Result.bHasReleaseDate = Value.ReleaseDate.has_value();
		if (Value.ReleaseDate)
		{
			Result.ReleaseDate = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ReleaseDate));
		}
		Result.bHasReleaseKind = Value.ReleaseKind.has_value();
		if (Value.ReleaseKind)
		{
			Result.ReleaseKind = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ReleaseKind));
		}
		Result.bHasShortDescription = Value.ShortDescription.has_value();
		if (Value.ShortDescription)
		{
			Result.ShortDescription = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ShortDescription));
		}
		Result.bHasSteamId = Value.SteamId.has_value();
		if (Value.SteamId)
		{
			Result.SteamId = (*Value.SteamId);
		}
		Result.bHasStudio = Value.Studio.has_value();
		if (Value.Studio)
		{
			Result.Studio = FromCpp((*Value.Studio));
		}
		Result.bHasSystemRequirements = Value.SystemRequirements.has_value();
		if (Value.SystemRequirements)
		{
			for (const auto& Entry : (*Value.SystemRequirements))
			{
				Result.SystemRequirements.Add(HaivenBlueprintRestTypesDetail::FromUtf8(Entry.first), FromCpp(Entry.second));
			}
		}
		Result.bHasTags = Value.Tags.has_value();
		if (Value.Tags)
		{
			for (const auto& Item : (*Value.Tags))
			{
				Result.Tags.Add(FromCpp(Item));
			}
		}
		Result.bHasUnlisted = Value.Unlisted.has_value();
		if (Value.Unlisted)
		{
			Result.Unlisted = (*Value.Unlisted);
		}
		Result.bHasWishlisted = Value.Wishlisted.has_value();
		if (Value.Wishlisted)
		{
			Result.Wishlisted = (*Value.Wishlisted);
		}
		return Result;
	}

	Haiven::RestTypes::StoreApp ToCpp(const FHaivenRestStoreApp& Value)
	{
		Haiven::RestTypes::StoreApp Result;
		if (Value.bHasArchived)
		{
			Result.Archived = Value.Archived;
		}
		if (Value.bHasArt)
		{
			Result.Art = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Art);
		}
		if (Value.bHasFeatured)
		{
			Result.Featured = Value.Featured;
		}
		if (Value.bHasFollowing)
		{
			Result.Following = Value.Following;
		}
		if (Value.bHasId)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Id);
		}
		if (Value.bHasIsEarlyAccess)
		{
			Result.IsEarlyAccess = Value.IsEarlyAccess;
		}
		if (Value.bHasLinks)
		{
			std::vector<Haiven::RestTypes::ExternalLink> LinksItems;
			LinksItems.reserve(Value.Links.Num());
			for (const auto& Item : Value.Links)
			{
				LinksItems.push_back(ToCpp(Item));
			}
			Result.Links = std::move(LinksItems);
		}
		if (Value.bHasLongDescription)
		{
			Result.LongDescription = HaivenBlueprintRestTypesDetail::ToUtf8(Value.LongDescription);
		}
		if (Value.bHasMedia)
		{
			Result.Media = ToCpp(Value.Media);
		}
		if (Value.bHasName)
		{
			Result.Name = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Name);
		}
		if (Value.bHasPublishedAt)
		{
			Result.PublishedAt = HaivenBlueprintRestTypesDetail::ToUtf8(Value.PublishedAt);
		}
		if (Value.bHasPublishers)
		{
			std::vector<std::string> PublishersItems;
			PublishersItems.reserve(Value.Publishers.Num());
			for (const auto& Item : Value.Publishers)
			{
				PublishersItems.push_back(HaivenBlueprintRestTypesDetail::ToUtf8(Item));
			}
			Result.Publishers = std::move(PublishersItems);
		}
		if (Value.bHasReleaseDate)
		{
			Result.ReleaseDate = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ReleaseDate);
		}
		if (Value.bHasReleaseKind)
		{
			Result.ReleaseKind = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ReleaseKind);
		}
		if (Value.bHasShortDescription)
		{
			Result.ShortDescription = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ShortDescription);
		}
		if (Value.bHasSteamId)
		{
			Result.SteamId = Value.SteamId;
		}
		if (Value.bHasStudio)
		{
			Result.Studio = ToCpp(Value.Studio);
		}
		if (Value.bHasSystemRequirements)
		{
			std::map<std::string, Haiven::RestTypes::SystemRequirements> SystemRequirementsEntries;
			for (const auto& Entry : Value.SystemRequirements)
			{
				SystemRequirementsEntries.emplace(HaivenBlueprintRestTypesDetail::ToUtf8(Entry.Key), ToCpp(Entry.Value));
			}
			Result.SystemRequirements = std::move(SystemRequirementsEntries);
		}
		if (Value.bHasTags)
		{
			std::vector<Haiven::RestTypes::Tag> TagsItems;
			TagsItems.reserve(Value.Tags.Num());
			for (const auto& Item : Value.Tags)
			{
				TagsItems.push_back(ToCpp(Item));
			}
			Result.Tags = std::move(TagsItems);
		}
		if (Value.bHasUnlisted)
		{
			Result.Unlisted = Value.Unlisted;
		}
		if (Value.bHasWishlisted)
		{
			Result.Wishlisted = Value.Wishlisted;
		}
		return Result;
	}

	FHaivenRestStoreFront FromCpp(const Haiven::RestTypes::StoreFront& Value)
	{
		FHaivenRestStoreFront Result;
		Result.bHasFeatured = Value.Featured.has_value();
		if (Value.Featured)
		{
			for (const auto& Item : (*Value.Featured))
			{
				Result.Featured.Add(FromCpp(Item));
			}
		}
		Result.bHasRotatesAt = Value.RotatesAt.has_value();
		if (Value.RotatesAt)
		{
			Result.RotatesAt = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.RotatesAt));
		}
		Result.bHasShelves = Value.Shelves.has_value();
		if (Value.Shelves)
		{
			for (const auto& Item : (*Value.Shelves))
			{
				Result.Shelves.Add(FromCpp(Item));
			}
		}
		return Result;
	}

	Haiven::RestTypes::StoreFront ToCpp(const FHaivenRestStoreFront& Value)
	{
		Haiven::RestTypes::StoreFront Result;
		if (Value.bHasFeatured)
		{
			std::vector<Haiven::RestTypes::FeaturedApp> FeaturedItems;
			FeaturedItems.reserve(Value.Featured.Num());
			for (const auto& Item : Value.Featured)
			{
				FeaturedItems.push_back(ToCpp(Item));
			}
			Result.Featured = std::move(FeaturedItems);
		}
		if (Value.bHasRotatesAt)
		{
			Result.RotatesAt = HaivenBlueprintRestTypesDetail::ToUtf8(Value.RotatesAt);
		}
		if (Value.bHasShelves)
		{
			std::vector<Haiven::RestTypes::Shelf> ShelvesItems;
			ShelvesItems.reserve(Value.Shelves.Num());
			for (const auto& Item : Value.Shelves)
			{
				ShelvesItems.push_back(ToCpp(Item));
			}
			Result.Shelves = std::move(ShelvesItems);
		}
		return Result;
	}

	FHaivenRestStudioMemberResponse FromCpp(const Haiven::RestTypes::StudioMemberResponse& Value)
	{
		FHaivenRestStudioMemberResponse Result;
		Result.bHasAvatarFrame = Value.AvatarFrame.has_value();
		if (Value.AvatarFrame)
		{
			Result.AvatarFrame = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.AvatarFrame));
		}
		Result.bHasDisplayName = Value.DisplayName.has_value();
		if (Value.DisplayName)
		{
			Result.DisplayName = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.DisplayName));
		}
		Result.bHasProfileImageUrl = Value.ProfileImageUrl.has_value();
		if (Value.ProfileImageUrl)
		{
			Result.ProfileImageUrl = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ProfileImageUrl));
		}
		Result.bHasUsername = Value.Username.has_value();
		if (Value.Username)
		{
			Result.Username = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Username));
		}
		return Result;
	}

	Haiven::RestTypes::StudioMemberResponse ToCpp(const FHaivenRestStudioMemberResponse& Value)
	{
		Haiven::RestTypes::StudioMemberResponse Result;
		if (Value.bHasAvatarFrame)
		{
			Result.AvatarFrame = HaivenBlueprintRestTypesDetail::ToUtf8(Value.AvatarFrame);
		}
		if (Value.bHasDisplayName)
		{
			Result.DisplayName = HaivenBlueprintRestTypesDetail::ToUtf8(Value.DisplayName);
		}
		if (Value.bHasProfileImageUrl)
		{
			Result.ProfileImageUrl = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ProfileImageUrl);
		}
		if (Value.bHasUsername)
		{
			Result.Username = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Username);
		}
		return Result;
	}

	FHaivenRestStudioProfileResponse FromCpp(const Haiven::RestTypes::StudioProfileResponse& Value)
	{
		FHaivenRestStudioProfileResponse Result;
		Result.bHasAbout = Value.About.has_value();
		if (Value.About)
		{
			Result.About = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.About));
		}
		Result.bHasApps = Value.Apps.has_value();
		if (Value.Apps)
		{
			for (const auto& Entry : (*Value.Apps))
			{
				Result.Apps.Add(HaivenBlueprintRestTypesDetail::FromUtf8(Entry.first), FromCpp(Entry.second));
			}
		}
		Result.bHasBackgroundImageUrl = Value.BackgroundImageUrl.has_value();
		if (Value.BackgroundImageUrl)
		{
			Result.BackgroundImageUrl = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.BackgroundImageUrl));
		}
		Result.bHasCreatedAt = Value.CreatedAt.has_value();
		if (Value.CreatedAt)
		{
			Result.CreatedAt = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.CreatedAt));
		}
		Result.bHasEmail = Value.Email.has_value();
		if (Value.Email)
		{
			Result.Email = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Email));
		}
		Result.bHasLinks = Value.Links.has_value();
		if (Value.Links)
		{
			for (const auto& Item : (*Value.Links))
			{
				Result.Links.Add(FromCpp(Item));
			}
		}
		Result.bHasMembers = Value.Members.has_value();
		if (Value.Members)
		{
			for (const auto& Item : (*Value.Members))
			{
				Result.Members.Add(FromCpp(Item));
			}
		}
		Result.bHasName = Value.Name.has_value();
		if (Value.Name)
		{
			Result.Name = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Name));
		}
		Result.bHasProfileImageUrl = Value.ProfileImageUrl.has_value();
		if (Value.ProfileImageUrl)
		{
			Result.ProfileImageUrl = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ProfileImageUrl));
		}
		return Result;
	}

	Haiven::RestTypes::StudioProfileResponse ToCpp(const FHaivenRestStudioProfileResponse& Value)
	{
		Haiven::RestTypes::StudioProfileResponse Result;
		if (Value.bHasAbout)
		{
			Result.About = HaivenBlueprintRestTypesDetail::ToUtf8(Value.About);
		}
		if (Value.bHasApps)
		{
			std::map<std::string, Haiven::RestTypes::PublicStudioApp> AppsEntries;
			for (const auto& Entry : Value.Apps)
			{
				AppsEntries.emplace(HaivenBlueprintRestTypesDetail::ToUtf8(Entry.Key), ToCpp(Entry.Value));
			}
			Result.Apps = std::move(AppsEntries);
		}
		if (Value.bHasBackgroundImageUrl)
		{
			Result.BackgroundImageUrl = HaivenBlueprintRestTypesDetail::ToUtf8(Value.BackgroundImageUrl);
		}
		if (Value.bHasCreatedAt)
		{
			Result.CreatedAt = HaivenBlueprintRestTypesDetail::ToUtf8(Value.CreatedAt);
		}
		if (Value.bHasEmail)
		{
			Result.Email = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Email);
		}
		if (Value.bHasLinks)
		{
			std::vector<Haiven::RestTypes::ListExternalLinks> LinksItems;
			LinksItems.reserve(Value.Links.Num());
			for (const auto& Item : Value.Links)
			{
				LinksItems.push_back(ToCpp(Item));
			}
			Result.Links = std::move(LinksItems);
		}
		if (Value.bHasMembers)
		{
			std::vector<Haiven::RestTypes::StudioMemberResponse> MembersItems;
			MembersItems.reserve(Value.Members.Num());
			for (const auto& Item : Value.Members)
			{
				MembersItems.push_back(ToCpp(Item));
			}
			Result.Members = std::move(MembersItems);
		}
		if (Value.bHasName)
		{
			Result.Name = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Name);
		}
		if (Value.bHasProfileImageUrl)
		{
			Result.ProfileImageUrl = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ProfileImageUrl);
		}
		return Result;
	}

	FHaivenRestSubmitRequest FromCpp(const Haiven::RestTypes::SubmitRequest& Value)
	{
		FHaivenRestSubmitRequest Result;
		Result.bHasId = Value.Id.has_value();
		if (Value.Id)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Id));
		}
		Result.bHasMessage = Value.Message.has_value();
		if (Value.Message)
		{
			Result.Message = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Message));
		}
		return Result;
	}

	Haiven::RestTypes::SubmitRequest ToCpp(const FHaivenRestSubmitRequest& Value)
	{
		Haiven::RestTypes::SubmitRequest Result;
		if (Value.bHasId)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Id);
		}
		if (Value.bHasMessage)
		{
			Result.Message = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Message);
		}
		return Result;
	}

	FHaivenRestSubscriptionState FromCpp(const Haiven::RestTypes::SubscriptionState& Value)
	{
		FHaivenRestSubscriptionState Result;
		Result.bHasAccessUntil = Value.AccessUntil.has_value();
		if (Value.AccessUntil)
		{
			Result.AccessUntil = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.AccessUntil));
		}
		Result.bHasOpenPurchase = Value.OpenPurchase.has_value();
		if (Value.OpenPurchase)
		{
			Result.OpenPurchase = FromCpp((*Value.OpenPurchase));
		}
		Result.bHasPurchaseRevision = Value.PurchaseRevision.has_value();
		if (Value.PurchaseRevision)
		{
			Result.PurchaseRevision = (*Value.PurchaseRevision);
		}
		Result.bHasStatus = Value.Status.has_value();
		if (Value.Status)
		{
			Result.Status = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Status));
		}
		return Result;
	}

	Haiven::RestTypes::SubscriptionState ToCpp(const FHaivenRestSubscriptionState& Value)
	{
		Haiven::RestTypes::SubscriptionState Result;
		if (Value.bHasAccessUntil)
		{
			Result.AccessUntil = HaivenBlueprintRestTypesDetail::ToUtf8(Value.AccessUntil);
		}
		if (Value.bHasOpenPurchase)
		{
			Result.OpenPurchase = ToCpp(Value.OpenPurchase);
		}
		if (Value.bHasPurchaseRevision)
		{
			Result.PurchaseRevision = Value.PurchaseRevision;
		}
		if (Value.bHasStatus)
		{
			Result.Status = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Status);
		}
		return Result;
	}

	FHaivenRestTransferCommunityRequest FromCpp(const Haiven::RestTypes::TransferCommunityRequest& Value)
	{
		FHaivenRestTransferCommunityRequest Result;
		Result.UserId = HaivenBlueprintRestTypesDetail::FromUtf8(Value.UserId);
		return Result;
	}

	Haiven::RestTypes::TransferCommunityRequest ToCpp(const FHaivenRestTransferCommunityRequest& Value)
	{
		Haiven::RestTypes::TransferCommunityRequest Result;
		Result.UserId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.UserId);
		return Result;
	}

	FHaivenRestTrustedAdultVerificationRequest FromCpp(const Haiven::RestTypes::TrustedAdultVerificationRequest& Value)
	{
		FHaivenRestTrustedAdultVerificationRequest Result;
		Result.bHasOptions = Value.Options.has_value();
		if (Value.Options)
		{
			Result.Options = FromCpp((*Value.Options));
		}
		Result.bHasSubjectEmail = Value.SubjectEmail.has_value();
		if (Value.SubjectEmail)
		{
			Result.SubjectEmail = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.SubjectEmail));
		}
		return Result;
	}

	Haiven::RestTypes::TrustedAdultVerificationRequest ToCpp(const FHaivenRestTrustedAdultVerificationRequest& Value)
	{
		Haiven::RestTypes::TrustedAdultVerificationRequest Result;
		if (Value.bHasOptions)
		{
			Result.Options = ToCpp(Value.Options);
		}
		if (Value.bHasSubjectEmail)
		{
			Result.SubjectEmail = HaivenBlueprintRestTypesDetail::ToUtf8(Value.SubjectEmail);
		}
		return Result;
	}

	FHaivenRestUnreadCount FromCpp(const Haiven::RestTypes::UnreadCount& Value)
	{
		FHaivenRestUnreadCount Result;
		Result.bHasCount = Value.Count.has_value();
		if (Value.Count)
		{
			Result.Count = (*Value.Count);
		}
		return Result;
	}

	Haiven::RestTypes::UnreadCount ToCpp(const FHaivenRestUnreadCount& Value)
	{
		Haiven::RestTypes::UnreadCount Result;
		if (Value.bHasCount)
		{
			Result.Count = Value.Count;
		}
		return Result;
	}

	FHaivenRestUpdateChannelRequest FromCpp(const Haiven::RestTypes::UpdateChannelRequest& Value)
	{
		FHaivenRestUpdateChannelRequest Result;
		Result.bHasCategory = Value.Category.has_value();
		if (Value.Category)
		{
			Result.Category = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Category));
		}
		Result.bHasName = Value.Name.has_value();
		if (Value.Name)
		{
			Result.Name = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Name));
		}
		Result.bHasPosition = Value.Position.has_value();
		if (Value.Position)
		{
			Result.Position = (*Value.Position);
		}
		return Result;
	}

	Haiven::RestTypes::UpdateChannelRequest ToCpp(const FHaivenRestUpdateChannelRequest& Value)
	{
		Haiven::RestTypes::UpdateChannelRequest Result;
		if (Value.bHasCategory)
		{
			Result.Category = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Category);
		}
		if (Value.bHasName)
		{
			Result.Name = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Name);
		}
		if (Value.bHasPosition)
		{
			Result.Position = Value.Position;
		}
		return Result;
	}

	FHaivenRestUpdateChannelRow FromCpp(const Haiven::RestTypes::UpdateChannelRow& Value)
	{
		FHaivenRestUpdateChannelRow Result;
		Result.bHasCategory = Value.Category.has_value();
		if (Value.Category)
		{
			Result.Category = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Category));
		}
		Result.bHasChannelType = Value.ChannelType.has_value();
		if (Value.ChannelType)
		{
			Result.ChannelType = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ChannelType));
		}
		Result.bHasCreatedByUserId = Value.CreatedByUserId.has_value();
		if (Value.CreatedByUserId)
		{
			Result.CreatedByUserId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.CreatedByUserId));
		}
		Result.bHasId = Value.Id.has_value();
		if (Value.Id)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Id));
		}
		Result.bHasName = Value.Name.has_value();
		if (Value.Name)
		{
			Result.Name = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Name));
		}
		Result.bHasPosition = Value.Position.has_value();
		if (Value.Position)
		{
			Result.Position = (*Value.Position);
		}
		return Result;
	}

	Haiven::RestTypes::UpdateChannelRow ToCpp(const FHaivenRestUpdateChannelRow& Value)
	{
		Haiven::RestTypes::UpdateChannelRow Result;
		if (Value.bHasCategory)
		{
			Result.Category = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Category);
		}
		if (Value.bHasChannelType)
		{
			Result.ChannelType = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ChannelType);
		}
		if (Value.bHasCreatedByUserId)
		{
			Result.CreatedByUserId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.CreatedByUserId);
		}
		if (Value.bHasId)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Id);
		}
		if (Value.bHasName)
		{
			Result.Name = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Name);
		}
		if (Value.bHasPosition)
		{
			Result.Position = Value.Position;
		}
		return Result;
	}

	FHaivenRestUpdateCommunityRequest FromCpp(const Haiven::RestTypes::UpdateCommunityRequest& Value)
	{
		FHaivenRestUpdateCommunityRequest Result;
		Result.bHasAppId = Value.AppId.has_value();
		if (Value.AppId)
		{
			Result.AppId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.AppId));
		}
		Result.bHasJoinPolicy = Value.JoinPolicy.has_value();
		if (Value.JoinPolicy)
		{
			Result.JoinPolicy = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.JoinPolicy));
		}
		Result.bHasName = Value.Name.has_value();
		if (Value.Name)
		{
			Result.Name = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Name));
		}
		Result.bHasVisibility = Value.Visibility.has_value();
		if (Value.Visibility)
		{
			Result.Visibility = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Visibility));
		}
		return Result;
	}

	Haiven::RestTypes::UpdateCommunityRequest ToCpp(const FHaivenRestUpdateCommunityRequest& Value)
	{
		Haiven::RestTypes::UpdateCommunityRequest Result;
		if (Value.bHasAppId)
		{
			Result.AppId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.AppId);
		}
		if (Value.bHasJoinPolicy)
		{
			Result.JoinPolicy = HaivenBlueprintRestTypesDetail::ToUtf8(Value.JoinPolicy);
		}
		if (Value.bHasName)
		{
			Result.Name = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Name);
		}
		if (Value.bHasVisibility)
		{
			Result.Visibility = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Visibility);
		}
		return Result;
	}

	FHaivenRestUpdateRequest FromCpp(const Haiven::RestTypes::UpdateRequest& Value)
	{
		FHaivenRestUpdateRequest Result;
		Result.bHasLocked = Value.Locked.has_value();
		if (Value.Locked)
		{
			Result.Locked = (*Value.Locked);
		}
		Result.bHasMetadata = Value.Metadata.has_value();
		if (Value.Metadata)
		{
			for (const auto& Entry : (*Value.Metadata))
			{
				Result.Metadata.Add(HaivenBlueprintRestTypesDetail::FromUtf8(Entry.first), HaivenBlueprintRestTypesDetail::FromUtf8(Entry.second));
			}
		}
		Result.bHasVisibility = Value.Visibility.has_value();
		if (Value.Visibility)
		{
			Result.Visibility = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Visibility));
		}
		return Result;
	}

	Haiven::RestTypes::UpdateRequest ToCpp(const FHaivenRestUpdateRequest& Value)
	{
		Haiven::RestTypes::UpdateRequest Result;
		if (Value.bHasLocked)
		{
			Result.Locked = Value.Locked;
		}
		if (Value.bHasMetadata)
		{
			std::map<std::string, std::string> MetadataEntries;
			for (const auto& Entry : Value.Metadata)
			{
				MetadataEntries.emplace(HaivenBlueprintRestTypesDetail::ToUtf8(Entry.Key), HaivenBlueprintRestTypesDetail::ToUtf8(Entry.Value));
			}
			Result.Metadata = std::move(MetadataEntries);
		}
		if (Value.bHasVisibility)
		{
			Result.Visibility = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Visibility);
		}
		return Result;
	}

	FHaivenRestUpdateRoleRequest FromCpp(const Haiven::RestTypes::UpdateRoleRequest& Value)
	{
		FHaivenRestUpdateRoleRequest Result;
		Result.bHasColor = Value.Color.has_value();
		if (Value.Color)
		{
			Result.Color = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Color));
		}
		Result.bHasIcon = Value.Icon.has_value();
		if (Value.Icon)
		{
			Result.Icon = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Icon));
		}
		Result.bHasName = Value.Name.has_value();
		if (Value.Name)
		{
			Result.Name = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Name));
		}
		Result.bHasPermissions = Value.Permissions.has_value();
		if (Value.Permissions)
		{
			for (const auto& Item : (*Value.Permissions))
			{
				Result.Permissions.Add(HaivenBlueprintRestTypesDetail::FromUtf8(Item));
			}
		}
		return Result;
	}

	Haiven::RestTypes::UpdateRoleRequest ToCpp(const FHaivenRestUpdateRoleRequest& Value)
	{
		Haiven::RestTypes::UpdateRoleRequest Result;
		if (Value.bHasColor)
		{
			Result.Color = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Color);
		}
		if (Value.bHasIcon)
		{
			Result.Icon = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Icon);
		}
		if (Value.bHasName)
		{
			Result.Name = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Name);
		}
		if (Value.bHasPermissions)
		{
			std::vector<std::string> PermissionsItems;
			PermissionsItems.reserve(Value.Permissions.Num());
			for (const auto& Item : Value.Permissions)
			{
				PermissionsItems.push_back(HaivenBlueprintRestTypesDetail::ToUtf8(Item));
			}
			Result.Permissions = std::move(PermissionsItems);
		}
		return Result;
	}

	FHaivenRestUpdateUserProfileRequest FromCpp(const Haiven::RestTypes::UpdateUserProfileRequest& Value)
	{
		FHaivenRestUpdateUserProfileRequest Result;
		Result.bHasAvatarFrame = Value.AvatarFrame.has_value();
		if (Value.AvatarFrame)
		{
			Result.AvatarFrame = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.AvatarFrame));
		}
		Result.bHasBio = Value.Bio.has_value();
		if (Value.Bio)
		{
			Result.Bio = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Bio));
		}
		Result.bHasHeadline = Value.Headline.has_value();
		if (Value.Headline)
		{
			Result.Headline = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Headline));
		}
		Result.bHasVisibility = Value.Visibility.has_value();
		if (Value.Visibility)
		{
			Result.Visibility = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Visibility));
		}
		return Result;
	}

	Haiven::RestTypes::UpdateUserProfileRequest ToCpp(const FHaivenRestUpdateUserProfileRequest& Value)
	{
		Haiven::RestTypes::UpdateUserProfileRequest Result;
		if (Value.bHasAvatarFrame)
		{
			Result.AvatarFrame = HaivenBlueprintRestTypesDetail::ToUtf8(Value.AvatarFrame);
		}
		if (Value.bHasBio)
		{
			Result.Bio = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Bio);
		}
		if (Value.bHasHeadline)
		{
			Result.Headline = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Headline);
		}
		if (Value.bHasVisibility)
		{
			Result.Visibility = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Visibility);
		}
		return Result;
	}

	FHaivenRestUpdateUserProfileResponse FromCpp(const Haiven::RestTypes::UpdateUserProfileResponse& Value)
	{
		FHaivenRestUpdateUserProfileResponse Result;
		Result.bHasAvatarFrame = Value.AvatarFrame.has_value();
		if (Value.AvatarFrame)
		{
			Result.AvatarFrame = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.AvatarFrame));
		}
		Result.bHasBio = Value.Bio.has_value();
		if (Value.Bio)
		{
			Result.Bio = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Bio));
		}
		Result.bHasHeadline = Value.Headline.has_value();
		if (Value.Headline)
		{
			Result.Headline = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Headline));
		}
		Result.bHasUpdatedAt = Value.UpdatedAt.has_value();
		if (Value.UpdatedAt)
		{
			Result.UpdatedAt = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.UpdatedAt));
		}
		Result.bHasVisibility = Value.Visibility.has_value();
		if (Value.Visibility)
		{
			Result.Visibility = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Visibility));
		}
		return Result;
	}

	Haiven::RestTypes::UpdateUserProfileResponse ToCpp(const FHaivenRestUpdateUserProfileResponse& Value)
	{
		Haiven::RestTypes::UpdateUserProfileResponse Result;
		if (Value.bHasAvatarFrame)
		{
			Result.AvatarFrame = HaivenBlueprintRestTypesDetail::ToUtf8(Value.AvatarFrame);
		}
		if (Value.bHasBio)
		{
			Result.Bio = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Bio);
		}
		if (Value.bHasHeadline)
		{
			Result.Headline = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Headline);
		}
		if (Value.bHasUpdatedAt)
		{
			Result.UpdatedAt = HaivenBlueprintRestTypesDetail::ToUtf8(Value.UpdatedAt);
		}
		if (Value.bHasVisibility)
		{
			Result.Visibility = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Visibility);
		}
		return Result;
	}

	FHaivenRestUpdateUserRequest FromCpp(const Haiven::RestTypes::UpdateUserRequest& Value)
	{
		FHaivenRestUpdateUserRequest Result;
		Result.bHasDisplayName = Value.DisplayName.has_value();
		if (Value.DisplayName)
		{
			Result.DisplayName = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.DisplayName));
		}
		return Result;
	}

	Haiven::RestTypes::UpdateUserRequest ToCpp(const FHaivenRestUpdateUserRequest& Value)
	{
		Haiven::RestTypes::UpdateUserRequest Result;
		if (Value.bHasDisplayName)
		{
			Result.DisplayName = HaivenBlueprintRestTypesDetail::ToUtf8(Value.DisplayName);
		}
		return Result;
	}

	FHaivenRestUserBlock FromCpp(const Haiven::RestTypes::UserBlock& Value)
	{
		FHaivenRestUserBlock Result;
		Result.bHasBlockedId = Value.BlockedId.has_value();
		if (Value.BlockedId)
		{
			Result.BlockedId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.BlockedId));
		}
		Result.bHasBlockerId = Value.BlockerId.has_value();
		if (Value.BlockerId)
		{
			Result.BlockerId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.BlockerId));
		}
		Result.bHasCreatedAt = Value.CreatedAt.has_value();
		if (Value.CreatedAt)
		{
			Result.CreatedAt = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.CreatedAt));
		}
		return Result;
	}

	Haiven::RestTypes::UserBlock ToCpp(const FHaivenRestUserBlock& Value)
	{
		Haiven::RestTypes::UserBlock Result;
		if (Value.bHasBlockedId)
		{
			Result.BlockedId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.BlockedId);
		}
		if (Value.bHasBlockerId)
		{
			Result.BlockerId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.BlockerId);
		}
		if (Value.bHasCreatedAt)
		{
			Result.CreatedAt = HaivenBlueprintRestTypesDetail::ToUtf8(Value.CreatedAt);
		}
		return Result;
	}

	FHaivenRestUserFeedbackRequest FromCpp(const Haiven::RestTypes::UserFeedbackRequest& Value)
	{
		FHaivenRestUserFeedbackRequest Result;
		Result.bHasBody = Value.Body.has_value();
		if (Value.Body)
		{
			Result.Body = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Body));
		}
		Result.bHasCategories = Value.Categories.has_value();
		if (Value.Categories)
		{
			for (const auto& Item : (*Value.Categories))
			{
				Result.Categories.Add(HaivenBlueprintRestTypesDetail::FromUtf8(Item));
			}
		}
		Result.bHasRelatedRequestId = Value.RelatedRequestId.has_value();
		if (Value.RelatedRequestId)
		{
			Result.RelatedRequestId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.RelatedRequestId));
		}
		Result.bHasScreenshots = Value.Screenshots.has_value();
		if (Value.Screenshots)
		{
			for (const auto& Item : (*Value.Screenshots))
			{
				Result.Screenshots.Add(FromCpp(Item));
			}
		}
		Result.bHasTitle = Value.Title.has_value();
		if (Value.Title)
		{
			Result.Title = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Title));
		}
		return Result;
	}

	Haiven::RestTypes::UserFeedbackRequest ToCpp(const FHaivenRestUserFeedbackRequest& Value)
	{
		Haiven::RestTypes::UserFeedbackRequest Result;
		if (Value.bHasBody)
		{
			Result.Body = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Body);
		}
		if (Value.bHasCategories)
		{
			std::vector<std::string> CategoriesItems;
			CategoriesItems.reserve(Value.Categories.Num());
			for (const auto& Item : Value.Categories)
			{
				CategoriesItems.push_back(HaivenBlueprintRestTypesDetail::ToUtf8(Item));
			}
			Result.Categories = std::move(CategoriesItems);
		}
		if (Value.bHasRelatedRequestId)
		{
			Result.RelatedRequestId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.RelatedRequestId);
		}
		if (Value.bHasScreenshots)
		{
			std::vector<Haiven::RestTypes::FeedbackScreenshot> ScreenshotsItems;
			ScreenshotsItems.reserve(Value.Screenshots.Num());
			for (const auto& Item : Value.Screenshots)
			{
				ScreenshotsItems.push_back(ToCpp(Item));
			}
			Result.Screenshots = std::move(ScreenshotsItems);
		}
		if (Value.bHasTitle)
		{
			Result.Title = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Title);
		}
		return Result;
	}

	FHaivenRestUserFriendSetting FromCpp(const Haiven::RestTypes::UserFriendSetting& Value)
	{
		FHaivenRestUserFriendSetting Result;
		Result.bHasFriendId = Value.FriendId.has_value();
		if (Value.FriendId)
		{
			Result.FriendId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.FriendId));
		}
		Result.bHasIsFavorite = Value.IsFavorite.has_value();
		if (Value.IsFavorite)
		{
			Result.IsFavorite = (*Value.IsFavorite);
		}
		Result.bHasSortOrder = Value.SortOrder.has_value();
		if (Value.SortOrder)
		{
			Result.SortOrder = (*Value.SortOrder);
		}
		Result.bHasUserId = Value.UserId.has_value();
		if (Value.UserId)
		{
			Result.UserId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.UserId));
		}
		return Result;
	}

	Haiven::RestTypes::UserFriendSetting ToCpp(const FHaivenRestUserFriendSetting& Value)
	{
		Haiven::RestTypes::UserFriendSetting Result;
		if (Value.bHasFriendId)
		{
			Result.FriendId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.FriendId);
		}
		if (Value.bHasIsFavorite)
		{
			Result.IsFavorite = Value.IsFavorite;
		}
		if (Value.bHasSortOrder)
		{
			Result.SortOrder = Value.SortOrder;
		}
		if (Value.bHasUserId)
		{
			Result.UserId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.UserId);
		}
		return Result;
	}

	FHaivenRestUserProfileResponse FromCpp(const Haiven::RestTypes::UserProfileResponse& Value)
	{
		FHaivenRestUserProfileResponse Result;
		Result.bHasAvatarFrame = Value.AvatarFrame.has_value();
		if (Value.AvatarFrame)
		{
			Result.AvatarFrame = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.AvatarFrame));
		}
		Result.bHasBio = Value.Bio.has_value();
		if (Value.Bio)
		{
			Result.Bio = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Bio));
		}
		Result.bHasCheevosCount = Value.CheevosCount.has_value();
		if (Value.CheevosCount)
		{
			Result.CheevosCount = (*Value.CheevosCount);
		}
		Result.bHasCreatedAt = Value.CreatedAt.has_value();
		if (Value.CreatedAt)
		{
			Result.CreatedAt = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.CreatedAt));
		}
		Result.bHasDisplayName = Value.DisplayName.has_value();
		if (Value.DisplayName)
		{
			Result.DisplayName = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.DisplayName));
		}
		Result.bHasFriendsCount = Value.FriendsCount.has_value();
		if (Value.FriendsCount)
		{
			Result.FriendsCount = (*Value.FriendsCount);
		}
		Result.bHasGamesCount = Value.GamesCount.has_value();
		if (Value.GamesCount)
		{
			Result.GamesCount = (*Value.GamesCount);
		}
		Result.bHasHeadline = Value.Headline.has_value();
		if (Value.Headline)
		{
			Result.Headline = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Headline));
		}
		Result.bHasOwnedAvatarFrames = Value.OwnedAvatarFrames.has_value();
		if (Value.OwnedAvatarFrames)
		{
			for (const auto& Item : (*Value.OwnedAvatarFrames))
			{
				Result.OwnedAvatarFrames.Add(HaivenBlueprintRestTypesDetail::FromUtf8(Item));
			}
		}
		Result.bHasPlayStreak = Value.PlayStreak.has_value();
		if (Value.PlayStreak)
		{
			Result.PlayStreak = (*Value.PlayStreak);
		}
		Result.bHasProfileBannerUrl = Value.ProfileBannerUrl.has_value();
		if (Value.ProfileBannerUrl)
		{
			Result.ProfileBannerUrl = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ProfileBannerUrl));
		}
		Result.bHasProfileImageUrl = Value.ProfileImageUrl.has_value();
		if (Value.ProfileImageUrl)
		{
			Result.ProfileImageUrl = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ProfileImageUrl));
		}
		Result.bHasTotalTimePlayedMS = Value.TotalTimePlayedMS.has_value();
		if (Value.TotalTimePlayedMS)
		{
			Result.TotalTimePlayedMS = (*Value.TotalTimePlayedMS);
		}
		Result.bHasUpdatedAt = Value.UpdatedAt.has_value();
		if (Value.UpdatedAt)
		{
			Result.UpdatedAt = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.UpdatedAt));
		}
		Result.bHasVisibility = Value.Visibility.has_value();
		if (Value.Visibility)
		{
			Result.Visibility = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Visibility));
		}
		return Result;
	}

	Haiven::RestTypes::UserProfileResponse ToCpp(const FHaivenRestUserProfileResponse& Value)
	{
		Haiven::RestTypes::UserProfileResponse Result;
		if (Value.bHasAvatarFrame)
		{
			Result.AvatarFrame = HaivenBlueprintRestTypesDetail::ToUtf8(Value.AvatarFrame);
		}
		if (Value.bHasBio)
		{
			Result.Bio = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Bio);
		}
		if (Value.bHasCheevosCount)
		{
			Result.CheevosCount = Value.CheevosCount;
		}
		if (Value.bHasCreatedAt)
		{
			Result.CreatedAt = HaivenBlueprintRestTypesDetail::ToUtf8(Value.CreatedAt);
		}
		if (Value.bHasDisplayName)
		{
			Result.DisplayName = HaivenBlueprintRestTypesDetail::ToUtf8(Value.DisplayName);
		}
		if (Value.bHasFriendsCount)
		{
			Result.FriendsCount = Value.FriendsCount;
		}
		if (Value.bHasGamesCount)
		{
			Result.GamesCount = Value.GamesCount;
		}
		if (Value.bHasHeadline)
		{
			Result.Headline = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Headline);
		}
		if (Value.bHasOwnedAvatarFrames)
		{
			std::vector<std::string> OwnedAvatarFramesItems;
			OwnedAvatarFramesItems.reserve(Value.OwnedAvatarFrames.Num());
			for (const auto& Item : Value.OwnedAvatarFrames)
			{
				OwnedAvatarFramesItems.push_back(HaivenBlueprintRestTypesDetail::ToUtf8(Item));
			}
			Result.OwnedAvatarFrames = std::move(OwnedAvatarFramesItems);
		}
		if (Value.bHasPlayStreak)
		{
			Result.PlayStreak = Value.PlayStreak;
		}
		if (Value.bHasProfileBannerUrl)
		{
			Result.ProfileBannerUrl = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ProfileBannerUrl);
		}
		if (Value.bHasProfileImageUrl)
		{
			Result.ProfileImageUrl = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ProfileImageUrl);
		}
		if (Value.bHasTotalTimePlayedMS)
		{
			Result.TotalTimePlayedMS = Value.TotalTimePlayedMS;
		}
		if (Value.bHasUpdatedAt)
		{
			Result.UpdatedAt = HaivenBlueprintRestTypesDetail::ToUtf8(Value.UpdatedAt);
		}
		if (Value.bHasVisibility)
		{
			Result.Visibility = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Visibility);
		}
		return Result;
	}

	FHaivenRestUserRelationship FromCpp(const Haiven::RestTypes::UserRelationship& Value)
	{
		FHaivenRestUserRelationship Result;
		Result.bHasAvatarFrame = Value.AvatarFrame.has_value();
		if (Value.AvatarFrame)
		{
			Result.AvatarFrame = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.AvatarFrame));
		}
		Result.bHasCreatedAt = Value.CreatedAt.has_value();
		if (Value.CreatedAt)
		{
			Result.CreatedAt = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.CreatedAt));
		}
		Result.bHasDisplayName = Value.DisplayName.has_value();
		if (Value.DisplayName)
		{
			Result.DisplayName = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.DisplayName));
		}
		Result.bHasFavorite = Value.Favorite.has_value();
		if (Value.Favorite)
		{
			Result.Favorite = (*Value.Favorite);
		}
		Result.bHasFriendId = Value.FriendId.has_value();
		if (Value.FriendId)
		{
			Result.FriendId = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.FriendId));
		}
		Result.bHasId = Value.Id.has_value();
		if (Value.Id)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Id));
		}
		Result.bHasPresence = Value.Presence.has_value();
		if (Value.Presence)
		{
			Result.Presence = FromCpp((*Value.Presence));
		}
		Result.bHasProfileImageUrl = Value.ProfileImageUrl.has_value();
		if (Value.ProfileImageUrl)
		{
			Result.ProfileImageUrl = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ProfileImageUrl));
		}
		Result.bHasSortOrder = Value.SortOrder.has_value();
		if (Value.SortOrder)
		{
			Result.SortOrder = (*Value.SortOrder);
		}
		Result.bHasUsername = Value.Username.has_value();
		if (Value.Username)
		{
			Result.Username = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Username));
		}
		return Result;
	}

	Haiven::RestTypes::UserRelationship ToCpp(const FHaivenRestUserRelationship& Value)
	{
		Haiven::RestTypes::UserRelationship Result;
		if (Value.bHasAvatarFrame)
		{
			Result.AvatarFrame = HaivenBlueprintRestTypesDetail::ToUtf8(Value.AvatarFrame);
		}
		if (Value.bHasCreatedAt)
		{
			Result.CreatedAt = HaivenBlueprintRestTypesDetail::ToUtf8(Value.CreatedAt);
		}
		if (Value.bHasDisplayName)
		{
			Result.DisplayName = HaivenBlueprintRestTypesDetail::ToUtf8(Value.DisplayName);
		}
		if (Value.bHasFavorite)
		{
			Result.Favorite = Value.Favorite;
		}
		if (Value.bHasFriendId)
		{
			Result.FriendId = HaivenBlueprintRestTypesDetail::ToUtf8(Value.FriendId);
		}
		if (Value.bHasId)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Id);
		}
		if (Value.bHasPresence)
		{
			Result.Presence = ToCpp(Value.Presence);
		}
		if (Value.bHasProfileImageUrl)
		{
			Result.ProfileImageUrl = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ProfileImageUrl);
		}
		if (Value.bHasSortOrder)
		{
			Result.SortOrder = Value.SortOrder;
		}
		if (Value.bHasUsername)
		{
			Result.Username = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Username);
		}
		return Result;
	}

	FHaivenRestUserSettingsData FromCpp(const Haiven::RestTypes::UserSettingsData& Value)
	{
		FHaivenRestUserSettingsData Result;
		Result.bHasAccount = Value.Account.has_value();
		if (Value.Account)
		{
			Result.Account = FromCpp((*Value.Account));
		}
		Result.bHasAppearance = Value.Appearance.has_value();
		if (Value.Appearance)
		{
			Result.Appearance = FromCpp((*Value.Appearance));
		}
		Result.bHasNotifications = Value.Notifications.has_value();
		if (Value.Notifications)
		{
			Result.Notifications = FromCpp((*Value.Notifications));
		}
		Result.bHasPreferences = Value.Preferences.has_value();
		if (Value.Preferences)
		{
			Result.Preferences = FromCpp((*Value.Preferences));
		}
		Result.bHasPrivacy = Value.Privacy.has_value();
		if (Value.Privacy)
		{
			Result.Privacy = FromCpp((*Value.Privacy));
		}
		return Result;
	}

	Haiven::RestTypes::UserSettingsData ToCpp(const FHaivenRestUserSettingsData& Value)
	{
		Haiven::RestTypes::UserSettingsData Result;
		if (Value.bHasAccount)
		{
			Result.Account = ToCpp(Value.Account);
		}
		if (Value.bHasAppearance)
		{
			Result.Appearance = ToCpp(Value.Appearance);
		}
		if (Value.bHasNotifications)
		{
			Result.Notifications = ToCpp(Value.Notifications);
		}
		if (Value.bHasPreferences)
		{
			Result.Preferences = ToCpp(Value.Preferences);
		}
		if (Value.bHasPrivacy)
		{
			Result.Privacy = ToCpp(Value.Privacy);
		}
		return Result;
	}

	FHaivenRestValidateEmailRequest FromCpp(const Haiven::RestTypes::ValidateEmailRequest& Value)
	{
		FHaivenRestValidateEmailRequest Result;
		Result.bHasEmail = Value.Email.has_value();
		if (Value.Email)
		{
			Result.Email = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Email));
		}
		return Result;
	}

	Haiven::RestTypes::ValidateEmailRequest ToCpp(const FHaivenRestValidateEmailRequest& Value)
	{
		Haiven::RestTypes::ValidateEmailRequest Result;
		if (Value.bHasEmail)
		{
			Result.Email = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Email);
		}
		return Result;
	}

	FHaivenRestValidateEmailResponse FromCpp(const Haiven::RestTypes::ValidateEmailResponse& Value)
	{
		FHaivenRestValidateEmailResponse Result;
		Result.bHasSecret = Value.Secret.has_value();
		if (Value.Secret)
		{
			Result.Secret = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Secret));
		}
		return Result;
	}

	Haiven::RestTypes::ValidateEmailResponse ToCpp(const FHaivenRestValidateEmailResponse& Value)
	{
		Haiven::RestTypes::ValidateEmailResponse Result;
		if (Value.bHasSecret)
		{
			Result.Secret = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Secret);
		}
		return Result;
	}

	FHaivenRestVerificationHandleResponse FromCpp(const Haiven::RestTypes::VerificationHandleResponse& Value)
	{
		FHaivenRestVerificationHandleResponse Result;
		Result.bHasShortUrl = Value.ShortUrl.has_value();
		if (Value.ShortUrl)
		{
			Result.ShortUrl = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.ShortUrl));
		}
		Result.bHasUrl = Value.Url.has_value();
		if (Value.Url)
		{
			Result.Url = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Url));
		}
		return Result;
	}

	Haiven::RestTypes::VerificationHandleResponse ToCpp(const FHaivenRestVerificationHandleResponse& Value)
	{
		Haiven::RestTypes::VerificationHandleResponse Result;
		if (Value.bHasShortUrl)
		{
			Result.ShortUrl = HaivenBlueprintRestTypesDetail::ToUtf8(Value.ShortUrl);
		}
		if (Value.bHasUrl)
		{
			Result.Url = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Url);
		}
		return Result;
	}

	FHaivenRestWebhookResponse FromCpp(const Haiven::RestTypes::WebhookResponse& Value)
	{
		FHaivenRestWebhookResponse Result;
		Result.bHasId = Value.Id.has_value();
		if (Value.Id)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Id));
		}
		Result.bHasStatus = Value.Status.has_value();
		if (Value.Status)
		{
			Result.Status = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Status));
		}
		return Result;
	}

	Haiven::RestTypes::WebhookResponse ToCpp(const FHaivenRestWebhookResponse& Value)
	{
		Haiven::RestTypes::WebhookResponse Result;
		if (Value.bHasId)
		{
			Result.Id = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Id);
		}
		if (Value.bHasStatus)
		{
			Result.Status = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Status);
		}
		return Result;
	}

	FHaivenRestWidgetURLResponse FromCpp(const Haiven::RestTypes::WidgetURLResponse& Value)
	{
		FHaivenRestWidgetURLResponse Result;
		Result.bHasUrl = Value.Url.has_value();
		if (Value.Url)
		{
			Result.Url = HaivenBlueprintRestTypesDetail::FromUtf8((*Value.Url));
		}
		return Result;
	}

	Haiven::RestTypes::WidgetURLResponse ToCpp(const FHaivenRestWidgetURLResponse& Value)
	{
		Haiven::RestTypes::WidgetURLResponse Result;
		if (Value.bHasUrl)
		{
			Result.Url = HaivenBlueprintRestTypesDetail::ToUtf8(Value.Url);
		}
		return Result;
	}
}

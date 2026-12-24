// DefaultGame.ini may name the config id as integration_id or environment_id.
// These tests write the Haiven section in memory and restore it.
#include "Misc/AutomationTest.h"

#if WITH_DEV_AUTOMATION_TESTS
#include "Engine/GameInstance.h"
#include "HaivenSubsystem.h"
#include "Misc/ConfigCacheIni.h"
#include "UObject/StrongObjectPtr.h"

namespace
{
	const TCHAR* const HaivenSettingsSection = TEXT("/Script/Haiven.HaivenSettings");

	struct FHaivenIniKey
	{
		const TCHAR* Key;
		bool bHad = false;
		FString Value;

		explicit FHaivenIniKey(const TCHAR* InKey) : Key(InKey)
		{
			bHad = GConfig != nullptr && GConfig->GetString(HaivenSettingsSection, Key, Value, GGameIni);
		}

		void Set(const FString& NewValue) const
		{
			GConfig->SetString(HaivenSettingsSection, Key, *NewValue, GGameIni);
		}

		void Clear() const
		{
			GConfig->RemoveKey(HaivenSettingsSection, Key, GGameIni);
		}

		~FHaivenIniKey()
		{
			if (GConfig == nullptr)
			{
				return;
			}
			if (bHad)
			{
				GConfig->SetString(HaivenSettingsSection, Key, *Value, GGameIni);
			}
			else
			{
				GConfig->RemoveKey(HaivenSettingsSection, Key, GGameIni);
			}
		}
	};
}

IMPLEMENT_SIMPLE_AUTOMATION_TEST(
	FHaivenProjectSettingsEnvironmentId,
	"Haiven.Config.ProjectSettingsEnvironmentId",
	EAutomationTestFlags::EditorContext | EAutomationTestFlags::EngineFilter)

bool FHaivenProjectSettingsEnvironmentId::RunTest(const FString& Parameters)
{
	if (!TestNotNull(TEXT("config cache exists"), GConfig) || !TestFalse(TEXT("game ini is named"), GGameIni.IsEmpty()))
	{
		return false;
	}

	FHaivenIniKey Environment(TEXT("environment"));
	FHaivenIniKey IntegrationId(TEXT("integration_id"));
	FHaivenIniKey EnvironmentId(TEXT("environment_id"));
	FHaivenIniKey Redirect(TEXT("redirect_uri"));
	FHaivenIniKey AppId(TEXT("app_id"));
	FHaivenIniKey BaseUrl(TEXT("api_base_url"));
	Environment.Set(TEXT("sandbox"));
	Redirect.Set(TEXT("http://127.0.0.1:28823/haiven/callback"));
	AppId.Clear();
	BaseUrl.Clear();

	TStrongObjectPtr<UGameInstance> GameInstance(NewObject<UGameInstance>());
	TStrongObjectPtr<UHaivenSubsystem> Subsystem(NewObject<UHaivenSubsystem>(GameInstance.Get()));
	IntegrationId.Clear();
	EnvironmentId.Set(TEXT("env-from-ini"));
	FHaivenError Error;
	if (!TestTrue(TEXT("environment_id alone configures"), Subsystem->ConfigureFromProjectSettings(Error)))
	{
		AddError(Error.Message);
		return false;
	}
	FHaivenResolvedConfig Resolved;
	TestTrue(TEXT("the alias resolves"), Subsystem->GetResolvedConfig(Resolved));
	TestEqual(TEXT("environment_id is the integration id"), Resolved.IntegrationId, FString(TEXT("env-from-ini")));

	IntegrationId.Set(TEXT("env-from-ini"));
	TestTrue(TEXT("matching id keys configure"), Subsystem->ConfigureFromProjectSettings(Error));
	TestEqual(TEXT("the shared id is kept"), Subsystem->GetResolvedConfig(Resolved) ? Resolved.IntegrationId : FString(), FString(TEXT("env-from-ini")));

	IntegrationId.Set(TEXT("legacy"));
	EnvironmentId.Set(TEXT("canonical"));
	TestFalse(TEXT("disagreeing id keys are refused"), Subsystem->ConfigureFromProjectSettings(Error));
	TestEqual(TEXT("the refusal names the missing-id code"), Error.Code, FString(TEXT("config_missing_integration_id")));
	TestTrue(TEXT("the refusal says the keys must match"), Error.Message.Contains(TEXT("must match")));
	EnvironmentId.Set(TEXT("LEGACY"));
	TestFalse(TEXT("id keys must match exactly"), Subsystem->ConfigureFromProjectSettings(Error));
	TestEqual(TEXT("the case-only mismatch keeps the SDK code"), Error.Code, FString(TEXT("config_missing_integration_id")));
	FHaivenResolvedConfig After;
	TestTrue(TEXT("a refusal leaves the previous configuration"), Subsystem->GetResolvedConfig(After));
	TestEqual(TEXT("the previous id is unchanged"), After.IntegrationId, FString(TEXT("env-from-ini")));
	return true;
}
IMPLEMENT_SIMPLE_AUTOMATION_TEST(
	FHaivenClientConfigEnvironmentId,
	"Haiven.Config.ClientEnvironmentId",
	EAutomationTestFlags::EditorContext | EAutomationTestFlags::EngineFilter)

bool FHaivenClientConfigEnvironmentId::RunTest(const FString& Parameters)
{
	TStrongObjectPtr<UGameInstance> GameInstance(NewObject<UGameInstance>());
	TStrongObjectPtr<UHaivenSubsystem> Subsystem(NewObject<UHaivenSubsystem>(GameInstance.Get()));
	FHaivenClientOptions Options;
	Options.Environment = TEXT("sandbox");
	FHaivenError Error;
	FHaivenResolvedConfig Resolved;
	auto CheckId = [&](const TCHAR* Label, const TCHAR* NewId, const TCHAR* LegacyId)
	{
		Options.EnvironmentId = NewId;
		Options.IntegrationId = LegacyId;
		if (TestTrue(Label, Subsystem->TryConfigure(Options, Error)))
		{
			TestTrue(TEXT("the configuration resolves"), Subsystem->GetResolvedConfig(Resolved));
			TestEqual(TEXT("the environment id is retained"), Resolved.EnvironmentId, FString(TEXT("env-id")));
			TestEqual(TEXT("the legacy id is retained"), Resolved.IntegrationId, FString(TEXT("env-id")));
		}
	};
	CheckId(TEXT("environment id alone configures"), TEXT("env-id"), TEXT(""));
	CheckId(TEXT("legacy id alone configures"), TEXT(""), TEXT("env-id"));
	CheckId(TEXT("matching ids configure"), TEXT("env-id"), TEXT("env-id"));
	CheckId(TEXT("blank legacy id is absent"), TEXT("env-id"), TEXT(" \t\r\n"));
	CheckId(TEXT("blank environment id is absent"), TEXT(" \t\r\n"), TEXT("env-id"));

	Options.EnvironmentId = TEXT("ENV-ID");
	Options.IntegrationId = TEXT("env-id");
	AddExpectedMessage(TEXT("config_missing_integration_id"), ELogVerbosity::Warning, EAutomationExpectedMessageFlags::Contains, 1);
	TestFalse(TEXT("disagreeing raw ids are refused"), Subsystem->TryConfigure(Options, Error));
	TestEqual(TEXT("the refusal keeps the SDK code"), Error.Code, FString(TEXT("config_missing_integration_id")));
	TestTrue(TEXT("the refusal explains the mismatch"), Error.Message.Contains(TEXT("must match")));
	const FHaivenHealth Health = Subsystem->GetHealth();
	TestEqual(TEXT("the mismatch records a configuration failure"), Health.LastErrorArea, EHaivenHealthArea::Http);
	TestEqual(TEXT("the health snapshot carries the refusal"), Health.LastError, Error.Message);
	TestTrue(TEXT("the previous configuration survives a refusal"), Subsystem->GetResolvedConfig(Resolved));
	TestEqual(TEXT("the previous id survives a refusal"), Resolved.EnvironmentId, FString(TEXT("env-id")));

	Options.Environment = TEXT("unknown-deployment");
	AddExpectedMessage(TEXT("config_environment_unknown"), ELogVerbosity::Warning, EAutomationExpectedMessageFlags::Contains, 1);
	TestFalse(TEXT("the deployment is checked before the id"), Subsystem->TryConfigure(Options, Error));
	TestEqual(TEXT("the deployment refusal keeps its code"), Error.Code, FString(TEXT("config_environment_unknown")));

	Options.Environment = TEXT("sandbox");
	Options.EnvironmentId = TEXT(" ");
	Options.IntegrationId = TEXT("\t");
	AddExpectedMessage(TEXT("config_missing_integration_id"), ELogVerbosity::Warning, EAutomationExpectedMessageFlags::Contains, 1);
	TestFalse(TEXT("two blank ids are refused"), Subsystem->TryConfigure(Options, Error));
	TestEqual(TEXT("a missing id keeps the SDK code"), Error.Code, FString(TEXT("config_missing_integration_id")));
	TestTrue(TEXT("a missing id is described as required"), Error.Message.Contains(TEXT("required")));
	return true;
}

#endif

#pragma once

#include "CoreMinimal.h"
#include "HaivenErrors.generated.h"

/** Where an error was observed. Guidance is looked up by surface and code. */
UENUM(BlueprintType)
enum class EHaivenErrorSurface : uint8
{
	/** A REST error envelope's code. */
	Rest,
	/** A REST failure with no error envelope, keyed by its HTTP status. */
	HttpStatus,
	/** The error of a realtime reply or notice. */
	Ws,
	/** A realtime close the server gave a reason for, as `<close code>:<reason>`. */
	WsClose,
	/** A failure the SDK detects itself, such as a bad configuration. */
	Sdk,
};

/** The kind of step that resolves an error. */
UENUM(BlueprintType)
enum class EHaivenGuidanceAction : uint8
{
	FixConfig,
	SignInAgain,
	Retry,
	Report,
	Wait,
};

/**
 * What to do about one error. Id is stable and safe to branch on; NextStep and
 * DocsUrl are wording for a developer and free to change.
 */
USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenGuidance
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadOnly, Category = "Haiven|Errors")
	FString Id;

	UPROPERTY(BlueprintReadOnly, Category = "Haiven|Errors")
	FString NextStep;

	/** An absolute https URL in the docs of the configured environment. */
	UPROPERTY(BlueprintReadOnly, Category = "Haiven|Errors")
	FString DocsUrl;

	UPROPERTY(BlueprintReadOnly, Category = "Haiven|Errors")
	EHaivenGuidanceAction Action = EHaivenGuidanceAction::Report;
};

/**
 * One error the SDK hands to the game: its code, unchanged, and what to do
 * about it. Branch on Code or Guidance.Id, never on Message.
 */
USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenError
{
	GENERATED_BODY()

	/**
	 * The code as observed: a REST or realtime code, `<close code>:<reason>` for
	 * a close, the HTTP status for a REST failure with no error envelope, or an
	 * SDK code. Empty when nothing failed.
	 */
	UPROPERTY(BlueprintReadOnly, Category = "Haiven|Errors")
	FString Code;

	/** Whether this build's guidance table knows Code. An unknown code keeps its value. */
	UPROPERTY(BlueprintReadOnly, Category = "Haiven|Errors")
	bool bRecognised = false;

	/** The HTTP status for a REST failure, the close code for a close; 0 otherwise. */
	UPROPERTY(BlueprintReadOnly, Category = "Haiven|Errors")
	int32 Status = 0;

	/** Prose for a human, free to change. */
	UPROPERTY(BlueprintReadOnly, Category = "Haiven|Errors")
	FString Message;

	/** The additive reason a refusal carried, such as `redirect_not_allowed`. */
	UPROPERTY(BlueprintReadOnly, Category = "Haiven|Errors")
	FString Reason;

	UPROPERTY(BlueprintReadOnly, Category = "Haiven|Errors")
	FHaivenGuidance Guidance;
};

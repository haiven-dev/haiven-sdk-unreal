#pragma once

#include "CoreMinimal.h"
#include "HaivenErrors.h"

namespace Haiven
{
	struct FError;
}

/** Conversions from the C++ SDK's errors and guidance table to the Blueprint types. */
namespace HaivenErrors
{
	/** The Blueprint form of a C++ SDK error, with docs in Environment's docs. */
	HAIVEN_API FHaivenError FromCpp(const Haiven::FError& Error, const FString& Environment);

	/** An error with the guidance Surface, Code and Reason map to. */
	HAIVEN_API FHaivenError Make(
		EHaivenErrorSurface Surface,
		const FString& Code,
		const FString& Message,
		const FString& Environment,
		const FString& Reason = FString(),
		int32 Status = 0);

	/** A failed REST response: its error envelope's code, or its HTTP status; status 0 is transport_unreachable. */
	HAIVEN_API FHaivenError FromHttp(int32 Status, const FString& Body, const FString& TransportError, const FString& Environment);

	/** The guidance for Code on Surface: Reason's mapping, then the code's, then unknown-code. */
	HAIVEN_API FHaivenGuidance GuidanceFor(
		EHaivenErrorSurface Surface, const FString& Code, const FString& Reason, const FString& Environment);

	/** The one-line log form: `haiven[<code>]: <message> | next: <next step> | <docs URL>`. */
	HAIVEN_API FString Describe(const FHaivenError& Error);
}

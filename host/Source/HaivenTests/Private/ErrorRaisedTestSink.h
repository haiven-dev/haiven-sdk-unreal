#pragma once

#include "CoreMinimal.h"
#include "HaivenErrors.h"
#include "ErrorRaisedTestSink.generated.h"

/** A game's OnRealtimeFailedWithError listener: it keeps every error it was handed. */
UCLASS()
class UHaivenErrorRaisedTestSink : public UObject
{
	GENERATED_BODY()

public:
	UFUNCTION()
	void HandleError(const FHaivenError& Error);

	TArray<FHaivenError> Errors;
};

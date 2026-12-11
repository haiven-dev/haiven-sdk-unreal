#pragma once

#include "CoreMinimal.h"
#include "Blueprint/HaivenBlueprintTypes.h"
#include "SessionChatTestSink.generated.h"

/** A game's UHaivenSessionChat listener: it records each event in Blueprint form. */
UCLASS()
class UHaivenSessionChatTestSink : public UObject
{
	GENERATED_BODY()

public:
	UFUNCTION()
	void HandleMessage(const FHaivenChatMessage& Message) { Messages.Add(Message.Content); }

	UFUNCTION()
	void HandleUpdated(const FHaivenChatMessage& Message) { Updated.Add(Message.Id); }

	UFUNCTION()
	void HandleDeleted(const FHaivenChatMessage& Message) { Deleted.Add(Message.Id); }

	UFUNCTION()
	void HandleTyping(const FHaivenChatTyping& Typing) { TypingUsers.Add(Typing.UserId); }

	TArray<FString> Messages;
	TArray<FString> Updated;
	TArray<FString> Deleted;
	TArray<FString> TypingUsers;
};

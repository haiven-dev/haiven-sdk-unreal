#include "Misc/AutomationTest.h"

#if WITH_DEV_AUTOMATION_TESTS
#include "Blueprint/HaivenBlueprintContracts.h"
#include "Blueprint/HaivenBlueprintConvert.h"
#include "Contracts/HaivenContracts.h"
#include "UObject/UnrealType.h"
#include "Vocabulary/ErrorCode.h"
#include "Vocabulary/MessageType.h"
#include "Vocabulary/WsErrorCode.h"

// The generated contract and vocabulary headers under the engine's own compiler
// and warning set. sdks/cpp/test/contracts_test.cpp proves the same headers under
// plain C++17; this proves the plugin carries them and they build in a module.
IMPLEMENT_SIMPLE_AUTOMATION_TEST(
	FHaivenGeneratedContracts,
	"Haiven.Contracts.Generated",
	EAutomationTestFlags::EditorContext | EAutomationTestFlags::EngineFilter)

bool FHaivenGeneratedContracts::RunTest(const FString& Parameters)
{
	Haiven::Contracts::V0::WsServerReply Event;
	TestFalse(TEXT("an event's success is absent, not false"), Event.Success.has_value());

	const haiven::wire::ErrorCode Minted{"studio_quota_exceeded"};
	TestFalse(TEXT("an unknown code is representable but unrecognised"), Minted.recognised());
	TestTrue(TEXT("a known code is recognised"), haiven::wire::ErrorCode::kRateLimited.recognised());
	return true;
}

// The Blueprint projection (Blueprint/*.h, from codegen/emit_blueprint.py): the
// mirrors and nodes a Blueprint user sees, exercised through the same static
// functions the nodes call and checked through reflection. The codec under them
// is sdks/cpp/test/contracts_json_test.cpp's; this proves the mapping onto
// Blueprint types holds under the engine's compiler and UHT.
IMPLEMENT_SIMPLE_AUTOMATION_TEST(
	FHaivenBlueprintContracts,
	"Haiven.Contracts.Blueprint",
	EAutomationTestFlags::EditorContext | EAutomationTestFlags::EngineFilter)

bool FHaivenBlueprintContracts::RunTest(const FString& Parameters)
{
	FString Error;

	FHaivenOfflineEntitlementsSnapshot OfflineEntitlements;
	FHaivenOfflineInventorySnapshot OfflineInventory;
	TestTrue(TEXT("an entitlement snapshot parses"),
		UHaivenBlueprintContracts::ParseOfflineEntitlementsSnapshot(
			TEXT(R"({"iss":"haiven","aud":"game","sub":"u1","gameId":9007199254740993,"integrationId":"9007199254740993-k3f9x2m7q4wd","credentialId":"c1","iat":1,"refreshAfterSeconds":60,"domain":"entitlements","schemaVersion":0,"revision":"a","offlineUse":"read_only","asOf":"2026-12-06T00:00:00Z","entitlements":[]})"),
			OfflineEntitlements, Error));
	TestTrue(TEXT("an entitlement snapshot writes its exact wire ID"),
		UHaivenBlueprintContracts::OfflineEntitlementsSnapshotToJson(OfflineEntitlements)
			.Contains(TEXT(R"("gameId":9007199254740993)")));
	FHaivenOfflineEntitlementsSnapshot FromAppId;
	TestTrue(TEXT("an entitlement snapshot reads appId"),
		UHaivenBlueprintContracts::ParseOfflineEntitlementsSnapshot(
			TEXT(R"({"iss":"haiven","aud":"game","sub":"u1","appId":9007199254740993,"integrationId":"9007199254740993-k3f9x2m7q4wd","credentialId":"c1","iat":1,"refreshAfterSeconds":60,"domain":"entitlements","schemaVersion":0,"revision":"a","offlineUse":"read_only","asOf":"2026-12-06T00:00:00Z","entitlements":[]})"),
			FromAppId, Error));
	TestTrue(TEXT("an appId snapshot round-trips as the published gameId"),
		UHaivenBlueprintContracts::OfflineEntitlementsSnapshotToJson(FromAppId)
			.Contains(TEXT(R"("gameId":9007199254740993)")));
	TestFalse(TEXT("disagreeing appId and gameId are rejected"),
		UHaivenBlueprintContracts::ParseOfflineEntitlementsSnapshot(
			TEXT(R"({"iss":"haiven","aud":"game","sub":"u1","gameId":9007199254740993,"appId":100427,"integrationId":"9007199254740993-k3f9x2m7q4wd","credentialId":"c1","iat":1,"refreshAfterSeconds":60,"domain":"entitlements","schemaVersion":0,"revision":"a","offlineUse":"read_only","asOf":"2026-12-06T00:00:00Z","entitlements":[]})"),
			FromAppId, Error));
	TestTrue(TEXT("the conflict names both spellings"), Error.Contains(TEXT("appId: must match gameId")));
	TestTrue(TEXT("an inventory snapshot parses"),
		UHaivenBlueprintContracts::ParseOfflineInventorySnapshot(
			TEXT(R"({"iss":"haiven","aud":"game","sub":"u1","gameId":100427,"integrationId":"100427-k3f9x2m7q4wd","credentialId":"c1","iat":1,"refreshAfterSeconds":60,"domain":"inventory","schemaVersion":0,"revision":"a","offlineUse":"read_only","consumableUseUntil":120,"items":[]})"),
			OfflineInventory, Error));
	TestTrue(TEXT("an inventory snapshot writes its wire ID"),
		UHaivenBlueprintContracts::OfflineInventorySnapshotToJson(OfflineInventory)
			.Contains(TEXT(R"("gameId":100427)")));
	const FProperty* SnapshotWireId = FHaivenOfflineInventorySnapshot::StaticStruct()
		->FindPropertyByName(TEXT("GameId"));
	TestTrue(TEXT("the inventory wire ID survives Blueprint copies without exposing a pin"),
		SnapshotWireId != nullptr && !SnapshotWireId->HasAnyPropertyFlags(CPF_BlueprintVisible));

	FHaivenOfflineEntitlementsSnapshot NewEntitlements;
	NewEntitlements.IntegrationId = TEXT("100427-k3f9x2m7q4wd");
	TestTrue(TEXT("new Blueprint entitlements derive the wire ID"),
		UHaivenBlueprintContracts::OfflineEntitlementsSnapshotToJson(NewEntitlements)
			.Contains(TEXT(R"("gameId":100427)")));
	FHaivenOfflineInventorySnapshot NewInventory;
	NewInventory.IntegrationId = TEXT("100427-k3f9x2m7q4wd");
	TestTrue(TEXT("new Blueprint inventory derives the wire ID"),
		UHaivenBlueprintContracts::OfflineInventorySnapshotToJson(NewInventory)
			.Contains(TEXT(R"("gameId":100427)")));
	NewInventory.IntegrationId = TEXT("100427-k3f9x2m7q4wd\n");
	TestTrue(TEXT("new Blueprint inventory with an invalid environment ID cannot write JSON"),
		UHaivenBlueprintContracts::OfflineInventorySnapshotToJson(NewInventory).IsEmpty());
	if (const auto* LegacyGameId = CastField<FInt64Property>(SnapshotWireId))
	{
		FHaivenOfflineInventorySnapshot LegacyInventory;
		LegacyInventory.IntegrationId = TEXT("legacy-environment");
		LegacyGameId->SetPropertyValue_InContainer(&LegacyInventory, 100428);
		TestTrue(TEXT("preexisting Blueprint inventory retains an ID saved without the presence flag"),
			UHaivenBlueprintContracts::OfflineInventorySnapshotToJson(LegacyInventory)
				.Contains(TEXT(R"("gameId":100428)")));
	}

	FHaivenWsServerReply Reply;
	TestTrue(TEXT("a reply parses"), UHaivenBlueprintContracts::ParseWsServerReply(
		TEXT(R"({"type":"chat.send","requestId":"r-1","success":true,"payload":{"messageId":"m-9"},"later":1})"), Reply, Error));
	TestEqual(TEXT("type"), Reply.Type, FString(TEXT("chat.send")));
	TestTrue(TEXT("success is present and true"), Reply.bHasSuccess && Reply.Success);
	TestTrue(TEXT("payload is present"), Reply.bHasPayload);
	TestFalse(TEXT("error is absent"), Reply.bHasError);

	FHaivenWsServerReply Echo;
	TestTrue(TEXT("a reply written as JSON parses back"), UHaivenBlueprintContracts::ParseWsServerReply(
		UHaivenBlueprintContracts::WsServerReplyToJson(Reply), Echo, Error));
	TestEqual(TEXT("round-tripped request id"), Echo.RequestId, Reply.RequestId);
	TestTrue(TEXT("round-tripped presence"), Echo.bHasSuccess && Echo.bHasPayload && !Echo.bHasError);

	FHaivenWsServerReply Event;
	TestTrue(TEXT("an event parses"), UHaivenBlueprintContracts::ParseWsServerReply(
		TEXT(R"({"type":"chat.message","requestId":""})"), Event, Error));
	TestFalse(TEXT("an event's success is absent, not false"), Event.bHasSuccess);
	TestFalse(TEXT("which survives conversion to C++"), Haiven::Blueprint::ToCpp(Event).Success.has_value());

	FHaivenEntitlementsUpdated Entitlements;
	Entitlements.ProjectionVersion = static_cast<int64>(MAX_int32);
	TestEqual(TEXT("the largest C++ integer writes without loss"),
		UHaivenBlueprintContracts::EntitlementsUpdatedToJson(Entitlements),
		FString(TEXT(R"({"projectionVersion":2147483647})")));
	Entitlements.ProjectionVersion = static_cast<int64>(MAX_int32) + 1;
	TestTrue(TEXT("an out-of-range Blueprint integer is rejected before narrowing"),
		UHaivenBlueprintContracts::EntitlementsUpdatedToJson(Entitlements).IsEmpty());

	TestFalse(TEXT("a missing required field fails"), UHaivenBlueprintContracts::ParseWsServerReply(
		TEXT(R"({"type":"chat.send"})"), Reply, Error));
	TestEqual(TEXT("and names it"), Error, FString(TEXT("requestId: missing")));

	FHaivenWsDroppedFrames Dropped;
	TestTrue(TEXT("nested lists parse"), UHaivenBlueprintContracts::ParseWsDroppedFrames(
		TEXT(R"({"count":3,"types":[{"type":"chat.send","count":2}],"requestIds":["a","b"],"truncated":false})"), Dropped, Error));
	TestTrue(TEXT("list of records"), Dropped.Types.Num() == 1 && Dropped.Types[0].Count == 2);
	TestEqual(TEXT("list of strings"), Dropped.RequestIds.Num(), 2);

	TArray<FHaivenNotificationListItem> Notifications;
	TestTrue(TEXT("a list contract parses"), UHaivenBlueprintContracts::ParseNotificationList(
		TEXT(R"([{"id":"n-1","userId":"u-1","kind":"system","variety":"info","title":"Hi","body":"B","data":"{}","isRead":false,"createdAt":"2026-01-01T00:00:00Z","updatedAt":"2026-01-01T00:00:00Z"}])"),
		Notifications, Error));
	TestTrue(TEXT("one notification"), Notifications.Num() == 1 && Notifications[0].Id == TEXT("n-1"));

	// The three chat emoji. A reaction's emoji is the shared Emoji: a standard
	// emoji's id and imageUrl are null on the wire, which a Blueprint sees as
	// bHasId and bHasImageUrl false. A customEmoji entry is always a custom emoji
	// with both set (and the contract requires it), so only its values
	// are checked.
	FHaivenChatMessageReaction Reaction;
	TestTrue(TEXT("a reaction with a standard emoji parses"), UHaivenBlueprintContracts::ParseChatMessageReaction(
		TEXT(R"({"channelId":"c1","messageId":"m3","emoji":{"id":null,"name":"unicorn","imageUrl":null},"user":{"id":"u1","displayName":"U"},"added":true})"),
		Reaction, Error));
	TestTrue(TEXT("a standard reaction emoji has no id or imageUrl"),
		!Reaction.Emoji.bHasId && !Reaction.Emoji.bHasImageUrl && Reaction.Emoji.Name == TEXT("unicorn"));
	const FString ReactionJson = UHaivenBlueprintContracts::ChatMessageReactionToJson(Reaction);
	TestTrue(TEXT("a standard reaction emoji writes its required nulls"),
		ReactionJson.Contains(TEXT(R"("emoji":{"id":null,"name":"unicorn","imageUrl":null})")));
	TestTrue(TEXT("a reaction with a custom emoji parses"), UHaivenBlueprintContracts::ParseChatMessageReaction(
		TEXT(R"({"channelId":"c1","messageId":"m3","emoji":{"id":"e-1","name":"legend","imageUrl":"https://cdn.example/e.png"},"user":{"id":"u1","displayName":"U"},"added":false})"),
		Reaction, Error));
	TestTrue(TEXT("a custom reaction emoji has its id and imageUrl"),
		Reaction.Emoji.bHasId && Reaction.Emoji.Id == TEXT("e-1")
		&& Reaction.Emoji.bHasImageUrl && Reaction.Emoji.ImageUrl == TEXT("https://cdn.example/e.png"));

	const FString CustomEmoji = TEXT(R"({"id":"e-1","name":"legend","imageUrl":"https://cdn.example/e.png"})");
	const FString EmojiList = TEXT("[") + CustomEmoji + TEXT(R"(,{"id":"e-2","name":"gg","imageUrl":"https://cdn.example/gg.png"}])");
	FHaivenChatMessage Message;
	TestTrue(TEXT("a chat message with custom emoji parses"), UHaivenBlueprintContracts::ParseChatMessage(
		TEXT(R"({"id":"m3","channelId":"c1","customEmoji":)") + EmojiList + TEXT("}"), Message, Error));
	TestTrue(TEXT("its custom emoji keep their ids and image URLs"),
		Message.bHasCustomEmoji && Message.CustomEmoji.Num() == 2
		&& Message.CustomEmoji[0].Id == TEXT("e-1") && Message.CustomEmoji[0].ImageUrl == TEXT("https://cdn.example/e.png")
		&& Message.CustomEmoji[1].Id == TEXT("e-2"));
	TestTrue(TEXT("a chat message writes its custom emoji back"),
		UHaivenBlueprintContracts::ChatMessageToJson(Message).Contains(CustomEmoji));

	FHaivenChatMessageSubmission Submission;
	TestTrue(TEXT("a chat submission with custom emoji parses"), UHaivenBlueprintContracts::ParseChatMessageSubmission(
		TEXT(R"({"message":{"id":"m4","channelId":"c1","customEmoji":)") + EmojiList + TEXT(R"(},"moderationState":"allowed"})"),
		Submission, Error));
	TestTrue(TEXT("its custom emoji keep their ids and image URLs"),
		Submission.Message.bHasCustomEmoji && Submission.Message.CustomEmoji.Num() == 2
		&& Submission.Message.CustomEmoji[0].Id == TEXT("e-1")
		&& Submission.Message.CustomEmoji[1].ImageUrl == TEXT("https://cdn.example/gg.png"));
	TestTrue(TEXT("a chat submission writes its custom emoji back"),
		UHaivenBlueprintContracts::ChatMessageSubmissionToJson(Submission).Contains(CustomEmoji));

	TestTrue(TEXT("a known type maps to its enum"), UHaivenBlueprintContracts::ToMessageType(TEXT("chat.send")) == EHaivenMessageType::ChatSend);
	TestTrue(TEXT("an unknown type is Unrecognized"), UHaivenBlueprintContracts::ToMessageType(TEXT("chat.future")) == EHaivenMessageType::Unrecognized);
	TestEqual(TEXT("an enum maps back to its wire value"), UHaivenBlueprintContracts::MessageTypeToString(EHaivenMessageType::ChatSend), FString(TEXT("chat.send")));

	const UScriptStruct* Struct = FHaivenWsServerReply::StaticStruct();
	TestNotNull(TEXT("presence is a reflected member"), Struct->FindPropertyByName(TEXT("bHasSuccess")));
	const UFunction* Parse = UHaivenBlueprintContracts::StaticClass()->FindFunctionByName(TEXT("ParseWsServerReply"));
	TestTrue(TEXT("the parse node is Blueprint-callable"), Parse != nullptr && Parse->HasAnyFunctionFlags(FUNC_BlueprintCallable));
	return true;
}
#endif

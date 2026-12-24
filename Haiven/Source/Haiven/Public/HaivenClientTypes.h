#pragma once

#include "CoreMinimal.h"
#include "HaivenErrors.h"
#include "HaivenClientTypes.generated.h"

UENUM(BlueprintType)
enum class EHaivenRealtimeState : uint8
{
	Disconnected,
	Connecting,
	Authenticating,
	Ready,
};

/**
 * How Configure reaches Haiven. Set Environment and EnvironmentId (or its
 * alias IntegrationId) and the subsystem derives the REST, realtime, sign-in
 * and exchange URLs from that environment's preset. BaseUrl and RealtimeUrl
 * stay explicit overrides: with an environment, BaseUrl moves every derived
 * URL to its origin and RealtimeUrl replaces only the realtime one. Without
 * Environment, EnvironmentId, or IntegrationId, the URLs are used exactly as
 * given, as before.
 */
USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenClientOptions
{
	GENERATED_BODY()

	/** The REST root including /v0. With an environment, an https override of the preset's. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven")
	FString BaseUrl;

	/** The realtime URL. With an environment, an override of the derived one. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven")
	FString RealtimeUrl;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven")
	FString AppId;

	/** Copied from the config you download in Studio at https://haiven.gg. It selects the default REST, realtime, sign-in, and exchange URLs. Do not change it. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven")
	FString Environment;

	/** Alias of EnvironmentId. The same value. Not removed. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven")
	FString IntegrationId;

	/**
	 * The sign-in redirect registered on the integration, for example
	 * `http://127.0.0.1:28823/haiven/callback`. Game logins use it when their
	 * options leave it empty. `localhost` is refused: use 127.0.0.1.
	 */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven")
	FString RedirectUrl;

	/**
	 * Reconnect realtime after the socket closes or fails unexpectedly, and
	 * authenticate the new socket with the current access token. Delays grow
	 * exponentially from RealtimeReconnectInitialDelaySeconds up to
	 * RealtimeReconnectMaxDelaySeconds, with jitter. DisconnectRealtime, Logout
	 * and an account change never reconnect, and neither does a socket the server
	 * refused for the account (a refused credential, a revoked game credential or
	 * a parental-consent lock).
	 */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Realtime")
	bool bReconnectRealtime = true;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Realtime", meta = (ClampMin = "0.1"))
	float RealtimeReconnectInitialDelaySeconds = 1.0f;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|Realtime", meta = (ClampMin = "0.1"))
	float RealtimeReconnectMaxDelaySeconds = 30.0f;

	/** The public environment id from Studio. IntegrationId is the same value. Game logins use it when their options leave both empty. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven")
	FString EnvironmentId;
};

/** A validated configuration and every URL Configure derived from it. */
USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenResolvedConfig
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadOnly, Category = "Haiven")
	FString Environment;

	/** Alias of EnvironmentId. The same value. Not removed. */
	UPROPERTY(BlueprintReadOnly, Category = "Haiven")
	FString IntegrationId;

	UPROPERTY(BlueprintReadOnly, Category = "Haiven")
	FString RedirectUrl;

	/** The REST root, including /v0. */
	UPROPERTY(BlueprintReadOnly, Category = "Haiven")
	FString RestUrl;

	UPROPERTY(BlueprintReadOnly, Category = "Haiven")
	FString RealtimeUrl;

	UPROPERTY(BlueprintReadOnly, Category = "Haiven")
	FString SignInUrl;

	UPROPERTY(BlueprintReadOnly, Category = "Haiven")
	FString ExchangeUrl;

	/** The public environment id. IntegrationId is the same value. */
	UPROPERTY(BlueprintReadOnly, Category = "Haiven")
	FString EnvironmentId;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenHttpResult
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadOnly, Category = "Haiven|HTTP")
	bool bSucceeded = false;

	UPROPERTY(BlueprintReadOnly, Category = "Haiven|HTTP")
	int32 StatusCode = 0;

	UPROPERTY(BlueprintReadOnly, Category = "Haiven|HTTP")
	FString Body;

	UPROPERTY(BlueprintReadOnly, Category = "Haiven|HTTP")
	FString Error;

	/**
	 * A failed response's code and guidance: the error envelope's code, or the
	 * HTTP status when it carried none, or transport_unreachable when no response
	 * arrived. Its Code is empty when the request succeeded or was cancelled,
	 * and for a request refused because no unexpired access token is available,
	 * which no SDK code names yet; that refusal still carries the unknown-code
	 * guidance, so every failure has a Guidance.Id.
	 */
	UPROPERTY(BlueprintReadOnly, Category = "Haiven|HTTP")
	FHaivenError Failure;
};

/** One REST request, as a UHaivenRestRequests node builds it: send it with Send Rest Request. */
USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenRestRequest
{
	GENERATED_BODY()

	/** The HTTP method, upper case. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|REST")
	FString Method;

	/** The percent-encoded path and query, relative to the API base URL. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|REST")
	FString Path;

	/** The encoded body; empty when the operation sends none. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|REST")
	FString Body;

	/** The body's media type; empty when the operation sends no body. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|REST")
	FString ContentType;

	/** The success body's schema name (`X[]` for a list); empty when none. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|REST")
	FString ResponseSchema;

	/** A redirect-only operation: open the base URL plus Path in a browser instead. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Haiven|REST")
	bool bNavigation = false;
};

USTRUCT(BlueprintType)
struct HAIVEN_API FHaivenRealtimeReply
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadOnly, Category = "Haiven|Realtime")
	bool bSucceeded = false;

	UPROPERTY(BlueprintReadOnly, Category = "Haiven|Realtime")
	FString Type;

	UPROPERTY(BlueprintReadOnly, Category = "Haiven|Realtime")
	FString RequestId;

	UPROPERTY(BlueprintReadOnly, Category = "Haiven|Realtime")
	FString Json;

	UPROPERTY(BlueprintReadOnly, Category = "Haiven|Realtime")
	FString Error;

	/** A refused reply's code, unchanged, and its guidance; Code is empty otherwise. */
	UPROPERTY(BlueprintReadOnly, Category = "Haiven|Realtime")
	FHaivenError Failure;
};

DECLARE_DELEGATE_OneParam(FHaivenHttpComplete, const FHaivenHttpResult&);
DECLARE_DELEGATE_TwoParams(FHaivenConnectComplete, bool, const FString&);
DECLARE_DELEGATE_OneParam(FHaivenRealtimeComplete, const FHaivenRealtimeReply&);

DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FHaivenRealtimeStateChanged, EHaivenRealtimeState, State);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRealtimeFrameReceived, const FString&, Type, const FString&, Json);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FHaivenRealtimeClosed, int32, Code, const FString&, Reason);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FHaivenRealtimeError, const FString&, Error);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FHaivenErrorRaised, const FHaivenError&, Error);
DECLARE_DYNAMIC_MULTICAST_DELEGATE(FHaivenAuthExpired);

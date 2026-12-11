#include "HaivenErrorConvert.h"

#include "HaivenErrorGuidance.h"

#include <string>
#include <string_view>

// Named rather than anonymous: a unity build joins this file with the plugin's
// others, and an anonymous helper of the same name there would collide.
namespace HaivenErrorsDetail
{
	std::string ToUtf8(const FString& Value)
	{
		const FTCHARToUTF8 Converted(*Value);
		return std::string(Converted.Get(), Converted.Length());
	}

	FString FromUtf8(std::string_view Value)
	{
		const std::string Text(Value);
		return FString(UTF8_TO_TCHAR(Text.c_str()));
	}

	haiven::wire::Surface ToCpp(EHaivenErrorSurface Surface)
	{
		switch (Surface)
		{
		case EHaivenErrorSurface::Rest:
			return haiven::wire::Surface::Rest;
		case EHaivenErrorSurface::HttpStatus:
			return haiven::wire::Surface::HttpStatus;
		case EHaivenErrorSurface::Ws:
			return haiven::wire::Surface::Ws;
		case EHaivenErrorSurface::WsClose:
			return haiven::wire::Surface::WsClose;
		case EHaivenErrorSurface::Sdk:
			return haiven::wire::Surface::Sdk;
		}
		return haiven::wire::Surface::Sdk;
	}

	EHaivenGuidanceAction FromCpp(haiven::wire::Action Action)
	{
		switch (Action)
		{
		case haiven::wire::Action::FixConfig:
			return EHaivenGuidanceAction::FixConfig;
		case haiven::wire::Action::SignInAgain:
			return EHaivenGuidanceAction::SignInAgain;
		case haiven::wire::Action::Retry:
			return EHaivenGuidanceAction::Retry;
		case haiven::wire::Action::Report:
			return EHaivenGuidanceAction::Report;
		case haiven::wire::Action::Wait:
			return EHaivenGuidanceAction::Wait;
		}
		return EHaivenGuidanceAction::Report;
	}

	FHaivenGuidance FromCpp(const haiven::wire::ErrorGuidance& Guidance, const FString& Environment)
	{
		FHaivenGuidance Result;
		Result.Id = FromUtf8(Guidance.id);
		Result.NextStep = FromUtf8(Guidance.next_step);
		Result.DocsUrl = FromUtf8(haiven::wire::DocsUrl(Guidance, ToUtf8(Environment)));
		Result.Action = FromCpp(Guidance.action);
		return Result;
	}
}

FHaivenError HaivenErrors::FromCpp(const Haiven::FError& Error, const FString& Environment)
{
	FHaivenError Result;
	Result.Code = HaivenErrorsDetail::FromUtf8(Error.Code);
	Result.bRecognised = Error.bRecognised;
	Result.Status = Error.Status;
	Result.Message = HaivenErrorsDetail::FromUtf8(Error.Message);
	Result.Reason = HaivenErrorsDetail::FromUtf8(Error.Reason);
	Result.Guidance = HaivenErrorsDetail::FromCpp(Error.Guidance, Environment);
	return Result;
}

FHaivenError HaivenErrors::Make(
	EHaivenErrorSurface Surface,
	const FString& Code,
	const FString& Message,
	const FString& Environment,
	const FString& Reason,
	int32 Status)
{
	using namespace HaivenErrorsDetail;
	return FromCpp(Haiven::MakeError(ToCpp(Surface), ToUtf8(Code), ToUtf8(Message), ToUtf8(Reason), Status), Environment);
}

FHaivenError HaivenErrors::FromHttp(int32 Status, const FString& Body, const FString& TransportError, const FString& Environment)
{
	using namespace HaivenErrorsDetail;
	return FromCpp(Haiven::ErrorFromHttpResponse(Status, ToUtf8(Body), ToUtf8(TransportError)), Environment);
}

FHaivenGuidance HaivenErrors::GuidanceFor(
	EHaivenErrorSurface Surface, const FString& Code, const FString& Reason, const FString& Environment)
{
	using namespace HaivenErrorsDetail;
	return HaivenErrorsDetail::FromCpp(haiven::wire::GuidanceFor(ToCpp(Surface), ToUtf8(Code), ToUtf8(Reason)), Environment);
}

FString HaivenErrors::Describe(const FHaivenError& Error)
{
	return FString::Printf(TEXT("haiven[%s]: %s | next: %s | %s"),
		*Error.Code, *Error.Message, *Error.Guidance.NextStep, *Error.Guidance.DocsUrl);
}

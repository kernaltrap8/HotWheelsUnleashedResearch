#pragma once
#include "CoreMinimal.h"
#include "EIgnitionLeaderboardServiceResponse.generated.h"

UENUM(BlueprintType)
enum class EIgnitionLeaderboardServiceResponse : uint8 {
    Error,
    Ok,
    BadRequest,
    NotFound,
    RequestTimeout,
    OldTimestamp,
    SessionExpired,
    ServerError,
};


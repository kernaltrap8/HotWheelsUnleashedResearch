#pragma once
#include "CoreMinimal.h"
#include "EIgnitionStatisticsServiceResponse.generated.h"

UENUM(BlueprintType)
enum class EIgnitionStatisticsServiceResponse : uint8 {
    Error,
    Ok,
    BadRequest,
    NotFound,
    RequestTimeout,
    OldTimestamp,
    SessionExpired,
    ServerError,
};


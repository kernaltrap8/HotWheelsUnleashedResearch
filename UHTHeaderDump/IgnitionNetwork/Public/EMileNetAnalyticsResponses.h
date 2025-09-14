#pragma once
#include "CoreMinimal.h"
#include "EMileNetAnalyticsResponses.generated.h"

UENUM(BlueprintType)
namespace EMileNetAnalyticsResponses {
    enum Type {
        GENERIC_ERROR,
        OK = 200,
        PARTIAL_FLUSH = 206,
        BAD_REQUEST = 400,
        INVALID_HANDLER = 997,
        TOO_SOON = 999,
    };
}


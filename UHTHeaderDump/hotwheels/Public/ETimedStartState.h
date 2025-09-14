#pragma once
#include "CoreMinimal.h"
#include "ETimedStartState.generated.h"

UENUM(BlueprintType)
enum class ETimedStartState : uint8 {
    None,
    WaitThrottle,
    ChargeBoost,
    StartInterrupted,
    StartFailed,
};


#pragma once
#include "CoreMinimal.h"
#include "EButtonGraphicLockingState.generated.h"

UENUM(BlueprintType)
enum class EButtonGraphicLockingState : uint8 {
    Active,
    Locked,
    LockedAndDisabled,
};


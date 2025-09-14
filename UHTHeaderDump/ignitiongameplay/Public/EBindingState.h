#pragma once
#include "CoreMinimal.h"
#include "EBindingState.generated.h"

UENUM(BlueprintType)
enum class EBindingState : uint8 {
    IDLE,
    SELECT_CONTROLLER,
    USER_PICKING,
    NO_PROFILE,
    USER_CHANGED,
    QUIT_PENDING,
};


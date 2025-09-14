#pragma once
#include "CoreMinimal.h"
#include "ERewindState.generated.h"

UENUM(BlueprintType)
enum class ERewindState : uint8 {
    EReady,
    EEntering,
    EUserControlled,
    EExiting,
    EExitingSlowMotion,
    ENotActivable,
    EWaitingToBeReady,
};


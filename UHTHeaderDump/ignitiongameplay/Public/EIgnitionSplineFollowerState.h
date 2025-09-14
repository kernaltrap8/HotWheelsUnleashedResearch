#pragma once
#include "CoreMinimal.h"
#include "EIgnitionSplineFollowerState.generated.h"

UENUM(BlueprintType)
enum class EIgnitionSplineFollowerState : uint8 {
    Stopped,
    Playing,
    Paused,
};


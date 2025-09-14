#pragma once
#include "CoreMinimal.h"
#include "EIgnitionTrackModuleJointState.generated.h"

UENUM(BlueprintType)
enum class EIgnitionTrackModuleJointState : uint8 {
    Disjointed,
    Overlapping,
    Jointed,
};


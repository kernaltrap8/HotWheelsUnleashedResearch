#pragma once
#include "CoreMinimal.h"
#include "EInterventionType.generated.h"

UENUM(BlueprintType)
enum class EInterventionType : uint8 {
    None,
    PitchAngle,
    Forced,
    LaunchControl,
    PitchSpeed,
    GForce,
};


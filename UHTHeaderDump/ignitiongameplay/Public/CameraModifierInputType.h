#pragma once
#include "CoreMinimal.h"
#include "CameraModifierInputType.generated.h"

UENUM(BlueprintType)
enum class CameraModifierInputType : uint8 {
    None,
    Velocity,
    ForwardVelocity,
    SideVelocity,
    Acceleration,
    Deceleration,
    SkidAngle,
    Lean,
    Wheelie,
    TuckedIn,
    Stoppie,
    Query,
    QueryObject,
};


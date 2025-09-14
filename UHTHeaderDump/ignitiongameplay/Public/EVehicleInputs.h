#pragma once
#include "CoreMinimal.h"
#include "EVehicleInputs.generated.h"

UENUM(BlueprintType)
enum class EVehicleInputs : uint8 {
    VE_Throttle,
    VE_Brake,
    VE_Clutch,
    VE_Handbrake,
    VE_Steer,
    VE_GearUp,
    VE_GearDown,
    VE_WeightLongitudinal,
    VE_WeightLateral,
    VE_RiderPosition,
    VE_MaxInputs,
};


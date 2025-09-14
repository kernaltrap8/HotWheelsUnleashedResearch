#pragma once
#include "CoreMinimal.h"
#include "EBikeStandType.generated.h"

UENUM(BlueprintType)
enum class EBikeStandType : uint8 {
    MOTARD_BIKE_STAND,
    CLASSIC_BIKE_STAND,
    SIDE_BIKE_STAND,
    RACING_BIKE_STAND,
    DOUBLE_RACING_BIKE_STAND,
    NONE,
};


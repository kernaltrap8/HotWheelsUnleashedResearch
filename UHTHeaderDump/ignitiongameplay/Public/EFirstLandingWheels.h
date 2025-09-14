#pragma once
#include "CoreMinimal.h"
#include "EFirstLandingWheels.generated.h"

UENUM(BlueprintType)
enum class EFirstLandingWheels : uint8 {
    ENone,
    EFrontWheels,
    ERearWheels,
    EAll,
};


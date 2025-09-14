#pragma once
#include "CoreMinimal.h"
#include "EPhysicsVehicleFixCollisionSpeedMode.generated.h"

UENUM(BlueprintType)
enum class EPhysicsVehicleFixCollisionSpeedMode : uint8 {
    ContactTotal,
    ContactTotalOnNormal,
};


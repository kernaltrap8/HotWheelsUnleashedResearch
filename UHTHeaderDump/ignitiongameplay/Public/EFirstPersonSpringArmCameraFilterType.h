#pragma once
#include "CoreMinimal.h"
#include "EFirstPersonSpringArmCameraFilterType.generated.h"

UENUM(BlueprintType)
enum class EFirstPersonSpringArmCameraFilterType : uint8 {
    ENone,
    EFirstOrder,
    ESecondOrder,
    EInertialFloat,
};


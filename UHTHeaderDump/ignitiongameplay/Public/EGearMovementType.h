#pragma once
#include "CoreMinimal.h"
#include "EGearMovementType.generated.h"

UENUM(BlueprintType)
enum class EGearMovementType : uint8 {
    SequentialRotation,
    SequentialTraslation,
    ManualRotation,
    ManualHTypeRotation,
    Paddle,
    DoublePaddle,
};


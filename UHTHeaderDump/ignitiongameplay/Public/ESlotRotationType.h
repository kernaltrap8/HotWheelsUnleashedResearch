#pragma once
#include "CoreMinimal.h"
#include "ESlotRotationType.generated.h"

UENUM(BlueprintType)
enum class ESlotRotationType : uint8 {
    WorldRotation,
    CameraRotation,
};


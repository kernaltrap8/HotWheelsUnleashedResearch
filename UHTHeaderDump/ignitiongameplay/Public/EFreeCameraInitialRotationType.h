#pragma once
#include "CoreMinimal.h"
#include "EFreeCameraInitialRotationType.generated.h"

UENUM(BlueprintType)
enum class EFreeCameraInitialRotationType : uint8 {
    ENone,
    ELastCameraRotation,
    EUseOverrideRotation,
};


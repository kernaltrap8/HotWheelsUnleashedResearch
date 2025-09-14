#pragma once
#include "CoreMinimal.h"
#include "EFreeCameraRotationType.generated.h"

UENUM(BlueprintType)
enum class EFreeCameraRotationType : uint8 {
    ENone,
    ELastCameraRotation,
    EDesiredRotation,
    EDesiredRotationFromTarget,
    ELastCameraRotationNoRoll,
};


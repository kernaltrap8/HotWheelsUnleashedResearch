#pragma once
#include "CoreMinimal.h"
#include "EFreeCameraLocationType.generated.h"

UENUM(BlueprintType)
enum class EFreeCameraLocationType : uint8 {
    ENone,
    ELastCameraLocation,
    EDesiredLocation,
    EDesiredLocationFromTarget,
    EMediumDistanceFromTarget,
    EDesiredRelativeLocationFromTarget,
};


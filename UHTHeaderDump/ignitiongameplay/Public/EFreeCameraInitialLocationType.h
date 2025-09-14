#pragma once
#include "CoreMinimal.h"
#include "EFreeCameraInitialLocationType.generated.h"

UENUM(BlueprintType)
enum class EFreeCameraInitialLocationType : uint8 {
    ENone,
    ELastCameraLocation,
    EVehicleLocation,
    ERiderLocation,
    ETaggedActor,
};


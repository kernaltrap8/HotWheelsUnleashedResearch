#pragma once
#include "CoreMinimal.h"
#include "ESpectatorCamera.generated.h"

UENUM(BlueprintType)
enum class ESpectatorCamera : uint8 {
    None,
    ThirdPerson,
    CameraOrbit,
    CameraOne,
    CameraTwo,
    DirectorCamera,
};


#pragma once
#include "CoreMinimal.h"
#include "EAcmeRocketStatus.generated.h"

UENUM(BlueprintType)
enum class EAcmeRocketStatus : uint8 {
    None,
    Spawn,
    BeforeShoot,
    Flying,
    VehicleImpact,
    TrackImpact,
    DestroyRocket,
};


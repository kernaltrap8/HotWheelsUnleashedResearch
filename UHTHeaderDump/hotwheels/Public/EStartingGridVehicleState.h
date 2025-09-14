#pragma once
#include "CoreMinimal.h"
#include "EStartingGridVehicleState.generated.h"

UENUM(BlueprintType)
enum class EStartingGridVehicleState : uint8 {
    Blocked,
    Deactivated,
    BeforeDeactivate,
    WaitThrottle,
    WaitWaitThrottle,
    Shake,
    Relax,
    PrepareStart,
};


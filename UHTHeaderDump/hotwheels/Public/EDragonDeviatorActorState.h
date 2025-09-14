#pragma once
#include "CoreMinimal.h"
#include "EDragonDeviatorActorState.generated.h"

UENUM(BlueprintType)
enum class EDragonDeviatorActorState : uint8 {
    None,
    RotationPhaseLtoR,
    RotationPhaseRtoL,
    WarningPhaseR,
    WarningPhaseL,
    OpenMouthPhaseR,
    OpenMouthPhaseL,
    FirePhaseR,
    FirePhaseL,
    CloseMouthPhaseR,
    CloseMouthPhaseL,
};


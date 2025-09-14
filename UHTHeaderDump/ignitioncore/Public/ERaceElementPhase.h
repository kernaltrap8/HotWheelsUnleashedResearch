#pragma once
#include "CoreMinimal.h"
#include "ERaceElementPhase.generated.h"

UENUM(BlueprintType)
enum class ERaceElementPhase : uint8 {
    InitRace,
    SetupRace,
    StartRace,
    RestartRace,
    EndRace,
    UninitRace,
    UnmanagedPhase,
};


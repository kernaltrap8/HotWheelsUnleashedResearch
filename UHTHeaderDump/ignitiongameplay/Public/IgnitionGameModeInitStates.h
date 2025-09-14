#pragma once
#include "CoreMinimal.h"
#include "IgnitionGameModeInitStates.generated.h"

UENUM(BlueprintType)
enum IgnitionGameModeInitStates {
    UNINITIALIZED,
    Init,
    RACE_SETUP,
    SPAWN_VEHICLES,
    SPAWN_CONTROLLERS_AND_SPLINE_TRACKERS,
    UNPOSSESS_PAWN_AND_POSSESS_AI,
    GENERATE_FORKS,
    INITIALIZED,
};


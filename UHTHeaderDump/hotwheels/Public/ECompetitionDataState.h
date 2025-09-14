#pragma once
#include "CoreMinimal.h"
#include "ECompetitionDataState.generated.h"

UENUM(BlueprintType)
enum class ECompetitionDataState : uint8 {
    Init,
    Lobby,
    TrackSelection,
    PreRace,
    Race,
    EndRace,
    COUNT,
};


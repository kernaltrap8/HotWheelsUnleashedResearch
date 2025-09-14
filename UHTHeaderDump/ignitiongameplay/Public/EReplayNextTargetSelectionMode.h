#pragma once
#include "CoreMinimal.h"
#include "EReplayNextTargetSelectionMode.generated.h"

UENUM(BlueprintType)
enum class EReplayNextTargetSelectionMode : uint8 {
    CompetitionOrder,
    RacePosition,
};


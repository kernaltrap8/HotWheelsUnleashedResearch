#pragma once
#include "CoreMinimal.h"
#include "ERacingSeasonQuestType.generated.h"

UENUM(BlueprintType)
enum class ERacingSeasonQuestType : uint8 {
    None,
    Circuit,
    Track,
    Boost,
    CompleteRace,
    Podium,
    Skycraper,
    Garage,
    Basement,
    Skatepark,
    College,
    First,
    Drift,
    PerfectStart,
};


#pragma once
#include "CoreMinimal.h"
#include "ETrackModuleUnlockSource.generated.h"

UENUM(BlueprintType)
enum class ETrackModuleUnlockSource : uint8 {
    Unlocked,
    CareerLocked,
    MustBeBought,
    WonTroughRacePass = 4,
    Other = 8,
    EnumMax = 16,
};


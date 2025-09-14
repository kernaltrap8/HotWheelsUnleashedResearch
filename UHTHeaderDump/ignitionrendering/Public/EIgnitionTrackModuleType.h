#pragma once
#include "CoreMinimal.h"
#include "EIgnitionTrackModuleType.generated.h"

UENUM(BlueprintType)
enum class EIgnitionTrackModuleType : uint8 {
    StartingGrid,
    Straight,
    Curve,
    Jump,
    Whoops,
    FinishLine,
    Special,
    Holeshot,
};


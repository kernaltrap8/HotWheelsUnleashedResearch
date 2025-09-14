#pragma once
#include "CoreMinimal.h"
#include "EVehicleAcquisitionMethod.generated.h"

UENUM(BlueprintType)
enum class EVehicleAcquisitionMethod : uint8 {
    Initial,
    DLC,
    Career,
    Shop,
    RacingSeason,
    RacingSeasonPremium,
};


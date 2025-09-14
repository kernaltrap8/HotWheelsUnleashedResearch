#pragma once
#include "CoreMinimal.h"
#include "EBlindBoxAcquisitionMethod.generated.h"

UENUM(BlueprintType)
enum class EBlindBoxAcquisitionMethod : uint8 {
    None,
    Initial,
    Career,
    Shop,
    Cheat,
};


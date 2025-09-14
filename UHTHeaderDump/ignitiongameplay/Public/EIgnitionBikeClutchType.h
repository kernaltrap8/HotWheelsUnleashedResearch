#pragma once
#include "CoreMinimal.h"
#include "EIgnitionBikeClutchType.generated.h"

UENUM(BlueprintType)
enum class EIgnitionBikeClutchType : uint8 {
    Manual,
    SemiAutomatic,
    Automatic,
    Electric,
    COUNT,
};


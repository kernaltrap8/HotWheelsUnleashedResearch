#pragma once
#include "CoreMinimal.h"
#include "EPlayerInteriorParameterSelectionFunction.generated.h"

UENUM(BlueprintType)
enum EPlayerInteriorParameterSelectionFunction {
    Max,
    Min,
    Average,
    Median,
};


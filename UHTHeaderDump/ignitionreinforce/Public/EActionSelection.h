#pragma once
#include "CoreMinimal.h"
#include "EActionSelection.generated.h"

UENUM(BlueprintType)
enum class EActionSelection : uint8 {
    Categorical,
    WeightedAverage,
    MaxProbability,
};


#pragma once
#include "CoreMinimal.h"
#include "ETrendType.generated.h"

UENUM(BlueprintType)
enum class ETrendType : uint8 {
    Linear,
    Quadratic,
    Polynomial,
    Exponential,
    None,
};


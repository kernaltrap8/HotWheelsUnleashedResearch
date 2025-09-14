#pragma once
#include "CoreMinimal.h"
#include "EInterpolationType.generated.h"

UENUM(BlueprintType)
enum class EInterpolationType : uint8 {
    None,
    Linear,
    Polynomial,
};


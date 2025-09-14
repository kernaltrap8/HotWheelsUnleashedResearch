#pragma once
#include "CoreMinimal.h"
#include "EInterpolation.generated.h"

UENUM(BlueprintType)
enum class EInterpolation : uint8 {
    EInterpolationLinear,
    EInterpolationEasyIn,
    EInterpolationEasyOut,
    EInterpolationSmooth,
    ECount,
};


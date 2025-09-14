#pragma once
#include "CoreMinimal.h"
#include "ETuningComponentModifierType.generated.h"

UENUM(BlueprintType)
enum class ETuningComponentModifierType : uint8 {
    RangedMultiplier,
    RangedValue,
    AdaptiveValue,
    FixedMultiplier,
    FixedValue,
    AdaptiveMultiplier,
    AdditiveValue,
    AdditiveRangedValue,
    ClampedRangedValue,
    AdditiveClampedRangedValue,
    ClampedRangedMultiplier,
    CurveValue,
    CurveMultiplier,
};


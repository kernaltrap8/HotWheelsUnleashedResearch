#pragma once
#include "CoreMinimal.h"
#include "EModifierTypeEnum.generated.h"

UENUM(BlueprintType)
enum class EModifierTypeEnum : uint8 {
    ME_FixedValue,
    ME_FixedMultiplier,
    ME_RangedValue,
    ME_AdaptiveValue,
    ME_RangedMultiplier,
    ME_AdaptiveMultiplier,
    ME_AdditiveValue,
    ME_AdditiveRangedValue,
    ME_ClampedRangedValue,
    ME_AdditiveClampedRangedValue,
    ME_ClampedRangedMultiplier,
    ME_CurveValue,
    ME_CurveMultiplier,
};


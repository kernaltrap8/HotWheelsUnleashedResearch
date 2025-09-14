#pragma once
#include "CoreMinimal.h"
#include "ETrackEditorRollInterpolationType.generated.h"

UENUM(BlueprintType)
enum class ETrackEditorRollInterpolationType : uint8 {
    ROLL_INTERPOLATION_LINEAR,
    ROLL_INTERPOLATION_EASY_IN,
    ROLL_INTERPOLATION_EASY_OUT,
    ROLL_INTERPOLATION_SMOOTH,
    COUNT,
};


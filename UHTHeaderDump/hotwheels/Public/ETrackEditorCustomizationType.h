#pragma once
#include "CoreMinimal.h"
#include "ETrackEditorCustomizationType.generated.h"

UENUM(BlueprintType)
enum class ETrackEditorCustomizationType : uint8 {
    COLOR,
    DEFAULT_LEFT_WALL,
    NO_LEFT_WALL,
    RAMP_LEFT_WALL,
    LEFT_WALL,
    DEFAULT_RIGHT_WALL,
    NO_RIGHT_WALL,
    RAMP_RIGHT_WALL,
    RIGHT_WALL,
    COUNT,
};


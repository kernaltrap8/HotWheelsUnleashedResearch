#pragma once
#include "CoreMinimal.h"
#include "ETrackEditorInput.generated.h"

UENUM(BlueprintType)
enum class ETrackEditorInput : uint8 {
    INVALID,
    CONFIRM,
    CONFIRM_EDIT,
    UNDO,
    REDO,
    SNAP,
    ERASE,
    PLACEMENT_REPEAT,
    SELECT_MODULE,
    SELECT_SPLIT,
    RESET_ROTATION,
    RESET_CAMERA,
    CUSTOMIZE_MODULE,
    NAVIGATION_SPEED,
    GUIDED_CLOSURE,
    REFERENCE_SYSTEM,
    ROLL_OFFSET,
    ROLL_INTERPOLATION,
    EDIT_TYPE,
};


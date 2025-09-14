#pragma once
#include "CoreMinimal.h"
#include "ETrackEditorInputAxis.generated.h"

UENUM(BlueprintType)
enum class ETrackEditorInputAxis : uint8 {
    INVALID,
    STRAFE_UD,
    STRAFE_LR,
    PARTIAL_STRAFE_UD,
    PARTIAL_STRAFE_LR,
    MOVE_UD,
    PITCH,
    ROLL,
    YAW,
    EDIT_MODULE_YAW,
    STRETCH_MODULE_UD,
    STRETCH_IO_UD,
    NAVIGATE_UD,
    NAVIGATE_LR,
    CAMERA_ZOOM_IN,
    CAMERA_ZOOM_OUT,
    CAMERA_UD,
    CAMERA_LR,
};


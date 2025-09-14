#pragma once
#include "CoreMinimal.h"
#include "ETrackEditorEditModeEnum.generated.h"

UENUM(BlueprintType)
enum class ETrackEditorEditModeEnum : uint8 {
    TrackEditorEditMode_NONE,
    TrackEditorEditMode_Selecting,
    TrackEditorEditMode_Editing,
    TrackEditorEditMode_Building,
    TrackEditorEditMode_SpecialObjectsEditing,
    TrackEditorEditMode_SpecialObjectsModify,
    TrackEditorEditMode_NUM,
};


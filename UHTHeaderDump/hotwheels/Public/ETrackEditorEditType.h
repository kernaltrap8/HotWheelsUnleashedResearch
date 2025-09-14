#pragma once
#include "CoreMinimal.h"
#include "ETrackEditorEditType.generated.h"

UENUM(BlueprintType)
enum class ETrackEditorEditType : uint8 {
    EDIT_TYPE_LOCAL,
    EDIT_TYPE_GLOBAL,
    COUNT,
};


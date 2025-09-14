#pragma once
#include "CoreMinimal.h"
#include "ETrackEditorSelectionType.generated.h"

UENUM(BlueprintType)
enum class ETrackEditorSelectionType : uint8 {
    NO_SELECTION,
    ADD_MODULE,
    CUSTOMIZE_MODULE,
    ADD_INTERACTIVE_OBJECT,
};


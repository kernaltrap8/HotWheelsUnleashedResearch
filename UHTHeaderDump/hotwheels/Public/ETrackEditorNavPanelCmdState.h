#pragma once
#include "CoreMinimal.h"
#include "ETrackEditorNavPanelCmdState.generated.h"

UENUM(BlueprintType)
enum class ETrackEditorNavPanelCmdState : uint8 {
    PREV,
    NEXT,
    NONE,
};


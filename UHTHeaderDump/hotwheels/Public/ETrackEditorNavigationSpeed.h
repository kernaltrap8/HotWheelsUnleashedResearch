#pragma once
#include "CoreMinimal.h"
#include "ETrackEditorNavigationSpeed.generated.h"

UENUM(BlueprintType)
enum class ETrackEditorNavigationSpeed : uint8 {
    NAVIGATION_SPEED_X1,
    NAVIGATION_SPEED_X2,
    NAVIGATION_SPEED_X3,
    COUNT,
};


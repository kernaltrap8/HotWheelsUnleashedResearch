#pragma once
#include "CoreMinimal.h"
#include "ETrackEditorRollOffset.generated.h"

UENUM(BlueprintType)
enum class ETrackEditorRollOffset : uint8 {
    ROLL_OFFSET_REVERSE,
    ROLL_OFFSET_CENTRAL,
    ROLL_OFFSET_AUTOMATIC,
    COUNT,
};


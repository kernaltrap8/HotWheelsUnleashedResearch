#pragma once
#include "CoreMinimal.h"
#include "ETrackEditorModuleType.generated.h"

UENUM(BlueprintType)
enum class ETrackEditorModuleType : uint8 {
    NONE,
    START_TRACK,
    START_CIRCUIT,
    TRACK,
    FINISH,
    SPLIT,
    JOINT,
    COUNT,
};


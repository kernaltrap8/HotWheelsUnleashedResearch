#pragma once
#include "CoreMinimal.h"
#include "ETrackEditorReferenceSystem.generated.h"

UENUM(BlueprintType)
enum class ETrackEditorReferenceSystem : uint8 {
    REFERENCE_SYSTEM_LOCAL,
    REFERENCE_SYSTEM_GLOBAL,
    COUNT,
};


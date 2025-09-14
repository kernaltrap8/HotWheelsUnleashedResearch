#pragma once
#include "CoreMinimal.h"
#include "ETrackEditorCompetitionMode.generated.h"

UENUM(BlueprintType)
enum class ETrackEditorCompetitionMode : uint8 {
    None,
    Editing,
    QuickPlay,
    Validation,
};


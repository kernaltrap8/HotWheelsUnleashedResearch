#pragma once
#include "CoreMinimal.h"
#include "ELiverySelectionBehavior.generated.h"

UENUM(BlueprintType)
enum class ELiverySelectionBehavior : uint8 {
    Download,
    Apply,
    DownloadAndApply,
    LoadInEditor,
    OverwriteProject,
    RemoveLivery,
};


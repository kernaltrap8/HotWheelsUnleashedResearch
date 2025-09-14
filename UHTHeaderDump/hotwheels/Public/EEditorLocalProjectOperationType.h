#pragma once
#include "CoreMinimal.h"
#include "EEditorLocalProjectOperationType.generated.h"

UENUM(BlueprintType)
enum class EEditorLocalProjectOperationType : uint8 {
    NoOperation,
    SaveProject,
    RenameProject,
};


#pragma once
#include "CoreMinimal.h"
#include "EEditorProjectType.generated.h"

UENUM(BlueprintType)
enum class EEditorProjectType : uint8 {
    NoEditor,
    Vehicle,
    Sticker,
    COUNT,
};


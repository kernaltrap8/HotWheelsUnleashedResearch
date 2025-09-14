#pragma once
#include "CoreMinimal.h"
#include "EDecalSelectionOperation.generated.h"

UENUM(BlueprintType)
enum class EDecalSelectionOperation : uint8 {
    NewShape,
    ReplaceShape,
};


#pragma once
#include "CoreMinimal.h"
#include "EBrushMaskSelector.generated.h"

UENUM(BlueprintType)
enum class EBrushMaskSelector : uint8 {
    Alpha,
    Red,
    Green,
    Blue,
};


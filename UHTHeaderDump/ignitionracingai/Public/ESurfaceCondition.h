#pragma once
#include "CoreMinimal.h"
#include "ESurfaceCondition.generated.h"

UENUM(BlueprintType)
enum class ESurfaceCondition : uint8 {
    Dry,
    Wet,
};


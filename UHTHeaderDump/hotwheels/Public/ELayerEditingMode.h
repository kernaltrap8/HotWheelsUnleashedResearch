#pragma once
#include "CoreMinimal.h"
#include "ELayerEditingMode.generated.h"

UENUM(BlueprintType)
enum class ELayerEditingMode : uint8 {
    Normal,
    Advanced,
    Free,
};


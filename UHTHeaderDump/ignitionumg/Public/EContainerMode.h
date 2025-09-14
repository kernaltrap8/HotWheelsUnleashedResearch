#pragma once
#include "CoreMinimal.h"
#include "EContainerMode.generated.h"

UENUM(BlueprintType)
enum class EContainerMode : uint8 {
    Circular,
    StopAtBorder,
    StopAtBorderAndBlock,
    StopAtBorderAndHide,
};


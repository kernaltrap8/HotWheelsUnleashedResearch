#pragma once
#include "CoreMinimal.h"
#include "EBoostFilter.generated.h"

UENUM(BlueprintType)
enum class EBoostFilter : uint8 {
    Any,
    Charged,
    Free,
};


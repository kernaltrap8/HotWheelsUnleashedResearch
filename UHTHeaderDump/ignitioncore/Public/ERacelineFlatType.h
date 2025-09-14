#pragma once
#include "CoreMinimal.h"
#include "ERacelineFlatType.generated.h"

UENUM(BlueprintType)
enum class ERacelineFlatType : uint8 {
    Naive,
    Academic,
    XYFlatten,
};


#pragma once
#include "CoreMinimal.h"
#include "EMirrorTypeAxis.generated.h"

UENUM(BlueprintType)
enum class EMirrorTypeAxis : uint8 {
    None,
    X,
    Y,
    Z,
};


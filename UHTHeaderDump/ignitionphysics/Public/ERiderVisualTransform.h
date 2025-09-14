#pragma once
#include "CoreMinimal.h"
#include "ERiderVisualTransform.generated.h"

UENUM(BlueprintType)
enum class ERiderVisualTransform : uint8 {
    Static,
    OnlyLocation,
    LocationAndTargetRotation,
    Full,
};


#pragma once
#include "CoreMinimal.h"
#include "EScrollAnimationAlgorithm.generated.h"

UENUM(BlueprintType)
enum class EScrollAnimationAlgorithm : uint8 {
    EaseOut,
    ConstantSpeed,
};


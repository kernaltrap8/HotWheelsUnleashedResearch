#pragma once
#include "CoreMinimal.h"
#include "ESnapResults.generated.h"

UENUM(BlueprintType)
enum class ESnapResults : uint8 {
    ESnapResults_None,
    ESnapResults_Success,
    ESnapResults_NotEnoughCollision,
    ESnapResults_SnapDistanceOverThreshold,
};


#pragma once
#include "CoreMinimal.h"
#include "ERaceCompletedPosCondition.generated.h"

UENUM(BlueprintType)
enum class ERaceCompletedPosCondition : uint8 {
    None,
    Won,
    Top3,
    Completed,
};


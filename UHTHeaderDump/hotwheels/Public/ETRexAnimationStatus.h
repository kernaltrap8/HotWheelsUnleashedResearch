#pragma once
#include "CoreMinimal.h"
#include "ETRexAnimationStatus.generated.h"

UENUM(BlueprintType)
enum class ETRexAnimationStatus : uint8 {
    Idle,
    StartPose,
};


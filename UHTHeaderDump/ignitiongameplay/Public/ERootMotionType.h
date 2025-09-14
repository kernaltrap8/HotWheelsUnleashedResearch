#pragma once
#include "CoreMinimal.h"
#include "ERootMotionType.generated.h"

UENUM(BlueprintType)
enum class ERootMotionType : uint8 {
    ApplyVelocity,
    FollowTransform,
};


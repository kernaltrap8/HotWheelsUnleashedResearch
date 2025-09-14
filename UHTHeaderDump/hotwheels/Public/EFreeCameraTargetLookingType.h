#pragma once
#include "CoreMinimal.h"
#include "EFreeCameraTargetLookingType.generated.h"

UENUM(BlueprintType)
enum class EFreeCameraTargetLookingType : uint8 {
    None,
    Fixed,
    LookAt,
    Follow,
    FollowAndLookAt,
};


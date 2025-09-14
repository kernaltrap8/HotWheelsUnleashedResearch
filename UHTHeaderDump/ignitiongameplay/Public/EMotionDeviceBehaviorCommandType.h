#pragma once
#include "CoreMinimal.h"
#include "EMotionDeviceBehaviorCommandType.generated.h"

UENUM(BlueprintType)
enum class EMotionDeviceBehaviorCommandType : uint8 {
    ENone,
    EDisable,
    EEnable,
    ESetup,
};


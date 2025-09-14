#pragma once
#include "CoreMinimal.h"
#include "ERumbleBehaviorCommandType.generated.h"

UENUM(BlueprintType)
enum class ERumbleBehaviorCommandType : uint8 {
    ENone,
    EDisable,
    EEnable,
};


#pragma once
#include "CoreMinimal.h"
#include "ECameraBehaviorApplyGroup.generated.h"

UENUM(BlueprintType)
enum class ECameraBehaviorApplyGroup : uint8 {
    ENone,
    EBeforeGetCameraView,
    EAfterGetCameraView,
};


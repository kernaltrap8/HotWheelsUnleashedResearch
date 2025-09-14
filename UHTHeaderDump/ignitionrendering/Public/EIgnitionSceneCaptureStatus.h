#pragma once
#include "CoreMinimal.h"
#include "EIgnitionSceneCaptureStatus.generated.h"

UENUM(BlueprintType)
enum class EIgnitionSceneCaptureStatus : uint8 {
    ISCS_Ready,
    ISCS_Engaged,
    ISCS_Progress,
    ISCS_Finished,
};


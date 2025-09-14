#pragma once
#include "CoreMinimal.h"
#include "FIgnitionSampledTrackSplineBorderSelectionMode.generated.h"

UENUM(BlueprintType)
enum class FIgnitionSampledTrackSplineBorderSelectionMode : uint8 {
    CloserPoint,
    CloserSampled,
    TangentPoint,
    TangentPaired,
    Precise,
};


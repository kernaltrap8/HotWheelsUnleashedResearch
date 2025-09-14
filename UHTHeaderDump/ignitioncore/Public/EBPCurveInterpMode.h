#pragma once
#include "CoreMinimal.h"
#include "EBPCurveInterpMode.generated.h"

UENUM(BlueprintType)
enum class EBPCurveInterpMode : uint8 {
    BPCIM_Linear,
    BPIM_Constant,
    BPIM_Cubic,
    BPIM_None,
};


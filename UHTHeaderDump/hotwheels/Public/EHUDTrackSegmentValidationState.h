#pragma once
#include "CoreMinimal.h"
#include "EHUDTrackSegmentValidationState.generated.h"

UENUM(BlueprintType)
enum class EHUDTrackSegmentValidationState : uint8 {
    ToValidate,
    Validating,
    Validated,
    Disabled,
};


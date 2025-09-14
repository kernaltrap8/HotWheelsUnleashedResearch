#pragma once
#include "CoreMinimal.h"
#include "EHUDTrackValidationSegmentType.generated.h"

UENUM(BlueprintType)
enum class EHUDTrackValidationSegmentType : uint8 {
    Straight,
    StraightBranches,
    Split,
    Joint,
};


#pragma once
#include "CoreMinimal.h"
#include "ESegmentType.generated.h"

UENUM(BlueprintType)
enum class ESegmentType : uint8 {
    ESegmentDefault,
    ESegmentStart,
    ESegmentSplitTrack,
    ESegmentJoinTrack,
    ESegmentJoinCrossedTrack,
    ESegmentParabolicCurve,
    ESegmentParabolicInOut,
    ESegmentLoop,
    ESegmentCustom,
};


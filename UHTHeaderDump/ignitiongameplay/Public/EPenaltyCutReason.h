#pragma once
#include "CoreMinimal.h"
#include "EPenaltyCutReason.generated.h"

UENUM(BlueprintType)
enum EPenaltyCutReason {
    PR_NoReason,
    PR_TrackCutTime,
    PR_TrackCutSpace,
    PR_OutOfTrack = 4,
    PR_InvalidSpline = 8,
};


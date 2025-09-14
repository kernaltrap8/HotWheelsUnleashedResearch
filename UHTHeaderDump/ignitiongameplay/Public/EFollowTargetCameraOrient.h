#pragma once
#include "CoreMinimal.h"
#include "EFollowTargetCameraOrient.generated.h"

UENUM()
enum class EFollowTargetCameraOrient : int32 {
    Current,
    Candidate,
    FilteredCandidate,
};


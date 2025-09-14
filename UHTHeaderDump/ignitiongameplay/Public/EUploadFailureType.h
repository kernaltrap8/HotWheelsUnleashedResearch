#pragma once
#include "CoreMinimal.h"
#include "EUploadFailureType.generated.h"

UENUM(BlueprintType)
enum class EUploadFailureType : uint8 {
    GhostFailure,
    ScoreFailure,
    BothFails,
};


#pragma once
#include "CoreMinimal.h"
#include "EScoreCalculusStatus.generated.h"

UENUM(BlueprintType)
enum class EScoreCalculusStatus : uint8 {
    ENone,
    ECalculusStarted,
    ECalculusSuccessful,
    ECalculusAborted,
};


#pragma once
#include "CoreMinimal.h"
#include "ECompetitionState.generated.h"

UENUM(BlueprintType)
enum class ECompetitionState : uint8 {
    Created,
    InProgress,
    Ended,
};


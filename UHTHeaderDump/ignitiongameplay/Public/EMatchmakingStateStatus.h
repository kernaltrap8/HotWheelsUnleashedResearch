#pragma once
#include "CoreMinimal.h"
#include "EMatchmakingStateStatus.generated.h"

UENUM(BlueprintType)
enum class EMatchmakingStateStatus : uint8 {
    None,
    Waiting,
    Matchmaking,
    Cancelling,
    Complete,
};


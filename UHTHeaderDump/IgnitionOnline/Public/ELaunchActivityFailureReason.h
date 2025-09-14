#pragma once
#include "CoreMinimal.h"
#include "ELaunchActivityFailureReason.generated.h"

UENUM(BlueprintType)
enum class ELaunchActivityFailureReason : uint8 {
    None,
    Unavailable,
    AlreadyInProgress,
    Waiting,
};


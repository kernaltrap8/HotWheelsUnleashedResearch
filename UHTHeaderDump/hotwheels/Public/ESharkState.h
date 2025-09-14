#pragma once
#include "CoreMinimal.h"
#include "ESharkState.generated.h"

UENUM(BlueprintType)
enum class ESharkState : uint8 {
    None,
    Open,
    Closing,
    Close,
    Opening,
};


#pragma once
#include "CoreMinimal.h"
#include "EIndyTrapBoulderStatus.generated.h"

UENUM(BlueprintType)
enum class EIndyTrapBoulderStatus : uint8 {
    None,
    Prepare,
    Falling,
    Rolling,
    Breaking,
};


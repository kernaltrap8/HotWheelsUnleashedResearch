#pragma once
#include "CoreMinimal.h"
#include "ETowerStatus.generated.h"

UENUM(BlueprintType)
enum class ETowerStatus : uint8 {
    None,
    WarningForUp,
    MovingUp,
    IdleUp,
    WarningForDown,
    MovingDown,
    IdleDown,
};


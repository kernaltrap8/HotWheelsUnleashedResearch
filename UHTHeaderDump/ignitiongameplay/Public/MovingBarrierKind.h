#pragma once
#include "CoreMinimal.h"
#include "MovingBarrierKind.generated.h"

UENUM(BlueprintType)
enum class MovingBarrierKind : uint8 {
    GoUp,
    GoDown,
};


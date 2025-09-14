#pragma once
#include "CoreMinimal.h"
#include "EPosingOption.generated.h"

UENUM(BlueprintType)
enum class EPosingOption : uint8 {
    EPosedLeftAndRight,
    EPosedLeft,
    EPosedRight,
    EPosedMiddleLeft,
    EPosedMiddleRight,
};


#pragma once
#include "CoreMinimal.h"
#include "ECountdown.generated.h"

UENUM(BlueprintType)
enum class ECountdown : uint8 {
    Wait,
    Three,
    Two,
    One,
    Go,
    Blank,
};


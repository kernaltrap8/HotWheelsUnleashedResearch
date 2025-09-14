#pragma once
#include "CoreMinimal.h"
#include "EBlindBoxAction.generated.h"

UENUM(BlueprintType)
enum class EBlindBoxAction : uint8 {
    None,
    Sell,
    Dismantle,
};


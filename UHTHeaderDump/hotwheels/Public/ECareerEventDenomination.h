#pragma once
#include "CoreMinimal.h"
#include "ECareerEventDenomination.generated.h"

UENUM(BlueprintType)
enum class ECareerEventDenomination : uint8 {
    NONE,
    TIME_ATTACK,
    RACE,
    GRAND_RACE,
};


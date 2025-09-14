#pragma once
#include "CoreMinimal.h"
#include "EDayMoment.generated.h"

UENUM(BlueprintType)
enum class EDayMoment : uint8 {
    E_Dawn,
    E_Day,
    E_Dusk,
    E_Night,
    E_Any,
    E_TotConditions,
};


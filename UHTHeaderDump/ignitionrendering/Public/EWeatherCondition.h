#pragma once
#include "CoreMinimal.h"
#include "EWeatherCondition.generated.h"

UENUM(BlueprintType)
enum class EWeatherCondition : uint8 {
    E_Clear,
    E_Cloud,
    E_Rain,
    E_Snow,
    E_Wet,
    E_Variable,
    E_Any,
    E_TotConditions,
};


#pragma once
#include "CoreMinimal.h"
#include "ESortByFilter.generated.h"

UENUM(BlueprintType)
enum class ESortByFilter : uint8 {
    Any,
    Acceleration,
    Brakes,
    SerialNumber,
    Speed,
    Maneuverability,
};


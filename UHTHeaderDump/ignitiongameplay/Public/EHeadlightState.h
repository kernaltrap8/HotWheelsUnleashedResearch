#pragma once
#include "CoreMinimal.h"
#include "EHeadlightState.generated.h"

UENUM(BlueprintType)
enum class EHeadlightState : uint8 {
    HS_Off,
    HS_Day,
    HS_Night,
};


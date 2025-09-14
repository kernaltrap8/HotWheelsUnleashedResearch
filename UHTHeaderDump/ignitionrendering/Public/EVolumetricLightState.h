#pragma once
#include "CoreMinimal.h"
#include "EVolumetricLightState.generated.h"

UENUM(BlueprintType)
enum class EVolumetricLightState : uint8 {
    VLS_Off,
    VLS_Day,
    VLS_Night,
};


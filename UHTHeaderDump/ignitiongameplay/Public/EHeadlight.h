#pragma once
#include "CoreMinimal.h"
#include "EHeadlight.generated.h"

UENUM(BlueprintType)
enum class EHeadlight : uint8 {
    H_Front,
    H_Rear,
    H_Brake,
    H_Reverse,
    H_TotalLights,
};


#pragma once
#include "CoreMinimal.h"
#include "ELensFlareRangeModifierType.generated.h"

UENUM(BlueprintType)
enum class ELensFlareRangeModifierType : uint8 {
    Disabled,
    LightFromCenter,
    LightFromBorders,
    FlareFromCenter,
    FlareFromBorders,
    FlareFromLight,
};


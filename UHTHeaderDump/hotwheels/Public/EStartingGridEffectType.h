#pragma once
#include "CoreMinimal.h"
#include "EStartingGridEffectType.generated.h"

UENUM(BlueprintType)
enum class EStartingGridEffectType : uint8 {
    None,
    BigFlame,
    SmallFlame,
    Smoke,
};


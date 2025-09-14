#pragma once
#include "CoreMinimal.h"
#include "EWobbleType.generated.h"

UENUM(BlueprintType)
enum class EWobbleType : uint8 {
    None,
    SemiLowSideLowSpeed,
    SemiLowSideHighSpeed,
    SemiHighSideLowSpeed,
    SemiHighSideHighSpeed,
    Landing,
};


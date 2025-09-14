#pragma once
#include "CoreMinimal.h"
#include "EStartingGridType.generated.h"

UENUM(BlueprintType)
enum class EStartingGridType : uint8 {
    None,
    Timed,
    Charged,
    Count,
};


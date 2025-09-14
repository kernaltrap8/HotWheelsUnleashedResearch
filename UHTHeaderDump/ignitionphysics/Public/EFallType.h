#pragma once
#include "CoreMinimal.h"
#include "EFallType.generated.h"

UENUM(BlueprintType)
enum class EFallType : uint8 {
    None,
    Generic,
    LowSide,
    HighSide,
};


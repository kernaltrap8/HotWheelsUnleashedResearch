#pragma once
#include "CoreMinimal.h"
#include "EShifterType.generated.h"

UENUM(BlueprintType)
enum class EShifterType : uint8 {
    SHIFTER_UNKNOWN,
    SHIFTER_SEQUENTIAL,
    SHIFTER_H,
};


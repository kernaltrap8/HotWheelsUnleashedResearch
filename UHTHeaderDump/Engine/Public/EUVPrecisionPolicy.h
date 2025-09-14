#pragma once
#include "CoreMinimal.h"
#include "EUVPrecisionPolicy.generated.h"

UENUM(BlueprintType)
enum class EUVPrecisionPolicy : uint8 {
    kDefault,
    kForce16Bit,
    kForce32Bit,
    kKeepMax,
    kKeepMin,
};


#pragma once
#include "CoreMinimal.h"
#include "EIgnitionEllipticCurveType.generated.h"

UENUM(BlueprintType)
enum class EIgnitionEllipticCurveType : uint8 {
    P_256,
    P_384,
    P_521,
};


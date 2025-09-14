#pragma once
#include "CoreMinimal.h"
#include "EIgnitionJWKKTY.generated.h"

UENUM(BlueprintType)
enum class EIgnitionJWKKTY : uint8 {
    INVALID,
    RSA,
    EC,
    OCT,
};


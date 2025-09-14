#pragma once
#include "CoreMinimal.h"
#include "DriftType.generated.h"

UENUM(BlueprintType)
enum class DriftType : uint8 {
    Drift,
    Powerslide,
    Invalid,
};


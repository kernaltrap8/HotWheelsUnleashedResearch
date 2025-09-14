#pragma once
#include "CoreMinimal.h"
#include "ELandingType.generated.h"

UENUM(BlueprintType)
enum class ELandingType : uint8 {
    ENone,
    EDisastrous,
    ENotBad,
    EGood,
    EPerfect,
};


#pragma once
#include "CoreMinimal.h"
#include "EIgnitionFirstPersonRotationType.generated.h"

UENUM(BlueprintType)
enum class EIgnitionFirstPersonRotationType : uint8 {
    RawSocketRotation,
    SocketRotation,
    RawBasisRotation,
    BasisRotation,
    RawTargetRotation,
    TargetRotation,
};


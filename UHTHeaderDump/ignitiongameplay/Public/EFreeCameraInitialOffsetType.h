#pragma once
#include "CoreMinimal.h"
#include "EFreeCameraInitialOffsetType.generated.h"

UENUM(BlueprintType)
enum class EFreeCameraInitialOffsetType : uint8 {
    ENone,
    EMediumDistance,
    EUseOverrideInitialOffset,
};


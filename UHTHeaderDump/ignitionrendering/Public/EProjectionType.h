#pragma once
#include "CoreMinimal.h"
#include "EProjectionType.generated.h"

UENUM(BlueprintType)
enum class EProjectionType : uint8 {
    PT_Unknown,
    PT_Planar,
    PT_Spherical,
};


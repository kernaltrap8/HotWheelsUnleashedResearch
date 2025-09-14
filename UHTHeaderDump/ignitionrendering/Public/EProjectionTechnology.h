#pragma once
#include "CoreMinimal.h"
#include "EProjectionTechnology.generated.h"

UENUM(BlueprintType)
enum class EProjectionTechnology : uint8 {
    PT_Unknown,
    PT_Planar,
    PT_Spherical,
};


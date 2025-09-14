#pragma once
#include "CoreMinimal.h"
#include "EAffectedLight.generated.h"

UENUM(BlueprintType)
enum class EAffectedLight : uint8 {
    EAL_FrontLight,
    EAL_RearLight,
};


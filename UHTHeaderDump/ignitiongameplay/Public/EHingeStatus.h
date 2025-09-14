#pragma once
#include "CoreMinimal.h"
#include "EHingeStatus.generated.h"

UENUM(BlueprintType)
enum class EHingeStatus : uint8 {
    HS_REST,
    HS_ACTIVE,
    HS_DETACHED,
};


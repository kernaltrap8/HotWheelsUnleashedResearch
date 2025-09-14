#pragma once
#include "CoreMinimal.h"
#include "EMeshCollision.generated.h"

UENUM(BlueprintType)
enum class EMeshCollision : uint8 {
    ECollisionDisabled,
    ECollisionDefault,
};


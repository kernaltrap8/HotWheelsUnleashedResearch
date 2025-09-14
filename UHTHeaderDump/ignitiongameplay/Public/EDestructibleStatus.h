#pragma once
#include "CoreMinimal.h"
#include "EDestructibleStatus.generated.h"

UENUM(BlueprintType)
enum class EDestructibleStatus : uint8 {
    Undefined,
    Static,
    Activated,
    Breaking,
    Broken,
};


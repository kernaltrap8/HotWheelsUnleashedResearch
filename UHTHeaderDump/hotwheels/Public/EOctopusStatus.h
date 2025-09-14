#pragma once
#include "CoreMinimal.h"
#include "EOctopusStatus.generated.h"

UENUM(BlueprintType)
enum class EOctopusStatus : uint8 {
    Idle,
    Warning,
    Attack,
};


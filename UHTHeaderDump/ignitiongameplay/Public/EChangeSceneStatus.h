#pragma once
#include "CoreMinimal.h"
#include "EChangeSceneStatus.generated.h"

UENUM(BlueprintType)
enum class EChangeSceneStatus : uint8 {
    ENone,
    ECovering,
    ECovered,
    EUncovering,
    EUncovered,
};


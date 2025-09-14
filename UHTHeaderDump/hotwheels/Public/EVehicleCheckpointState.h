#pragma once
#include "CoreMinimal.h"
#include "EVehicleCheckpointState.generated.h"

UENUM(BlueprintType)
enum class EVehicleCheckpointState : uint8 {
    Normal,
    Violation,
};


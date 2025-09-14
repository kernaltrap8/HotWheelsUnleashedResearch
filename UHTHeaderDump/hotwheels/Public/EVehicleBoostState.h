#pragma once
#include "CoreMinimal.h"
#include "EVehicleBoostState.generated.h"

UENUM(BlueprintType)
enum class EVehicleBoostState : uint8 {
    None,
    Manual,
    InfiniteManual,
    Forced,
    InfiniteForced,
    NoVFXForced,
    Requested,
    Failed,
};


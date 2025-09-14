#pragma once
#include "CoreMinimal.h"
#include "EStuntBridgeActorStatus.generated.h"

UENUM(BlueprintType)
enum class EStuntBridgeActorStatus : uint8 {
    None,
    RotationUp,
    RotationDown,
    Wait,
    ShakeBeforeStart,
    ShakeBeforeStop,
};


#pragma once
#include "CoreMinimal.h"
#include "EBarrierStatus.generated.h"

UENUM(BlueprintType)
enum class EBarrierStatus : uint8 {
    Idle,
    Breaking,
    Post_Breaking,
    Respawning,
};


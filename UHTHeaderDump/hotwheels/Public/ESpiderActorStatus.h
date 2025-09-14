#pragma once
#include "CoreMinimal.h"
#include "ESpiderActorStatus.generated.h"

UENUM(BlueprintType)
enum class ESpiderActorStatus : uint8 {
    Idle,
    Shooting,
    Cooldown,
};


#pragma once
#include "CoreMinimal.h"
#include "EIndyTrapActorStatus.generated.h"

UENUM(BlueprintType)
enum class EIndyTrapActorStatus : uint8 {
    Idle,
    Shooting,
};


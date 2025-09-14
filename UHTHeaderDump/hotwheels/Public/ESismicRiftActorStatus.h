#pragma once
#include "CoreMinimal.h"
#include "ESismicRiftActorStatus.generated.h"

UENUM(BlueprintType)
enum class ESismicRiftActorStatus : uint8 {
    Idle,
    Shooting,
};


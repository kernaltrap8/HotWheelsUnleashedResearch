#pragma once
#include "CoreMinimal.h"
#include "EAcmeRocketLauncherStatus.generated.h"

UENUM(BlueprintType)
enum class EAcmeRocketLauncherStatus : uint8 {
    Idle,
    SpawnRockets,
};


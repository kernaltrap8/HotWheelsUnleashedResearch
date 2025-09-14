#pragma once
#include "CoreMinimal.h"
#include "EAuthenticationUpgradeBehaviour.generated.h"

UENUM(BlueprintType)
enum class EAuthenticationUpgradeBehaviour : uint8 {
    Optional,
    Required,
};


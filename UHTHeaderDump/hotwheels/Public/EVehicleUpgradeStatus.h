#pragma once
#include "CoreMinimal.h"
#include "EVehicleUpgradeStatus.generated.h"

UENUM(BlueprintType)
enum class EVehicleUpgradeStatus : uint8 {
    Upgradable,
    NotEnoughCurrency,
    NotUpgradable,
};


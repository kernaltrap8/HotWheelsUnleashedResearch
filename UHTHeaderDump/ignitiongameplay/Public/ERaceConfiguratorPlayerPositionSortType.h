#pragma once
#include "CoreMinimal.h"
#include "ERaceConfiguratorPlayerPositionSortType.generated.h"

UENUM(BlueprintType)
enum class ERaceConfiguratorPlayerPositionSortType : uint8 {
    Start,
    End,
    Random,
    Middle,
};


#pragma once
#include "CoreMinimal.h"
#include "ECrossplayStatus.generated.h"

UENUM(BlueprintType)
enum class ECrossplayStatus : uint8 {
    Full,
    Base,
    Hidden,
    Disabled,
    Blacklisted,
};


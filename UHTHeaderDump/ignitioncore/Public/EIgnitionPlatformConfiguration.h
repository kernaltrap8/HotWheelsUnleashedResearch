#pragma once
#include "CoreMinimal.h"
#include "EIgnitionPlatformConfiguration.generated.h"

UENUM(BlueprintType)
enum class EIgnitionPlatformConfiguration : uint8 {
    Any,
    Default,
    Handheld,
};


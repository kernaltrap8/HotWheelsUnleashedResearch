#pragma once
#include "CoreMinimal.h"
#include "ENavBarOptionsConfiguration.generated.h"

UENUM(BlueprintType)
enum class ENavBarOptionsConfiguration : uint8 {
    None,
    Standard,
    ChangeCommand,
    UnassignedCommand,
    OngoingChange,
};


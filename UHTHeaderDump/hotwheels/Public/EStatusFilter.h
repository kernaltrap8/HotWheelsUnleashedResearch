#pragma once
#include "CoreMinimal.h"
#include "EStatusFilter.generated.h"

UENUM(BlueprintType)
enum class EStatusFilter : uint8 {
    Any,
    Locked,
    Unlocked,
};


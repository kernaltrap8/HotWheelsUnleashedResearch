#pragma once
#include "CoreMinimal.h"
#include "EUpdateRule.generated.h"

UENUM(BlueprintType)
enum class EUpdateRule : uint8 {
    NoUpdate,
    Show,
    Hide,
};


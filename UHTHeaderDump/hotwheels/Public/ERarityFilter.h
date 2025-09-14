#pragma once
#include "CoreMinimal.h"
#include "ERarityFilter.generated.h"

UENUM(BlueprintType)
enum class ERarityFilter : uint8 {
    Any,
    Common,
    Legendary,
    Rare,
    Sth,
};


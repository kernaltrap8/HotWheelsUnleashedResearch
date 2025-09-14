#pragma once
#include "CoreMinimal.h"
#include "ETypeFilter.generated.h"

UENUM(BlueprintType)
enum class ETypeFilter : uint8 {
    Any,
    Circuit,
    Track,
};


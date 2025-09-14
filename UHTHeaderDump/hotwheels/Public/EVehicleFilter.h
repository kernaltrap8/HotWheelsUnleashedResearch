#pragma once
#include "CoreMinimal.h"
#include "EVehicleFilter.generated.h"

UENUM(BlueprintType)
enum class EVehicleFilter : uint8 {
    Any,
    Obtained,
    NotObtained,
};


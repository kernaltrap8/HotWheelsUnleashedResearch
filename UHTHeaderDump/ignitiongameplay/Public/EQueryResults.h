#pragma once
#include "CoreMinimal.h"
#include "EQueryResults.generated.h"

UENUM(BlueprintType)
enum class EQueryResults : uint8 {
    Success,
    QueryFailed,
};


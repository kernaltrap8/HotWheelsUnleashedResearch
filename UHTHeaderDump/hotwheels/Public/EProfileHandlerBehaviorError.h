#pragma once
#include "CoreMinimal.h"
#include "EProfileHandlerBehaviorError.generated.h"

UENUM(BlueprintType)
enum class EProfileHandlerBehaviorError : uint8 {
    ESuccess,
    EError,
};


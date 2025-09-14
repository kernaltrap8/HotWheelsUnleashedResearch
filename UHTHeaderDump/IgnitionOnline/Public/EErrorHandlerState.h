#pragma once
#include "CoreMinimal.h"
#include "EErrorHandlerState.generated.h"

UENUM(BlueprintType)
enum class EErrorHandlerState : uint8 {
    Suppressed,
    Limited,
    Restricted,
};


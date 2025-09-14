#pragma once
#include "CoreMinimal.h"
#include "ECameraSetterFunctionCall.generated.h"

UENUM(BlueprintType)
enum class ECameraSetterFunctionCall : uint8 {
    EOnEnter,
    EOnExit,
};


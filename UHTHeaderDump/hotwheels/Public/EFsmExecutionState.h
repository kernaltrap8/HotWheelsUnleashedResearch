#pragma once
#include "CoreMinimal.h"
#include "EFsmExecutionState.generated.h"

UENUM(BlueprintType)
enum class EFsmExecutionState : uint8 {
    None,
    Running,
};


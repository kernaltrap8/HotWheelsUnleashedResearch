#pragma once
#include "CoreMinimal.h"
#include "EOnlineOperationState.generated.h"

UENUM(BlueprintType)
enum class EOnlineOperationState : uint8 {
    ePending,
    InProgress,
    eCompleted,
    eError,
    eCriticalError,
    eNum_states,
};


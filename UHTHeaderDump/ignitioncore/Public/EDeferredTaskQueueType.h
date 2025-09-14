#pragma once
#include "CoreMinimal.h"
#include "EDeferredTaskQueueType.generated.h"

UENUM(BlueprintType)
enum class EDeferredTaskQueueType : uint8 {
    OnPostLoadMap,
    OnSessionDestroyed,
};


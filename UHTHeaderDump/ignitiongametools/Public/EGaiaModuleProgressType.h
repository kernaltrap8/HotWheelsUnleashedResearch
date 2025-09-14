#pragma once
#include "CoreMinimal.h"
#include "EGaiaModuleProgressType.generated.h"

UENUM(BlueprintType)
enum class EGaiaModuleProgressType : uint8 {
    EInProgress,
    EFinished,
    EAborted,
    EFatal,
    ENone,
};


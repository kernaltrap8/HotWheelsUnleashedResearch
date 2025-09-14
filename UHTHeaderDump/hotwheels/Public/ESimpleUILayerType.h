#pragma once
#include "CoreMinimal.h"
#include "ESimpleUILayerType.generated.h"

UENUM(BlueprintType)
enum class ESimpleUILayerType : uint8 {
    None,
    PauseMenu,
    DLCInstalled,
    OnlinePleaseWaitOverlay,
};


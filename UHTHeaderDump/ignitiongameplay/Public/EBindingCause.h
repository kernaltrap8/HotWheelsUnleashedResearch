#pragma once
#include "CoreMinimal.h"
#include "EBindingCause.generated.h"

UENUM(BlueprintType)
enum class EBindingCause : uint8 {
    Init,
    ControllerUnpaired,
    ControllerDisconnected,
    ChangeUser,
};


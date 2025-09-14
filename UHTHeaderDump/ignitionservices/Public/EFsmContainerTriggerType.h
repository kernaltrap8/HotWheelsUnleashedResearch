#pragma once
#include "CoreMinimal.h"
#include "EFsmContainerTriggerType.generated.h"

UENUM(BlueprintType)
enum class EFsmContainerTriggerType : uint8 {
    Transition,
    Label,
    Exit,
};


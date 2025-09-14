#pragma once
#include "CoreMinimal.h"
#include "ECameraAction.generated.h"

UENUM(BlueprintType)
namespace ECameraAction {
    enum Type {
        SwitchTo,
        Cycle,
    };
}


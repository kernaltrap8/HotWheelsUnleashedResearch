#pragma once
#include "CoreMinimal.h"
#include "EBlueprintResultSwitch.generated.h"

UENUM(BlueprintType)
namespace EBlueprintResultSwitch {
    enum Type {
        OnSuccess,
        OnFailure,
    };
}


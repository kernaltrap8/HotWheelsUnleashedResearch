#pragma once
#include "CoreMinimal.h"
#include "EVirtualKeyboardFocusTrigger.generated.h"

UENUM(BlueprintType)
namespace EVirtualKeyboardFocusTrigger {
    enum Type {
        OnFocusByPointer,
        OnAllFocusEvents,
    };
}


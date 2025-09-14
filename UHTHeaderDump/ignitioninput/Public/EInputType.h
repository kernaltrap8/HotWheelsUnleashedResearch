#pragma once
#include "CoreMinimal.h"
#include "EInputType.generated.h"

UENUM(BlueprintType)
enum class EInputType : uint8 {
    INPUTTYPE_UNKNOWN,
    INPUTTYPE_KEYBOARD,
    INPUTTYPE_MOUSE,
    INPUTTYPE_GAMEPAD,
    INPUTTYPE_JOYSTICK,
    INPUTTYPE_WHEEL,
};


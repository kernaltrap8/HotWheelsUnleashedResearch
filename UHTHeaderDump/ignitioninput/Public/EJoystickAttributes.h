#pragma once
#include "CoreMinimal.h"
#include "EJoystickAttributes.generated.h"

UENUM(BlueprintType)
enum EJoystickAttributes {
    JoystickAttributesInit,
    MAX_DPADS = 4,
    MAX_AXES = 8,
    MAX_BUTTONS = 128,
};


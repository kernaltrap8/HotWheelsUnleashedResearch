#pragma once
#include "CoreMinimal.h"
#include "EJoystickAxis.generated.h"

UENUM(BlueprintType)
enum EJoystickAxis {
    AXIS_X,
    AXIS_Y,
    AXIS_Z,
    RAXIS_X,
    RAXIS_Y,
    RAXIS_Z,
    SLIDER_X,
    SLIDER_Y,
    NUM_AXES,
};


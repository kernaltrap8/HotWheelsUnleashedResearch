#include "IgnitionMotionDeviceFxBrakeElement.h"

UIgnitionMotionDeviceFxBrakeElement::UIgnitionMotionDeviceFxBrakeElement() {
    this->bEnableFx = true;
    this->BrakePositionStrength.AddDefaulted(9);
    this->BrakePositionStrengtWhenBoost.AddDefaulted(9);
}



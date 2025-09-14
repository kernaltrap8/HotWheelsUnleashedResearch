#include "IgnitionCameraSetterFsmStateBehavior.h"

UIgnitionCameraSetterFsmStateBehavior::UIgnitionCameraSetterFsmStateBehavior() {
    this->FunctionCall = ECameraSetterFunctionCall::EOnEnter;
    this->bIsOrbitCamera = false;
}



#include "SmoothCameraTransitionsData.h"

FSmoothCameraTransitionsData::FSmoothCameraTransitionsData() {
    this->TransitionTime = 0.00f;
    this->EasingFunction = 0;
    this->Exp = 0.00f;
    this->Steps = 0;
    this->VehicleTransparency = 0.00f;
    this->VehicleTransparencyThresholdSquaredDistance = 0.00f;
}


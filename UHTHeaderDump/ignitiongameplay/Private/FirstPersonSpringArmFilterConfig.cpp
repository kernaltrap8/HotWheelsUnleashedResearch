#include "FirstPersonSpringArmFilterConfig.h"

FFirstPersonSpringArmFilterConfig::FFirstPersonSpringArmFilterConfig() {
    this->FilterType = EFirstPersonSpringArmCameraFilterType::ENone;
    this->InertialSpeed = 0.00f;
    this->InertialDamping = 0.00f;
    this->DampingRatio = 0.00f;
}


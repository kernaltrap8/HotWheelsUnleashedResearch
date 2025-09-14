#include "RootMotionParameters.h"

FRootMotionParameters::FRootMotionParameters() {
    this->RootMotionMode = ERootMotionType::ApplyVelocity;
    this->LinearVelocityScale = 0.00f;
    this->AngularVelocityScale = 0.00f;
    this->ApplyVelocitiesBelowRoot = false;
    this->SimulatedGravity = 0.00f;
}


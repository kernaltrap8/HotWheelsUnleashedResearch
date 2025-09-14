#include "IgnitionFirstPersonSocketCameraSettings.h"

UIgnitionFirstPersonSocketCameraSettings::UIgnitionFirstPersonSocketCameraSettings() {
    this->RotationUsed = EIgnitionFirstPersonRotationType::TargetRotation;
    this->NearClipPlane = 2.00f;
    this->LowSpeedThresholdKmh = 1.00f;
    this->LookaheadTime = 0.80f;
    this->GripForceInterpolationSpeed = 6.00f;
    this->ChassisUpAngleThreshold = 80.00f;
    this->UseChassisUpVector = false;
    this->StepsMaxDeltaTime = 0.00f;
    this->MaxSteps = 16;
    this->CorrectionsInterpSpeed = 8.00f;
}



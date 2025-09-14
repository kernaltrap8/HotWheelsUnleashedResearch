#include "OrbitCameraInterpolationConfig.h"

FOrbitCameraInterpolationConfig::FOrbitCameraInterpolationConfig() {
    this->RotationInterpolationSpeed = 0.00f;
    this->DistanceFromTargetInterpolationSpeed = 0.00f;
    this->PositionInterpolationSpeed = 0.00f;
    this->FovInterpolationSpeed = 0.00f;
    this->PitchRangeInterpolationSpeed = 0.00f;
    this->YawRangeInterpolationSpeed = 0.00f;
    this->ScreenOffsetInterpolationSpeed = 0.00f;
    this->TargetOffsetInterpolationSpeed = 0.00f;
    this->ReturnRotationInterpolationSpeed = 0.00f;
}


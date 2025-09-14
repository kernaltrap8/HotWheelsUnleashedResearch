#include "SkidThresholds.h"

FSkidThresholds::FSkidThresholds() {
    this->OverrideThresholds = false;
    this->SkidWhenWheelSlips = false;
    this->SlipThreshold = 0.00f;
    this->SkidOnWheelPressure = false;
    this->PressureThreshold = 0.00f;
}


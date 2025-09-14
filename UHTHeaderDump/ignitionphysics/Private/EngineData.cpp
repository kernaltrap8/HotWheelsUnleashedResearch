#include "EngineData.h"

FEngineData::FEngineData() {
    this->PeakTorque = 0.00f;
    this->PeakTorqueLimit = 0.00f;
    this->MOI = 0.00f;
    this->EngineFrictionPeakTorque = 0.00f;
    this->FrictionPeakTorqueLimit = 0.00f;
    this->EngineBrakeReductionFactor = 0.00f;
    this->bLerpEngineFrictionSettings = false;
    this->EngineFrictionLeanFactor = 0.00f;
    this->EngineBrakeReductionLeanFactor = 0.00f;
    this->EngineBrakeLeanLinearity = 0.00f;
    this->NormalizeEngineFrictionCurveDomain = false;
    this->ZeroTorqueThrottle = 0.00f;
    this->UseDeprecatedThrottleLinearity = false;
    this->MinRPM = 0.00f;
    this->MaxRPM = 0.00f;
    this->MinRPMLimit = 0.00f;
    this->LimiterCutsFuelInjection = false;
    this->ThrottleAtMinimum = 0.00f;
    this->bIsSingleSpeed = false;
}


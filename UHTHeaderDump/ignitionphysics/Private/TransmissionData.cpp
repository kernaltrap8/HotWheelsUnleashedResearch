#include "TransmissionData.h"

FTransmissionData::FTransmissionData() {
    this->FinalRatio = 0.00f;
    this->ReverseGearRatio = 0.00f;
    this->EnableEngineRotationSpeedConstraint = false;
    this->EnableWheelRotationSpeedConstraint = false;
    this->ClutchLinearity = 0.00f;
    this->ClutchMaxTorque = 0.00f;
    this->ClutchMaxTorqueVsEnginePeakTorqueRatio = 0.00f;
    this->bSlipperClutchUseBackTorqueOnly = false;
    this->SlipperClutchMaxIntensity = 0.00f;
}


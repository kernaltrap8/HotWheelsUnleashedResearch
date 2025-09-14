#include "PhysicsVehicleWheel.h"

UPhysicsVehicleWheel::UPhysicsVehicleWheel() {
    this->TireLoad = 0.00f;
    this->RotationAngle = 0.00f;
    this->RotationSpeed = 0.00f;
    this->SteeringAngle = 0.00f;
    this->StaticCamber = 0.00f;
    this->Camber = 0.00f;
    this->CombinedSlip = 0.00f;
    this->TireTorque = 0.00f;
    this->BrakeTorque = 0.00f;
    this->ResultingTorqueOnChassis = 0.00f;
    this->IsTractive = false;
    this->WetPercentage = 0.00f;
    this->LongitudinalSlipThreshold = 0.00f;
    this->LateralSlipThreshold = 0.00f;
    this->NormalizedSlipRatio = 0.00f;
    this->NormalizedSlipAngle = 0.00f;
    this->CombinedSlipRatio = 0.00f;
    this->CombinedSlipAngle = 0.00f;
    this->LongitudinalTraction = 0.00f;
    this->LateralTraction = 0.00f;
    this->AlignMoment = 0.00f;
    this->ActualSlipCorrection = 0.00f;
    this->SlipCorrectionMultiplier = 1.00f;
    this->AligningTorqueAccumulator = 0.00f;
    this->NumAligningTorqueAccumulated = 0.00f;
    this->WaterLevelPercentage = 0.00f;
    this->TireEfficiency = 1.00f;
    this->AsphaltTireEfficiency = 1.00f;
    this->TireSections.AddDefaulted(1);
    this->BrakeTemperature = 0.00f;
    this->BrakeIncandescence = 0.00f;
    this->SweepType = SimpleAndComplexSweepType;
    this->VehicleSim = NULL;
    this->EffectiveRadius = 0.00f;
    this->WheelIndex = 0;
    this->TireData = NULL;
}

void UPhysicsVehicleWheel::SetTireData(UTireData* InTireData, bool bResetDecayData) {
}

bool UPhysicsVehicleWheel::IsNearGround() const {
    return false;
}

bool UPhysicsVehicleWheel::IsInAir() const {
    return false;
}

bool UPhysicsVehicleWheel::IsFrontTyre() const {
    return false;
}

float UPhysicsVehicleWheel::GetSteerAngle() const {
    return 0.0f;
}

float UPhysicsVehicleWheel::GetRotationSpeed() const {
    return 0.0f;
}

float UPhysicsVehicleWheel::GetRotationAngle() const {
    return 0.0f;
}

float UPhysicsVehicleWheel::GetLongSlip() const {
    return 0.0f;
}

float UPhysicsVehicleWheel::GetLatSlip() const {
    return 0.0f;
}

float UPhysicsVehicleWheel::GetCombinedSlip() const {
    return 0.0f;
}



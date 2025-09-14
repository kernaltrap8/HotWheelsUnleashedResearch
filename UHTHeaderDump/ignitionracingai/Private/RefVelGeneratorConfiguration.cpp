#include "RefVelGeneratorConfiguration.h"

FRefVelGeneratorConfiguration::FRefVelGeneratorConfiguration() {
    this->bUseSplinePhysicalMaterials = false;
    this->AbsGravityZ = 0.00f;
    this->MaxSpeed = 0.00f;
    this->PitLaneMaxSpeed = 0.00f;
    this->bIsPitLane = false;
    this->SpeedLimitStartPos = 0.00f;
    this->SpeedLimitEndPos = 0.00f;
    this->Wetness = 0.00f;
    this->TotalMass = 0.00f;
    this->NumWheels = 0;
    this->VehicleDrag = 0.00f;
    this->LeanLimit = 0.00f;
    this->LeanLimitExtraAngle = 0.00f;
    this->bUseLeanLimitBasedOnGrip = false;
    this->LongitudinalGAcceleration = 0.00f;
    this->LateralGAcceleration = 0.00f;
    this->LongitudinalGripScale = 0.00f;
    this->LateralGripScale = 0.00f;
    this->LongitudinalDryWetMultiplier = 0.00f;
    this->LateralDryWetMultiplier = 0.00f;
    this->BackwardLongitudinalAccelerationMultiplier = 0.00f;
    this->BackwardLateralAccelerationMultiplier = 0.00f;
    this->ForwardLongitudinalAccelerationMultiplier = 0.00f;
    this->ForwardLateralAccelerationMultiplier = 0.00f;
    this->VehicleBrakeForce = 0.00f;
    this->VehicleHandBrakeForce = 0.00f;
    this->HandBrakeForceMultiplier = 0.00f;
    this->LateralGripTolerance = 0.00f;
    this->VehicleWeightBalance = 0.00f;
    this->MinRPM = 0.00f;
    this->MaxRPM = 0.00f;
    this->MaxTorqueRPM = 0.00f;
    this->MaxEngineTorque = 0.00f;
    this->FinalRatio = 0.00f;
    this->WheelRadius = 0.00f;
    this->EngineBrakeScale = 0.00f;
    this->EngineFrictionPeakTorque = 0.00f;
    this->bNormalizeEngineFrictionCurveDomain = false;
    this->LongitudinalAccelerationMultiplier = 0.00f;
    this->LateralAccelerationMultiplier = 0.00f;
    this->AirDragScale = 0.00f;
    this->MinRiderDrag = 0.00f;
    this->MaxRiderDrag = 0.00f;
    this->bUseLeanStep = false;
    this->MinLeanSpeedThreshold = 0.00f;
    this->MaxLeanSpeedThreshold = 0.00f;
    this->MaxLeanStepCurvatureRadius = 0.00f;
    this->TireModelDataTable = NULL;
}


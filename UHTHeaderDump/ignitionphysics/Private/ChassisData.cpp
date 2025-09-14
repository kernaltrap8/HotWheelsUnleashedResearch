#include "ChassisData.h"

FChassisData::FChassisData() {
    this->Gravity = 0.00f;
    this->Mass = 0.00f;
    this->LinearDamping = 0.00f;
    this->AngularDamping = 0.00f;
    this->MaxAngularSpeed = 0.00f;
    this->WeightBalance = 0.00f;
    this->ChassisRestOffeset = 0.00f;
    this->ChassisContactOffset = 0.00f;
    this->bAdjustShapeScale = false;
    this->ShapeScaleMultiplier = 0.00f;
    this->bAdjustShapeHeight = false;
    this->WheelShapeType = EWheelShapeType::None;
    this->WheelShapeScaleMultiplier = 0.00f;
    this->RiderShapeType = ERiderShapeType::None;
    this->RiderSphereRadius = 0.00f;
    this->RiderCapsuleRadius = 0.00f;
    this->RiderCapsuleHalfHeight = 0.00f;
    this->RiderRestOffeset = 0.00f;
    this->RiderContactOffset = 0.00f;
    this->StoppedSpeedThreshold = 0.00f;
    this->StoppedVerticalSpeedThreshold = 0.00f;
    this->StoppedAngularSpeedThreshold = 0.00f;
    this->StoppedProjAngularSpeedThreshold = 0.00f;
    this->LowSpeedConstraintWheelNearGroundThreshold = 0.00f;
    this->PositionSolverIterationCount = 0;
    this->VelocitySolverIterationCount = 0;
}


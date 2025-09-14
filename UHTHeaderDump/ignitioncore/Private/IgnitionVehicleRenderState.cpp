#include "IgnitionVehicleRenderState.h"

FIgnitionVehicleRenderState::FIgnitionVehicleRenderState() {
    this->SkeletalMesh = NULL;
    this->bValidPhysicsState = false;
    this->Speed = 0.00f;
    this->ForwardSpeedKMH = 0.00f;
    this->SteerAngle = 0.00f;
    this->LeanAngle = 0.00f;
    this->EngineRPM = 0.00f;
    this->WaterHeight = 0.00f;
    this->bIsDoingBurnout = false;
    this->bIsFallen = false;
    this->bExhaustIsSmoking = false;
    this->BrakeAction = 0.00f;
    this->EngineMinRPM = 0.00f;
    this->EngineMaxRPM = 0.00f;
    this->ChassisWeightBalance = 0.00f;
    this->TotalMass = 0.00f;
}


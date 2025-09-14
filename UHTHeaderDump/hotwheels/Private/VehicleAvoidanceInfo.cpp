#include "VehicleAvoidanceInfo.h"

UVehicleAvoidanceInfo::UVehicleAvoidanceInfo() {
    this->AdditionalWidthOffset = 10.00f;
    this->GaussianMul = 1.00f;
    this->TrapezoidMul = 0.00f;
    this->bShowDebug = false;
    this->TextZOffset = 200.00f;
    this->TextScale = 2.00f;
    this->CurveFollower = NULL;
    this->VehiclePawn = NULL;
    this->AIVehicle = NULL;
    this->AICurveFollower = NULL;
    this->GameState = NULL;
}



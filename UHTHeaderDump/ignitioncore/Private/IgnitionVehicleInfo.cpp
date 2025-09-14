#include "IgnitionVehicleInfo.h"

FIgnitionVehicleInfo::FIgnitionVehicleInfo() {
    this->Speed = 0.00f;
    this->Acceleration = 0.00f;
    this->Steer = 0.00f;
    this->SteerAngle = 0.00f;
    this->OriginalSteer = 0.00f;
    this->Clutch = 0.00f;
    this->ClutchTypeMultiplier = 0.00f;
    this->Throttle = 0.00f;
    this->OriginalThrottle = 0.00f;
    this->Brake = 0.00f;
    this->HandBrake = 0.00f;
    this->AirborneDistance = 0.00f;
    this->Gear = 0;
    this->DeltaGear = 0;
    this->EngineRPM = 0;
    this->bIsAirborne = false;
    this->bIsReverse = false;
    this->SplineSide = 0.00f;
    this->bIsReplica = false;
    this->ForwardVelocityOffset = 0.00f;
    this->CurvatureRadius = 0.00f;
}


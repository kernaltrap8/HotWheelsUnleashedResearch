#include "BikeAirControl.h"

UBikeAirControl::UBikeAirControl(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ElementName = TEXT("BikeAirControl");
    this->bUseAccelerations = true;
    this->bUseConservativeForces = false;
    this->UseDistanceFromGround = false;
    this->DistanceFromGroundReductionSpeed = 1000000.00f;
    this->LimitY = 50.00f;
    this->LimitZ = 50.00f;
    this->UseAlternativeRotationOrder = false;
    this->PosErrorTime = 1.00f;
    this->PosAccelerationFactor = 1.00f;
    this->bApplyAccelerationCorrection = true;
    this->AirborneVelocityCorrection = 0.00f;
    this->RiderForce = 500.00f;
    this->DistanceFromGroundFactor = 0.00f;
    this->InputSteer = 0.00f;
    this->InputX = 0.00f;
    this->InputY = 0.00f;
    this->InputZ = 0.00f;
    this->LocalRotationAngle = 0.00f;
    this->CurrentAngleRadY = 0.00f;
    this->CurrentAngleRadZ = 0.00f;
    this->InputAngleRadY = 0.00f;
    this->InputAngleRadZ = 0.00f;
}



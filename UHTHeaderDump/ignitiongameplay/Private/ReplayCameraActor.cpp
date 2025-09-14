#include "ReplayCameraActor.h"

AReplayCameraActor::AReplayCameraActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->DontInterpolateRollDuringFollowVehicle = false;
    this->DontInterpolatePitchDuringFollowVehicle = false;
    this->DontInterpolateYawDuringFollowVehicle = false;
    this->FollowVehicle = 0.00f;
    this->AdaptiveFOV = 0.00f;
    this->FOVFactor = 0.50f;
    this->Orbit = false;
    this->OrbitOnVehiclePlane = false;
    this->OrbitDistance = 1000.00f;
    this->OrbitTilt = 0.00f;
    this->OrbitRotation = 0.00f;
    this->MinFov = 1.00f;
    this->MaxFov = 150.00f;
    this->AvoidFollowVehicleDiscontinuity = false;
}

void AReplayCameraActor::UseVehicleCamera(const bool NewUseVehicleCamera) {
}

void AReplayCameraActor::SetVehiclePawn(AIgnitionVehiclePawn* VehiclePawn) {
}

void AReplayCameraActor::SetTarget(AActor* Target) {
}



#include "IgnitionVehicleAnimInstance.h"

UIgnitionVehicleAnimInstance::UIgnitionVehicleAnimInstance() {
    this->Speed = 0.00f;
    this->Acceleration = 0.00f;
    this->Steer = 0.00f;
    this->OriginalSteer = 0.00f;
    this->SteerAngle = 0.00f;
    this->Clutch = 0.00f;
    this->ClutchMultiplier = -18.00f;
    this->Throttle = 0.00f;
    this->EngineRPM = 0.00f;
    this->IsPhysical = 1.00f;
    this->bIsCosmetic = 0.00f;
    this->DeltaGear = 0.00f;
}

AActor* UIgnitionVehicleAnimInstance::GetVehicle() {
    return NULL;
}



#include "CarAnimInstance.h"

UCarAnimInstance::UCarAnimInstance() {
    this->SteerAngleMultiplier = 1.00f;
    this->bClampCompression = true;
    this->MaxSuspensionCompression = 10000.00f;
    this->Speed = 0.00f;
    this->Distance = 0.00f;
    this->AnimationValue = 0.00f;
    this->PhysicsVehicleMovementComponent = NULL;
}

APhysicsVehiclePawn* UCarAnimInstance::GetVehicle() {
    return NULL;
}



#include "IgnitionSpeedCameraBehavior.h"

UIgnitionSpeedCameraBehavior::UIgnitionSpeedCameraBehavior(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->MinSpeed = -1.00f;
    this->MaxSpeed = -1.00f;
    this->MaxAcceleration = 20.00f;
    this->FOVOffset = 0.00f;
    this->EnableDistSpring = false;
    this->UseDistSpringAsOffset = false;
    this->RestDist = 450.00f;
    this->DistanceStiffness = 80.00f;
    this->DistanceDamping = 50.00f;
    this->AccelerationDistOffset = 70.00f;
    this->SpeedDistOffset = 0.00f;
    this->PreviousVehicleSpeed = -1.00f;
}



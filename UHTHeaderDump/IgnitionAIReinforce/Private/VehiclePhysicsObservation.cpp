#include "VehiclePhysicsObservation.h"

UVehiclePhysicsObservation::UVehiclePhysicsObservation() {
    this->UseLean = true;
    this->UseSlipStream = true;
    this->UseSpeed = true;
    this->UseVelocityDirAngle = true;
    this->bDetectIsOnGround = false;
    this->SpeedNormalization_KMH = 320.00f;
    this->VelDirAngleNormalization = 0.79f;
    this->TargetVehicle = NULL;
    this->InputHandler = NULL;
}



#include "IgnitionFilterCameraBehavior.h"

UIgnitionFilterCameraBehavior::UIgnitionFilterCameraBehavior(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->UseVehicleSpeedAsFilterSpeed = true;
    this->FilterXLocation = false;
    this->FilterYLocation = false;
    this->FilterZLocation = false;
    this->FilterYawRotation = false;
    this->FilterPitchRotation = false;
    this->FilterRollRotation = false;
    this->OwnerVehicle = NULL;
}



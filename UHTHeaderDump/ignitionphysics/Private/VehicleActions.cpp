#include "VehicleActions.h"

FVehicleActions::FVehicleActions() {
    this->Steer = 0.00f;
    this->Throttle = 0.00f;
    this->Brake = 0.00f;
    this->HandBrake = 0.00f;
    this->GearUp = false;
    this->GearDown = false;
    this->GearIndex = 0;
    this->Clutch = 0.00f;
    this->WeightLongitudinal = 0.00f;
    this->WeightLateral = 0.00f;
    this->RiderPosition = 0.00f;
    this->TuckIn = 0.00f;
    this->ExtraAxis1 = 0.00f;
    this->ExtraAxis2 = 0.00f;
    this->ExtraAxis3 = 0.00f;
    this->Extra1 = false;
    this->Extra2 = false;
    this->Extra3 = false;
}


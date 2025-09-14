#include "PhysicsVehicleTransmission.h"

UPhysicsVehicleTransmission::UPhysicsVehicleTransmission() {
    this->GearRatio = 0.00f;
    this->CurrentGear = 0;
    this->Clutch = 0.00f;
    this->ClutchRPM = 0.00f;
    this->SlipperClutchIntensity = 0.00f;
    this->HandBrake = 0.00f;
    this->WheelsMomentum = 0.00f;
    this->WheelsInertia = 0.00f;
    this->BackTorque = 0.00f;
    this->DeltaTorque = 0.00f;
    this->Engine = NULL;
}



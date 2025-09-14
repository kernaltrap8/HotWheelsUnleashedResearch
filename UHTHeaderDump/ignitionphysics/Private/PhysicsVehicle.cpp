#include "PhysicsVehicle.h"
#include "Templates/SubclassOf.h"

UPhysicsVehicle::UPhysicsVehicle() {
    this->bSimulationEnabled = true;
    this->Speed = 0.00f;
    this->Transmission = NULL;
    this->Engine = NULL;
    this->BrakeSystem = NULL;
    this->Wheelbase = 0.00f;
    this->AxleTrack = 0.00f;
    this->TotalMass = 0.00f;
    this->VehicleForwardSpeed = 0.00f;
    this->VehicleVelocityDirectionAngle = 0.00f;
    this->Slipstream = 0.00f;
    this->AirTemperature = 30.00f;
    this->AsphaltTemperature = 65.00f;
    this->SimulatedTime = 0.00f;
    this->UseSweepTest = false;
    this->DistanceFromGround = 0.00f;
    this->NormalizedDistanceFromGround = 0.00f;
}

UVehicleElement* UPhysicsVehicle::GetVehicleElementByClass(const TSubclassOf<UVehicleElement> InClass) const {
    return NULL;
}



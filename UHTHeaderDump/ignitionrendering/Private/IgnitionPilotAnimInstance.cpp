#include "IgnitionPilotAnimInstance.h"

UIgnitionPilotAnimInstance::UIgnitionPilotAnimInstance() {
    this->bReplayOrRewind = false;
    this->ReplayRewindPlaySpeed = 0.00f;
    this->IsFirstPerson = 0.00f;
    this->FirstPersonSubsetName = TEXT("FirstPerson");
    this->bIsDriving = false;
    this->IsLookingBack = 0.00f;
    this->IsApexActive = 0.00f;
    this->ApexVerticalOffset = 0.00f;
    this->RaceTime = 0.00f;
    this->VehicleSpeed = 0.00f;
    this->VehicleAcceleration = 0.00f;
    this->VehicleDrift = 0.00f;
    this->VehicleSteer = 0.00f;
    this->VehicleOriginalSteer = 0.00f;
    this->VehicleClutch = 0.00f;
    this->VehicleThrottle = 0.00f;
    this->VehicleOriginalThrottle = 0.00f;
    this->VehicleBrake = 0.00f;
    this->VehicleHandbrake = 0.00f;
    this->VehicleChangeGear = 0.00f;
    this->VehicleChangeGearUp = 0.00f;
    this->VehicleChangeGearDown = 0.00f;
    this->VehicleGear = 0;
    this->VehicleReverse = 0.00f;
    this->TerrainTraceChannel = ECC_WorldStatic;
    this->VehicleIsInAir = 0.00f;
    this->VehicleSplineSide = 0.00f;
    this->bVehicleIsReplica = false;
    this->VehicleForwardVelocityOffset = 0.00f;
    this->GameTimeService = NULL;
}



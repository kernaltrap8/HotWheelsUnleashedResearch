#include "GaiaLaunchVehiclesModule.h"

UGaiaLaunchVehiclesModule::UGaiaLaunchVehiclesModule() {
    this->Priority = 100;
    this->SpawnSpeed = 2777.78f;
    this->DistanceBetweenEachVehicle = 500.00f;
    this->bCollisionEnabled = false;
    this->RaceBT = NULL;
    this->RaceFSMName = TEXT("Race");
    this->TrackSpline = NULL;
    this->MarkerGroup = NULL;
}



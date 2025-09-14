#include "VehicleInfoParams.h"

FVehicleInfoParams::FVehicleInfoParams() {
    this->UtilityK = 0.00f;
    this->FurtherZoneUtilityReduction = 0.00f;
    this->PenaltyK = 0.00f;
    this->StartingGridDuration = 0.00f;
    this->StartingGridBoostTTRThreshold = 0.00f;
    this->BoostTTRThreshold = 0.00f;
    this->MinReferenceSpeed = 0.00f;
    this->bComputeDodge = false;
    this->DodgetPriority = 0;
    this->HeatPeak = 0.00f;
}


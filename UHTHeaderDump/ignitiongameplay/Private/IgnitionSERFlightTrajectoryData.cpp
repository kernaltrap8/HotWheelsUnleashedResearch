#include "IgnitionSERFlightTrajectoryData.h"

UIgnitionSERFlightTrajectoryData::UIgnitionSERFlightTrajectoryData() {
    this->FlightHeightThreshold = 5.00f;
    this->DeltaTimePredictionStep = 0.10f;
    this->TerrainCollisionChannel = ECC_WorldStatic;
    this->DistanceFromGroundTreshold = 20.00f;
}



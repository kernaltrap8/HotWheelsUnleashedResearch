#include "DistanceTimeObstaclesObservation.h"

UDistanceTimeObstaclesObservation::UDistanceTimeObstaclesObservation() {
    this->MaxVelocityComparison_KMH = 100.00f;
    this->MinVelocityComparison_KMH = -100.00f;
    this->SampleSize = 9;
    this->SuperSamplingSize = 1;
    this->ParallelRaysDist_M = 0.80f;
    this->ObstaclesRadius_M = 1.10f;
    this->ObstaclesSamplesMinVelocity_KmH = 50.00f;
    this->BendVelocityTime = 1.00f;
    this->ParallelRaysLinearity = 1.50f;
    this->RaysMaxDist_M = 15.00f;
    this->ObstaclesCapsuleRayOrigin = 0.00f;
    this->bUseCircularRays = false;
    this->CircularRaysLinearity = 1.50f;
    this->CircularRaysFullSpreadDeg = 360.00f;
    this->bAddRelativeSpeed = false;
    this->bUseBackwardSamples = false;
    this->bSpeedAlongDirection = true;
    this->CircularRaysOffset_M = 0.00f;
    this->TargetVehicle = NULL;
    this->TargetObstacleProvider = NULL;
}



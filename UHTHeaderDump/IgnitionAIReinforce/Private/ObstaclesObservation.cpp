#include "ObstaclesObservation.h"

UObstaclesObservation::UObstaclesObservation() {
    this->MaxVelocity_KMH = 450.00f;
    this->MinVelocity_KMH = 0.00f;
    this->SampleSize = 9;
    this->SuperSamplingSize = 1;
    this->ObstaclesRayDist_M = 0.80f;
    this->ObstaclesRadius_M = 1.00f;
    this->ObstaclesSamplesMinVelocity_KmH = 50.00f;
    this->ObstaclesRayBendVelocityTime = 1.00f;
    this->UseObstacles2dCollisions = true;
    this->ObstacleParallelRayLinearity = 1.50f;
    this->ObstaclesRayMaxTime = 0.70f;
    this->ObstaclesCapsuleRayOrigin = 0.00f;
    this->ObstaclesSamplesLinearity = 2.00f;
    this->bUseTimeOfImpact = false;
    this->bUseBackwardSamples = false;
    this->TargetVehicle = NULL;
    this->TargetObstacleProvider = NULL;
}



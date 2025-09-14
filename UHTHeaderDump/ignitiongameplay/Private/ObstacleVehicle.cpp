#include "ObstacleVehicle.h"

FObstacleVehicle::FObstacleVehicle() {
    this->SideDistanceInTargetSpace = 0.00f;
    this->DeltaDistance = 0.00f;
    this->TimeToReach = 0.00f;
    this->LeftWidth = 0.00f;
    this->RightWidth = 0.00f;
    this->BlockLeft = 0.00f;
    this->BlockRight = 0.00f;
    this->CurrentSpeed = 0.00f;
    this->bFlanked = false;
}


#include "GameCurveFollower.h"

UGameCurveFollower::UGameCurveFollower() {
    this->UnderRoadDistance = 300.00f;
    this->UnderGhostRoadDistance = 400.00f;
    this->AboveRoadDistance = 1000.00f;
    this->AboveRoadTimeThresh = 2.00f;
    this->FastSplineActor = NULL;
    this->OwnerVehicle = NULL;
    this->bIsAway = false;
    this->bIsOutOfBorders = false;
    this->bIsBelow = false;
    this->bIsAbove = false;
    this->RacelineManager = NULL;
}



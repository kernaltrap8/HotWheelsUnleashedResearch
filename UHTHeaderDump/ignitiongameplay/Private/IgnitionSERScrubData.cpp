#include "IgnitionSERScrubData.h"

UIgnitionSERScrubData::UIgnitionSERScrubData() {
    this->MinRaceTimeForScrub = -1.00f;
    this->bEnableScrubOnGroundCheck = true;
    this->MaxScrubOnGroundTime = 1.00f;
    this->MaxScrubOnGroundDistance = 400.00f;
    this->EndScrubZVelocityThreshold = 0.00f;
    this->ScrubRotationAngleDegreesCloseThreshold = 5.00f;
    this->MinSpeedForScrubKMH = 50.00f;
    this->MinBorderDistanceForScrub = 0.00f;
    this->MaxDirectionAngleDegreesErrorForScrub = 30.00f;
    this->CurvatureRadiusLookAheadMeters = -1.00f;
    this->CurvatureRadiusLookAheadTime = -1.00f;
    this->MinCurvatureRadiusForScrub = 10000.00f;
    this->MaxProbabilityAreaPercentage = 0.05f;
    this->MinProbabilityAreaPercentage = 0.05f;
}



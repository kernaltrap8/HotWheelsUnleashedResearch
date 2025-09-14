#include "IgnitionSERTargetUpdateData.h"

UIgnitionSERTargetUpdateData::UIgnitionSERTargetUpdateData() {
    this->MaxSpeed = 13888.90f;
    this->DeltaZero = 400.00f;
    this->SpeedFactor = 0.06f;
    this->SpeedExponential = 1.50f;
    this->SuggestedSpeedLookAheadTime = 0.25f;
    this->SuggestedSpeedLookAheadBlendFactor = 0.00f;
    this->RouteForkDistance = 10000.00f;
    this->RouteForkMaxSpeed = 80.00f;
    this->OutOfTrackSpeedCorrection = 0.00f;
    this->BorderLimit = 0.00f;
    this->SpeedDifficultyBlendRaceTime = -1.00f;
    this->UseHumanSpeed = false;
}



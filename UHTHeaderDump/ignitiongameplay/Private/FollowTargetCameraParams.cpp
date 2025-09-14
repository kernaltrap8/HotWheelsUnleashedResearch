#include "FollowTargetCameraParams.h"

UFollowTargetCameraParams::UFollowTargetCameraParams() {
    this->bUsePhysicsTime = false;
    this->bCheckTerrainNormal = true;
    this->bTerrainUpUpdateInAir = true;
    this->bNormalByContactPos = true;
    this->TerrainUpCosAlphaThresh = -2.00f;
    this->TerrainUpWeightFactor = 0.50f;
    this->FilterUpVector = true;
    this->UpVectorAccuracy = 5.00f;
    this->AirborneZDirectionMultiplier = 1.00f;
    this->OnGroundTransitionSpeed = 1.00f;
    this->DirVelocityAirborneFactor = 1.00f;
    this->LowRollAngleDeg = 15.00f;
    this->HighRollAngleDeg = 45.00f;
    this->LowRollSpeedFactor = 0.10f;
    this->MidRollSpeedFactor = 1.00f;
    this->FilterOrient = true;
    this->VerticalAngleAccuracy = 1.00f;
    this->HorizontalAngleAccuracy = 1.00f;
    this->RollAngleAccuracy = 0.00f;
    this->FiltCandidateAccuracy = 5.00f;
    this->OrientForPositioning = EFollowTargetCameraOrient::FilteredCandidate;
    this->TargetDelay = 0.00f;
    this->FilterPosition = false;
    this->PosAccuracy = 5.00f;
    this->AirborneInterpSpeed = 2.00f;
    this->WorldHeightOffset = 0.00f;
    this->FinalRotUsesTerrainUp = false;
}



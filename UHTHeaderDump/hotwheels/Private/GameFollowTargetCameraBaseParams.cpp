#include "GameFollowTargetCameraBaseParams.h"

UGameFollowTargetCameraBaseParams::UGameFollowTargetCameraBaseParams() {
    this->OnGroundToAirborneDelay = 0.30f;
    this->OnGroundFromAirborneDelay = 0.10f;
    this->OnGroundImpulseAlignThreshDeg = 10.00f;
    this->OnGroundImpulseTimeThresh = 0.10f;
    this->OnGroundImpulseGravityThreshDeg = 40.00f;
    this->OnGroundImpulseGravityThreshFromAirDeg = 20.00f;
    this->OnGroundImpulseIgnoreCollisionTag = TEXT("CameraOnGroundIgnoreCollision");
    this->TerrainUpParallelThreshDeg = 10.00f;
    this->TerrainUpAllowAdjust = true;
    this->TerrainUpAlignThreshDeg = 80.00f;
    this->TerrainUpAlignTimeThresh = 0.20f;
    this->TerrainUpFilter90PctTime = 0.10f;
    this->OnGroundTransitionSpeed = 1.00f;
    this->AirborneVelZMultiplier = 0.00f;
    this->AirborneVelGravityThreshDeg = 30.00f;
    this->DirOrVelAirborneFactor = 1.00f;
    this->CandidateForwFilter90PctTime = 0.10f;
    this->UpForwardAngleThreshDeg = 10.00f;
    this->AirAngVelThreshDeg = 360.00f;
    this->AirUsesOnlyCntrlOrient = true;
    this->CurrentOrientFilter90PctTime = 0.50f;
    this->TargetDelay = 0.00f;
    this->InterestOffsetMultSpeed = 2.00f;
    this->InterestTerrainUpOffset = 220.00f;
    this->bEliminateYaw = true;
    this->DebugOrientScale = 400.00f;
    this->DebugTerrainUpScale = 300.00f;
    this->DebugMiscDirScale = 300.00f;
    this->DebugArrowSize = 20.00f;
    this->DebugThick = 5.00f;
    this->DebugSpecialOrientScale = 50.00f;
    this->DebugSpecialThick = 2.00f;
    this->DebugTransientDuration = 4.00f;
}



#include "IgnitionMotorbikeControlElementData.h"

UIgnitionMotorbikeControlElementData::UIgnitionMotorbikeControlElementData() {
    this->UseCenterOfMassPosition = true;
    this->ThrottleMinDeltaSpeed = 0.00f;
    this->ThrottleMaxDeltaSpeed = 100.00f;
    this->ThrottleRiseRate = 0.00f;
    this->ThrottleFallRate = 0.00f;
    this->BrakeMinDeltaSpeed = 0.00f;
    this->BrakeMaxDeltaSpeed = 200.00f;
    this->BrakeRiseRate = 0.00f;
    this->BrakeFallRate = 0.00f;
    this->ReleaseThrottleWhenBraking = false;
    this->VelocityDirectionFactor = 1.00f;
    this->DirectionFactorSpeedThreshold = 270.00f;
    this->LeanSteerErrorFilterK = 0.00f;
    this->LeanSteerErrorFilterDamp = 0.00f;
    this->LeanSteerErrorFilterUseActualLeanState = false;
    this->TargetSteerErrorFilterK = 0.00f;
    this->TargetSteerErrorFilterDamp = 0.00f;
    this->TargetTangentSteerErrorFilterK = 0.00f;
    this->TargetTangentSteerErrorFilterDamp = 0.00f;
    this->TargetSteerLeanInfluence = 0.00f;
    this->UseTargetSteerLeanInfluenceSpeedMultiplier = false;
    this->UseTargetSteerLeanInfluenceCurvatureMultiplier = false;
    this->TargetTangentSteerLeanInfluence = 0.00f;
    this->UseTargetTangentSteerLeanInfluenceSpeedMultiplier = false;
    this->UseTargetTangentSteerLeanInfluenceCurvatureMultiplier = false;
    this->UseLeanSteerBlendCurve = false;
    this->UseTargetSteerBlendCurve = false;
    this->UseTargetTangentSteerBlendCurve = false;
    this->LeanSteerConsiderTargetSideDistance = false;
    this->LeanSteerTargetSideDistanceFactor = 0.00f;
    this->TargetSteerConsiderTargetSideDistance = false;
    this->TargetSteerTargetSideDistanceFactor = 0.00f;
    this->TargetTangentSteerConsiderTargetSideDistance = false;
    this->TargetTangentSteerTargetSideDistanceFactor = 0.00f;
    this->SteerReactivity = 0.75f;
    this->UseSteerReactivityMultiplierCurve = false;
    this->SteerReactivityExponent = 4.00f;
    this->LeanSteerAccountForSlope = false;
    this->LeanSteerAccountForBanking = false;
    this->LeanSteerBankingInfluence = 1.00f;
    this->SteerAccountForBanking = false;
    this->CurvatureLookAheadTime = 0.00f;
    this->UseBlendedErrorFilter = false;
    this->BlendedErrorFilterK = 400.00f;
    this->BlendedErrorFilterDamp = 80.00f;
    this->ApplyBlendedErrorFilterDeltaThreshold = -1.00f;
    this->bInterpolateBlendedErrorFilteredValues = false;
    this->DoNotApplyBlendedErrorFilterOnStraightThreshold = -1.00f;
    this->UseSteerFilter = false;
    this->SteerFilterK = 400.00f;
    this->SteerFilterDamp = 80.00f;
    this->ApplySteerFilterDeltaThreshold = -1.00f;
    this->bInterpolateSteerFilteredValues = false;
    this->DoNotApplySteerFilterOnStraightThreshold = -1.00f;
    this->EnableUndersteerControl = true;
    this->UndersteerControlMinSpeed = 80.00f;
    this->JumpMaxSteerCorrection = 0.00f;
    this->DistancePercentageFromMarkerToApplyMaxCorrection = 0.00f;
}



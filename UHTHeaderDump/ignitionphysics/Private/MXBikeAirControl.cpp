#include "MXBikeAirControl.h"

UMXBikeAirControl::UMXBikeAirControl(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ElementName = TEXT("MXBikeAirControl");
    this->ScrubMinSpeed = 45.00f;
    this->ScrubMinLeanAngle = 5.00f;
    this->ScrubMinSteer = 0.10f;
    this->ScrubMinWeightLateral = 0.10f;
    this->ScrubMaxWeightLongitudinal = 0.50f;
    this->ScrubAirborneVelocityCorrection = 1.00f;
    this->ScrubRiderForce = 100.00f;
    this->ScrubSteerDeadzone = 0.00f;
    this->ScrubWeightLateralDeadzone = 0.75f;
    this->ScrubWeightLongitudinalDeadzone = 0.50f;
    this->ScrubMaxInertia = 0.00f;
    this->ScrubPitchCorrectionMaxAngle = 0.00f;
    this->ScrubPitchCorrectionSpeed = 0.00f;
    this->ScrubRollCorrectionMaxAngle = 0.00f;
    this->ScrubRollCorrectionDuration = 0.00f;
    this->ScrubSteerFactor = 1.00f;
    this->ScrubFallLeanLimitAirborne = 0.00f;
    this->ScrubFallPitchLimitAirborne = 0.00f;
    this->ScrubGripReduction = 0.00f;
    this->UseAlternativeRotationOrderInWhip = false;
    this->WhipPosErrorTime = 0.60f;
    this->WhipRiderForce = 500.00f;
    this->WhipAirborneVelocityCorrection = 1.00f;
    this->WhipMaxDeltaVelocity = 0.00f;
    this->bUseDifferentAngleRangeForInertia = false;
    this->PitchControlThrottleAngle = 0.00f;
    this->PitchControlBrakeAngle = 0.00f;
    this->PitchControlRiderPositionAngle = 0.00f;
    this->WhipHandlebarSteerInfluence = 1.00f;
    this->WhipHandlebarWeightInfluence = 1.00f;
    this->RiderInputActiveJumpTime = 1.50f;
    this->RiderAllowInAirDirectionChange = false;
    this->IsScrubbing = false;
    this->ScrubTime = 0.00f;
    this->ScrubAmplitude = 0.00f;
    this->ScrubDir = 0.00f;
    this->ScrubWeightLateral = 0.00f;
    this->ScrubSteer = 0.00f;
    this->ScrubWeightLateralAccumulator = 0.00f;
    this->ScrubSteerAccumulator = 0.00f;
    this->ScrubIntensity = 0.00f;
    this->ScrubPitchCorrection = 0.00f;
    this->ScrubRollCorrection = 0.00f;
    this->ScrubVelocityAlignmentFactor = 0.00f;
    this->ScrubRotatorSpeedScaleOnTime = 1.00f;
    this->ScrubRotatorSpeedScaleOnAngle = 1.00f;
    this->ScrubRotatorSpeedMultiplier = 1.00f;
    this->ScrubPoseSpeed = 0.00f;
    this->ScrubRollCorrectionScale = 0.00f;
    this->ScrubRollCorrectionTime = 0.00f;
    this->ScrubPoseErrorTimeScaleOnTime = 1.00f;
    this->WhipRotatorSpeed = 0.00f;
    this->WhipCurrentRotatorAngle = 0.00f;
    this->RiderInput = 0.00f;
    this->VelocityAlignment = 0.00f;
    this->JumpTime = 0.00f;
    this->JumpDirectionAngle = 0.00f;
    this->JumpDirectionDeltaAngle = 0.00f;
    this->JumpCorrectionScale = 1.00f;
    this->BikeInputHandler = NULL;
}

bool UMXBikeAirControl::IsDoingScrub() const {
    return false;
}

float UMXBikeAirControl::GetScrubIntensity() const {
    return 0.0f;
}

float UMXBikeAirControl::GetScrubDirection() const {
    return 0.0f;
}



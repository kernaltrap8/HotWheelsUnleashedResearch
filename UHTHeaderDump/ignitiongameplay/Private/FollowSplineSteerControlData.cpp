#include "FollowSplineSteerControlData.h"

UFollowSplineSteerControlData::UFollowSplineSteerControlData() {
    this->MinLeanLimitSpeedThreshold = 694.00f;
    this->VelocityDirectionFactor = 1.00f;
    this->DirectionFactorSpeedThreshold = 80.00f;
    this->MinSpeedThreshold = 700.00f;
    this->MaxSpeedThreshold = 2700.00f;
    this->TargetDirectionFactor = 1.00f;
    this->MinTargetDirectionFactor = 1.00f;
    this->MaxTargetDirectionFactor = 1.00f;
    this->TangentDirectionFactor = 0.00f;
    this->MinTangentDirectionFactor = 1.00f;
    this->MaxTangentDirectionFactor = 1.00f;
    this->LeanDirectionFactor = 0.00f;
    this->MinLeanDirectionFactor = 0.00f;
    this->MaxLeanDirectionFactor = 0.00f;
    this->MinInputAngle = 5.00f;
    this->MaxInputAngle = 55.00f;
    this->MinSteerProportionalK = 5.00f;
    this->MaxSteerProportionalK = 5.00f;
    this->MinSteerIntegralK = 0.00f;
    this->MaxSteerIntegralK = 0.00f;
    this->MinSteerDerivativeK = 0.03f;
    this->MaxSteerDerivativeK = 0.03f;
    this->SteerInterpolator = 1.00f;
    this->SteerReactivity = 0.00f;
    this->SteerReactivityExponent = 2.00f;
    this->UseLeanLimit = true;
    this->MinInvRadiusToCorrectOversteer = 999.00f;
    this->AdditionalSteerOnExitCurve = 0.00f;
}



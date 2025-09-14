#include "IgnitionTargetInfo.h"

UIgnitionTargetInfo::UIgnitionTargetInfo() {
    this->NearestPlayerVehiclePawn = NULL;
}

void UIgnitionTargetInfo::TeleportSideDistance(float TargetSideDistance) {
}

void UIgnitionTargetInfo::SetupSideDistanceFilter(float InTargetMovementTimeScale, float InTargetMovementLinearity, float InBorderLimit) {
}

void UIgnitionTargetInfo::SetupParams(float InSideTargetMovementSpeed, float InSideTargetIdleMovementSpeed, float InBorderLimit) {
}

void UIgnitionTargetInfo::SetTargetSuggestedSpeed(float InSpeed) {
}

void UIgnitionTargetInfo::SetTargetSideDistance(float TargetSideDistance) {
}

void UIgnitionTargetInfo::SetTargetRotation(const FQuat& InTargetRotation) {
}

void UIgnitionTargetInfo::SetTargetMovementSpeedScale(float SpeedScale) {
}

void UIgnitionTargetInfo::SetMaxSpeed(float InMaxSpeed) {
}

void UIgnitionTargetInfo::MoveTargetDistance(AIgnitionAIController* AIController, float TargetDistance, const USplineTracker* SplineTracker, float CurrentSpeed, float SuggestedSpeedLookAheadTime, float SuggestedSpeedLookAheadBlendFactor, float DeltaSeconds, float AIBorderBlendFactor, float SpeedDifficultyBlendFactor) {
}

FTransform UIgnitionTargetInfo::GetTargetTransform() const {
    return FTransform{};
}

float UIgnitionTargetInfo::GetTargetSuggestedSpeed() const {
    return 0.0f;
}

float UIgnitionTargetInfo::GetTargetSideDistance() const {
    return 0.0f;
}

float UIgnitionTargetInfo::GetTargetRightBorder() const {
    return 0.0f;
}

float UIgnitionTargetInfo::GetTargetLeftBorder() const {
    return 0.0f;
}

float UIgnitionTargetInfo::GetTargetInvCurveRadius() const {
    return 0.0f;
}

float UIgnitionTargetInfo::GetTargetDistance() const {
    return 0.0f;
}

FTransform UIgnitionTargetInfo::GetTargetBaseTransform() const {
    return FTransform{};
}

FTransform UIgnitionTargetInfo::GetSuggestedSpeedTargetTransform() const {
    return FTransform{};
}

float UIgnitionTargetInfo::GetSuggestedSpeedTargetDistance() const {
    return 0.0f;
}

float UIgnitionTargetInfo::GetRightBorder() const {
    return 0.0f;
}

float UIgnitionTargetInfo::GetLeftBorder() const {
    return 0.0f;
}

float UIgnitionTargetInfo::GetIdealTargetSuggestedSpeed() const {
    return 0.0f;
}

float UIgnitionTargetInfo::GetCurrentSideDistance() const {
    return 0.0f;
}



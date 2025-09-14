#include "IgnitionVehicleReferenceSpeed.h"

UIgnitionVehicleReferenceSpeed::UIgnitionVehicleReferenceSpeed() {
    this->Vehicle = NULL;
}

void UIgnitionVehicleReferenceSpeed::SetSplinesForReferenceSpeed(const TArray<UIgnitionSplineInterface*>& InSplines) {
}

void UIgnitionVehicleReferenceSpeed::SetRefSpeedMultiplier(float InMultiplier) {
}

void UIgnitionVehicleReferenceSpeed::Initialize(APhysicsVehiclePawn* InPawn, bool InForceSplineInitialization) {
}

float UIgnitionVehicleReferenceSpeed::GetRubberbandSpeed(const UIgnitionSplineInterface* InSpline, float InDistance, float InRubberbandLevel) {
    return 0.0f;
}

float UIgnitionVehicleReferenceSpeed::GetRubberbandSlowerSpeed(const UIgnitionSplineInterface* InSpline, float InDistance) {
    return 0.0f;
}

float UIgnitionVehicleReferenceSpeed::GetRubberbandFasterSpeed(const UIgnitionSplineInterface* InSpline, float InDistance) {
    return 0.0f;
}

float UIgnitionVehicleReferenceSpeed::GetRefSpeedMultiplier() const {
    return 0.0f;
}

float UIgnitionVehicleReferenceSpeed::GetReferenceSpeed(const UIgnitionSplineInterface* InSpline, float InDistance, float InMinMaxFactor) {
    return 0.0f;
}

float UIgnitionVehicleReferenceSpeed::GetRealisticSpeed(const UIgnitionSplineInterface* InSpline, float InDistance, float InMinMaxFactor) {
    return 0.0f;
}

float UIgnitionVehicleReferenceSpeed::GetMinReferenceSpeed(const UIgnitionSplineInterface* InSpline, float InDistance) {
    return 0.0f;
}

float UIgnitionVehicleReferenceSpeed::GetMinRealisticSpeed(const UIgnitionSplineInterface* InSpline, float InDistance) {
    return 0.0f;
}

float UIgnitionVehicleReferenceSpeed::GetMaxReferenceSpeed(const UIgnitionSplineInterface* InSpline, float InDistance) {
    return 0.0f;
}

float UIgnitionVehicleReferenceSpeed::GetMaxRealisticSpeed(const UIgnitionSplineInterface* InSpline, float InDistance) {
    return 0.0f;
}

float UIgnitionVehicleReferenceSpeed::GetHumanReferenceSpeed(const UIgnitionSplineInterface* InSpline, float InDistance) const {
    return 0.0f;
}

float UIgnitionVehicleReferenceSpeed::GetHumanRealisticSpeed(const UIgnitionSplineInterface* InSpline, float InDistance) {
    return 0.0f;
}

void UIgnitionVehicleReferenceSpeed::ForceRecalculateReferenceSpeed() {
}

void UIgnitionVehicleReferenceSpeed::ClearReferenceSpeed() {
}

void UIgnitionVehicleReferenceSpeed::AddSplinesForReferenceSpeed(const TArray<UIgnitionSplineInterface*>& InSplines) {
}



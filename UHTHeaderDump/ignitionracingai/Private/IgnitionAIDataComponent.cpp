#include "IgnitionAIDataComponent.h"

UIgnitionAIDataComponent::UIgnitionAIDataComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->IgnitionVehicleReferenceSpeedClass = NULL;
    this->LateralAccelerationMultiplierDry = 1.00f;
    this->LateralAccelerationMultiplierWet = 1.00f;
    this->LongitudinalAccelerationMultiplierDry = 1.00f;
    this->LongitudinalAccelerationMultiplierWet = 1.00f;
    this->LongitudinalAccelerationScale = 1.00f;
    this->LateralAccelerationScale = 1.00f;
    this->LongitudinalRubberbandFasterMultiplier = 1.02f;
    this->LongitudinalRubberbandSlowerMultiplier = 0.98f;
    this->bUseLongitudinalRubberbandMultiplierCurve = false;
    this->LateralRubberbandFasterMultiplier = 1.00f;
    this->LateralRubberbandSlowerMultiplier = 1.00f;
    this->bUseLateralRubberbandMultiplierCurve = false;
    this->AIDataComponentsDataTable = NULL;
    this->AIDataComponentsByMeterDataTable = NULL;
    this->OptimizationTrackDataTable = NULL;
    this->DryName = TEXT("Dry");
    this->WetName = TEXT("Wet");
    this->TrackMultipliersDataTable = NULL;
    this->CustomNeuralDifficultyDataTable = NULL;
    this->CustomLongitudinalMultiplierScaleDataTable = NULL;
    this->CopyCustomLateralMultiplierScaleFromLongitudinal = false;
    this->CustomLateralMultiplierScaleDataTable = NULL;
    this->PilotSkillsDataTable = NULL;
    this->EnableNeuralNetworkPilot = false;
    this->bEnableNeuralAsync = false;
    this->UseConstantAIInterval = true;
    this->NeuralAIFolder = TEXT("Agents");
    this->ModernNeuralNetworkPilot = NULL;
    this->DifficultyLevel = 1.00f;
    this->NeuralDifficultyLevel = 1.00f;
    this->ShowDebug = false;
    this->ShowDebugHUD = false;
    this->IgnitionVehicleReferenceSpeed = NULL;
}

void UIgnitionAIDataComponent::SetRefSpeedMultiplier(float InMultiplier) {
}

void UIgnitionAIDataComponent::SetDifficultyLevel(float InValue) {
}

void UIgnitionAIDataComponent::InitializeReferenceSpeed(bool InForceSplineInitialization) {
}

void UIgnitionAIDataComponent::InitializeData() {
}

float UIgnitionAIDataComponent::GetRubberbandSpeed(const UIgnitionSplineInterface* InSpline, float InDistance, float InRubberbandLevel) {
    return 0.0f;
}

float UIgnitionAIDataComponent::GetRubberbandSlowerSpeed(const UIgnitionSplineInterface* InSpline, float InDistance) {
    return 0.0f;
}

void UIgnitionAIDataComponent::GetRubberbandSlowerMultipliers(float& OutLongitudinal, float& OutLateral) const {
}

void UIgnitionAIDataComponent::GetRubberbandMultipliers(float& OutLongitudinalFaster, float& OutLongitudinalSlower, float& OutLateralFaster, float& OutLateralSlower) const {
}

float UIgnitionAIDataComponent::GetRubberbandFasterSpeed(const UIgnitionSplineInterface* InSpline, float InDistance) {
    return 0.0f;
}

void UIgnitionAIDataComponent::GetRubberbandFasterMultipliers(float& OutLongitudinal, float& OutLateral) const {
}

float UIgnitionAIDataComponent::GetRefSpeedMultiplier() {
    return 0.0f;
}

float UIgnitionAIDataComponent::GetReferenceSpeed(const UIgnitionSplineInterface* InSpline, float InDistance, float InMinMaxFactor) {
    return 0.0f;
}

float UIgnitionAIDataComponent::GetRealisticSpeed(const UIgnitionSplineInterface* InSpline, float InDistance, float InMinMaxFactor) {
    return 0.0f;
}

float UIgnitionAIDataComponent::GetNeuralDifficultyLevel() const {
    return 0.0f;
}

float UIgnitionAIDataComponent::GetMinReferenceSpeed(const UIgnitionSplineInterface* InSpline, float InDistance) {
    return 0.0f;
}

float UIgnitionAIDataComponent::GetMinRealisticSpeed(const UIgnitionSplineInterface* InSpline, float InDistance) {
    return 0.0f;
}

float UIgnitionAIDataComponent::GetMaxReferenceSpeed(const UIgnitionSplineInterface* InSpline, float InDistance) {
    return 0.0f;
}

float UIgnitionAIDataComponent::GetMaxRealisticSpeed(const UIgnitionSplineInterface* InSpline, float InDistance) {
    return 0.0f;
}

float UIgnitionAIDataComponent::GetLongitudinalRubberbandSlowerMultiplier() const {
    return 0.0f;
}

void UIgnitionAIDataComponent::GetLongitudinalRubberbandMultipliers(float& OutFaster, float& OutSlower) const {
}

float UIgnitionAIDataComponent::GetLongitudinalRubberbandFasterMultiplier() const {
    return 0.0f;
}

float UIgnitionAIDataComponent::GetLateralRubberbandSlowerMultiplier() const {
    return 0.0f;
}

void UIgnitionAIDataComponent::GetLateralRubberbandMultipliers(float& OutFaster, float& OutSlower) const {
}

float UIgnitionAIDataComponent::GetLateralRubberbandFasterMultiplier() const {
    return 0.0f;
}

float UIgnitionAIDataComponent::GetHumanReferenceSpeed(const UIgnitionSplineInterface* InSpline, float InDistance) const {
    return 0.0f;
}

float UIgnitionAIDataComponent::GetHumanRealisticSpeed(const UIgnitionSplineInterface* InSpline, float InDistance) {
    return 0.0f;
}

float UIgnitionAIDataComponent::GetDifficultyLevel() const {
    return 0.0f;
}

void UIgnitionAIDataComponent::ForceRecalculateReferenceSpeed() {
}

void UIgnitionAIDataComponent::ClearReferenceSpeed() {
}

void UIgnitionAIDataComponent::AddSplinesForReferenceSpeed(TArray<UIgnitionSplineInterface*> Splines) {
}



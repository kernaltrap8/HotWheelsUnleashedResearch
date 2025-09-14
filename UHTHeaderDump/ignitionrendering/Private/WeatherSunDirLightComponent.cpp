#include "WeatherSunDirLightComponent.h"

UWeatherSunDirLightComponent::UWeatherSunDirLightComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->NorthOffset = 0.00f;
    this->VariabilityCurveHandle = NULL;
}

void UWeatherSunDirLightComponent::SetOrientationCurveValueAtTime(float InTime, float InValue) {
}

void UWeatherSunDirLightComponent::SetElevationCurveValueAtTime(float InTime, float InValue) {
}

void UWeatherSunDirLightComponent::GetOwnedGameplayTags(FGameplayTagContainer& TagContainer) const {
}

void UWeatherSunDirLightComponent::ClearOrientationCurve() {
}

void UWeatherSunDirLightComponent::ClearElevationCurve() {
}



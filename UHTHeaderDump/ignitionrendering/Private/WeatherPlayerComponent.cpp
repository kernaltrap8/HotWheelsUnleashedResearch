#include "WeatherPlayerComponent.h"

UWeatherPlayerComponent::UWeatherPlayerComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAutoActivate = true;
    this->bUseTimeOfDayForWeatherEvoTime = true;
    this->bSetTimeRunning = false;
}

void UWeatherPlayerComponent::SetTimeSpeed(float InSpeed, bool bWeatherEvolutionTimeTimetrack) {
}

void UWeatherPlayerComponent::SetNormTime(float InNormTime, bool bWeatherEvolutionTimeTimetrack) {
}

float UWeatherPlayerComponent::GetTimeSpeed(bool bWeatherEvolutionTimeTimetrack) const {
    return 0.0f;
}

FString UWeatherPlayerComponent::GetTimeAsString(bool bWeatherEvolutionTimeTimetrack) const {
    return TEXT("");
}

void UWeatherPlayerComponent::GetOwnedGameplayTags(FGameplayTagContainer& TagContainer) const {
}

float UWeatherPlayerComponent::GetNormTime(bool bWeatherEvolutionTimeTimetrack) const {
    return 0.0f;
}



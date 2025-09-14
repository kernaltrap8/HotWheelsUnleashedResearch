#include "WeatherRainParticlesComponent.h"

UWeatherRainParticlesComponent::UWeatherRainParticlesComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bOutputRainVelocity = false;
}

void UWeatherRainParticlesComponent::GetOwnedGameplayTags(FGameplayTagContainer& TagContainer) const {
}



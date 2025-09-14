#include "WeatherPerformanceComponent.h"

UWeatherPerformanceComponent::UWeatherPerformanceComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAutoActivate = true;
}

void UWeatherPerformanceComponent::GetOwnedGameplayTags(FGameplayTagContainer& TagContainer) const {
}



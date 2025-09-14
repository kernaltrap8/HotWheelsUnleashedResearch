#include "WeatherSkyLightComponent.h"

UWeatherSkyLightComponent::UWeatherSkyLightComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->VariabilityCurveHandle = NULL;
}

void UWeatherSkyLightComponent::GetOwnedGameplayTags(FGameplayTagContainer& TagContainer) const {
}



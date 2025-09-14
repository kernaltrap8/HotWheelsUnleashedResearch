#include "WeatherDirLightComponent.h"

UWeatherDirLightComponent::UWeatherDirLightComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bFullDayMovementSun = true;
    this->VariabilityCurveHandle = NULL;
}

void UWeatherDirLightComponent::GetOwnedGameplayTags(FGameplayTagContainer& TagContainer) const {
}



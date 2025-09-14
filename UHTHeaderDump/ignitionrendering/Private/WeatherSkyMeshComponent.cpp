#include "WeatherSkyMeshComponent.h"

UWeatherSkyMeshComponent::UWeatherSkyMeshComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->SkyMaterialSetup = NULL;
    this->SkyMaterialInstance = NULL;
    this->VariabilityCurveHandle = NULL;
}

void UWeatherSkyMeshComponent::GetOwnedGameplayTags(FGameplayTagContainer& TagContainer) const {
}



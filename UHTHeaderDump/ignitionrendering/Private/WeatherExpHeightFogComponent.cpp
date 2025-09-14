#include "WeatherExpHeightFogComponent.h"

UWeatherExpHeightFogComponent::UWeatherExpHeightFogComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->FogDataAsset = NULL;
    this->VariabilityCurveHandle = NULL;
}

void UWeatherExpHeightFogComponent::GetOwnedGameplayTags(FGameplayTagContainer& TagContainer) const {
}



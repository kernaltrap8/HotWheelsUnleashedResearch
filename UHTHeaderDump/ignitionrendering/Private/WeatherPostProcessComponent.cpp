#include "WeatherPostProcessComponent.h"

UWeatherPostProcessComponent::UWeatherPostProcessComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->PostProcessDataAsset = NULL;
    this->VariabilityCurveHandle = NULL;
    this->SpawnedComponent = NULL;
}

UPostProcessComponent* UWeatherPostProcessComponent::GetSpawnedPostProcess() {
    return NULL;
}

void UWeatherPostProcessComponent::GetOwnedGameplayTags(FGameplayTagContainer& TagContainer) const {
}



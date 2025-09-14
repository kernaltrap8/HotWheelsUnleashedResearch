#include "WeatherSceneContextComponent.h"

UWeatherSceneContextComponent::UWeatherSceneContextComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAutoActivate = true;
    this->WeatherParametersCollection = NULL;
    this->bForceRainCrowd = false;
}

void UWeatherSceneContextComponent::OnLevelRemovedFromWorld(ULevel* InLevel, UWorld* InWorld) {
}

void UWeatherSceneContextComponent::OnLevelAddedToWorld(ULevel* InLevel, UWorld* InWorld) {
}

void UWeatherSceneContextComponent::ManageNewLevelAsync(ULevel* InLevel) {
}

void UWeatherSceneContextComponent::ManageNewLevel(ULevel* InLevel) {
}

void UWeatherSceneContextComponent::GetOwnedGameplayTags(FGameplayTagContainer& TagContainer) const {
}



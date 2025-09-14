#include "WeatherDirtFXComponent.h"

UWeatherDirtFXComponent::UWeatherDirtFXComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bSpawnRainDropsUsingCameraDir = false;
    this->SpawnIncreaseFactor = 0.00f;
    this->MinimumRainThresholdValue = 0.50f;
    this->UpdateDirtEachFrame = false;
    this->DirtyEffectsTuningDataAsset = NULL;
    this->WaterPhysicalMaterial = NULL;
    this->CurrentMaterial = NULL;
    this->SpawnedComponent = NULL;
}

void UWeatherDirtFXComponent::OnPhysicalMaterialChangedUnderWheel(UPhysicalMaterial* NewMaterial, int32 WheelIndex) {
}

void UWeatherDirtFXComponent::GetOwnedGameplayTags(FGameplayTagContainer& TagContainer) const {
}



#include "WeatherSoundComponent.h"

UWeatherSoundComponent::UWeatherSoundComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAutoActivate = true;
    this->bUseLocalizedRainIntensity = true;
    this->ForcedRainIntensity = -1.00f;
    this->ForcedThunderIntensity = -1.00f;
    this->ForcedWindIntensity = -1.00f;
    this->bForceDayTime = false;
    this->ForcedDayTimeHour = 12.00f;
    this->ForcedDayTimeMinute = 0.00f;
    this->ForcedDayTimeSecond = 0.00f;
    this->AmbienceSoundManager = NULL;
}

void UWeatherSoundComponent::GetOwnedGameplayTags(FGameplayTagContainer& TagContainer) const {
}



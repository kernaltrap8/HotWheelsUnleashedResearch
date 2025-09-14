#include "IgnitionGameWeatherSoundComponent.h"

UIgnitionGameWeatherSoundComponent::UIgnitionGameWeatherSoundComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bUseLocalizedRainIntensity = true;
    this->ForcedRainIntensity = -1.00f;
    this->ForcedThunderIntensity = -1.00f;
    this->ForcedWindIntensity = -1.00f;
    this->bForceDayTime = false;
    this->ForcedDayTimeHour = 12.00f;
    this->ForcedDayTimeMinute = 0.00f;
    this->ForcedDayTimeSecond = 0.00f;
    this->OwnerWeatherActor = NULL;
    this->AmbienceSoundManager = NULL;
    this->LocalHumanVehicleRenderData = NULL;
}



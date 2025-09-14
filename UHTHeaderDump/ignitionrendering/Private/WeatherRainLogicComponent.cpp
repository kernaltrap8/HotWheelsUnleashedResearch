#include "WeatherRainLogicComponent.h"

UWeatherRainLogicComponent::UWeatherRainLogicComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bManageWetnessLogicsInBP = false;
    this->CurrentVariability = 0.00f;
    this->Cloudiness = 0.00f;
    this->RainStrength = 0.00f;
    this->Wetness = 0.00f;
    this->WetnessMin = 0.00f;
    this->WetnessMax = 0.90f;
    this->MinimumRainThresholdToAccumulateWet = 0.50f;
    this->WetnessIncrement = 0.00f;
    this->WetnessDecrement = 0.00f;
}



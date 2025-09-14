#include "WeatherLightPoleActor.h"

AWeatherLightPoleActor::AWeatherLightPoleActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->SpotlightIntensity = 0.00f;
    this->FoglightIntensity = 0.00f;
}



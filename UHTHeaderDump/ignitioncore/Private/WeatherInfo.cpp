#include "WeatherInfo.h"

FWeatherInfo::FWeatherInfo() {
    this->TimeOfDay = 0.00f;
    this->Clouds = 0.00f;
    this->Precipitations = 0.00f;
    this->bArePrecipitationsDynamic = false;
    this->bFixedSimulatedHour = false;
    this->bFixedNightHour = false;
    this->Wetness = 0.00f;
    this->AirTemperature = 0.00f;
    this->TrackTemperature = 0.00f;
    this->Humidity = 0.00f;
    this->RainToSnow = 0.00f;
}


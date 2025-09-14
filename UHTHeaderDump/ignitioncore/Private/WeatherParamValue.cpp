#include "WeatherParamValue.h"

FWeatherParamValue::FWeatherParamValue() {
    this->ParamType = EWeatherParamType::Empty;
    this->FloatValue = 0.00f;
    this->LoadedAsset = NULL;
}


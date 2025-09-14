#include "VariableWeatherLightIntensityAndColor.h"

FVariableWeatherLightIntensityAndColor::FVariableWeatherLightIntensityAndColor() {
    this->Variable_MinimumDirLightIntensityDuringRain = 0.00f;
    this->Variable_MinimumSkyLightIntensityDuringRain = 0.00f;
    this->Variable_MaxPerturbationsNumber = 0;
    this->Variable_CloudinessMin = 0.00f;
    this->Variable_CloudinessMax = 0.00f;
    this->Variable_StartPrecipitation = 0.00f;
    this->Variable_PrecipiationMax = 0.00f;
    this->Variable_WetnessMin = 0.00f;
    this->Variable_WetnessMax = 0.00f;
    this->Variable_RegeneratePerturbationAtMidnight = false;
    this->Variable_FogBlendingLength = 0.00f;
    this->Variable_FixedNightDirLightIntensity = 0.00f;
}


#include "EngineLimiterData.h"

FEngineLimiterData::FEngineLimiterData() {
    this->MaxRPMScale = 0.00f;
    this->bLimitSpeed = false;
    this->MaxSpeed = 0.00f;
    this->bIsModulatorActive = false;
    this->bEnableFakeAudio = false;
    this->Percentage = 0.00f;
    this->Frequency = 0.00f;
}


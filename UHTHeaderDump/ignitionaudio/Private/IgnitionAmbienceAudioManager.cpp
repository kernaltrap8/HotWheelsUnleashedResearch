#include "IgnitionAmbienceAudioManager.h"

UIgnitionAmbienceAudioManager::UIgnitionAmbienceAudioManager(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->LastRainIntensityValue = 0.00f;
    this->LastThunderIntensityValue = 0.00f;
    this->LastWindIntensityValue = 0.00f;
    this->LastNormalizedDayTimeValue = 0.00f;
}



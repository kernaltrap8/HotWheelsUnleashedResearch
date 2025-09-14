#include "BackfireOnGearSwitchParameters.h"

FBackfireOnGearSwitchParameters::FBackfireOnGearSwitchParameters() {
    this->bIsEnabled = false;
    this->MaxNormalizedRpm = 0.00f;
    this->MinNormalizedRpm = 0.00f;
    this->MaxIntensity = 0.00f;
    this->MinIntesity = 0.00f;
    this->OccurenceProbability = 0.00f;
    this->MinRequiredGear = 0;
}


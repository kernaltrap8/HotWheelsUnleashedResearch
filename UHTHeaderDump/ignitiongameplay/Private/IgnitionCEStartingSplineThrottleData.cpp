#include "IgnitionCEStartingSplineThrottleData.h"

UIgnitionCEStartingSplineThrottleData::UIgnitionCEStartingSplineThrottleData() {
    this->PerformanceEnabled = false;
    this->MaxDecelerationPercent = 0.05f;
    this->StartingSplinePercentage = 0.50f;
    this->DeviationLowResponsiveness = 0.15f;
    this->DeviationHighResponsiveness = 0.05f;
    this->LowResponsiveness = 0.20f;
    this->HighResponsiveness = 0.80f;
}



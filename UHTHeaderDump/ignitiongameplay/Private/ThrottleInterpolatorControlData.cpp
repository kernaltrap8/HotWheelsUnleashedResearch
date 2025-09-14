#include "ThrottleInterpolatorControlData.h"

UThrottleInterpolatorControlData::UThrottleInterpolatorControlData() {
    this->BrakeExponentialFactor = 1.00f;
    this->BrakeLinearFactor = 1.00f;
    this->ThrottleExponentialFactor = 1.00f;
    this->ThrottleLinearFactor = 1.00f;
    this->DecreasingBrakeMaxCorrectionPerSecond = 100.00f;
    this->IncreasingBrakeMaxCorrectionPerSecond = 100.00f;
    this->DecreasingThrottleMaxCorrectionPerSecond = 100.00f;
    this->IncreasingThrottleMaxCorrectionPerSecond = 100.00f;
}



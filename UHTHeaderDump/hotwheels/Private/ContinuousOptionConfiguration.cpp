#include "ContinuousOptionConfiguration.h"

UContinuousOptionConfiguration::UContinuousOptionConfiguration() {
    this->MinValue = 0.00f;
    this->MaxValue = 0.00f;
    this->StepSize = 0.01f;
    this->MinRange = -1.00f;
}

float UContinuousOptionConfiguration::GetValue() const {
    return 0.0f;
}

float UContinuousOptionConfiguration::GetPercentageValue() const {
    return 0.0f;
}



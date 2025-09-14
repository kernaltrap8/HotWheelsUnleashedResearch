#include "SliderConfiguration.h"

FSliderConfiguration::FSliderConfiguration() {
    this->MinSelectableStep = 0;
    this->MaxSelectableStep = 0;
    this->MinValue = 0.00f;
    this->MaxValue = 0.00f;
    this->Steps = 0;
    this->HiddenValues = false;
    this->IsLocked = false;
}


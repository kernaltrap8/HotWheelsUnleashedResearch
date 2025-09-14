#include "TuningComponentData.h"

FTuningComponentData::FTuningComponentData() {
    this->ModifierType = ETuningComponentModifierType::RangedMultiplier;
    this->MinMultiplier = 0.00f;
    this->MaxMultiplier = 0.00f;
    this->AbsoluteMinValue = 0.00f;
    this->AbsoluteMaxValue = 0.00f;
    this->MinAdditiveValue = 0.00f;
    this->MaxAdditiveValue = 0.00f;
}


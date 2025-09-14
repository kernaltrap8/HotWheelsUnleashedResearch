#include "TuningModifier.h"

FTuningModifier::FTuningModifier() {
    this->ModifierType = EModifierTypeEnum::ME_FixedValue;
    this->MinMultiplier = 0.00f;
    this->MaxMultiplier = 0.00f;
    this->AbsoluteMinValue = 0.00f;
    this->AbsoluteMaxValue = 0.00f;
    this->MinAdditiveValue = 0.00f;
    this->MaxAdditiveValue = 0.00f;
    this->ForceRefresh = false;
    this->InitialValue = 0.00f;
    this->InitialRefValue = 0.00f;
    this->InitialValueValid = false;
    this->InitialRefValueValid = false;
}


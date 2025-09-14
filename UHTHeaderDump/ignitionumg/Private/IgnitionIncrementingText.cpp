#include "IgnitionIncrementingText.h"

UIgnitionIncrementingText::UIgnitionIncrementingText() {
    this->AnimationCompleteTime = 0.00f;
    this->RoundingMode = HalfToZero;
    this->AlwaysSign = false;
    this->UseGrouping = true;
    this->MinimumIntegralDigits = 1.00f;
    this->MaximumIntegralDigits = 324.00f;
    this->MinimumFractionalDigits = 0.00f;
    this->MaximumFractionalDigits = 3.00f;
    this->CurrentValue = 0.00f;
    this->TargetValue = 0.00f;
    this->ValueTextRef = NULL;
}

void UIgnitionIncrementingText::UpdateValue_Implementation(float InValue) {
}

void UIgnitionIncrementingText::SetValue(float InValue) {
}

void UIgnitionIncrementingText::OnStartTextIncrement_Implementation() {
}

void UIgnitionIncrementingText::OnCompleteTextIncrement_Implementation() {
}


void UIgnitionIncrementingText::AnimateToValue(float InValue, float StartingValue) {
}



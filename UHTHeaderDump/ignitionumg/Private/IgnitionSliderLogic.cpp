#include "IgnitionSliderLogic.h"

UIgnitionSliderLogic::UIgnitionSliderLogic() {
    this->DecreaseButton = NULL;
    this->IncreaseButton = NULL;
}

void UIgnitionSliderLogic::SetValue(float InValue) {
}

void UIgnitionSliderLogic::Setup(const FSliderConfiguration& InConfiguration) {
}

void UIgnitionSliderLogic::SetStep(int32 InStep) {
}

void UIgnitionSliderLogic::SetIsLocked_Implementation(bool InIsLocked) {
}

void UIgnitionSliderLogic::InitializeSwitch(UIgnitionArrowButton* InDecreaseButton, UIgnitionArrowButton* InIncreaseButton) {
}

void UIgnitionSliderLogic::IncreaseButtonClicked(UIgnitionButtonUserWidget* Button) {
}

float UIgnitionSliderLogic::GetCurrentValue() const {
    return 0.0f;
}

int32 UIgnitionSliderLogic::GetCurrentStep() const {
    return 0;
}

void UIgnitionSliderLogic::FreeSlider() {
}

void UIgnitionSliderLogic::DecreaseButtonClicked(UIgnitionButtonUserWidget* Button) {
}

void UIgnitionSliderLogic::BlinkIncreaseButton() {
}

void UIgnitionSliderLogic::BlinkDecreaseButton() {
}



#include "IgnitionSliderView.h"

UIgnitionSliderView::UIgnitionSliderView() {
    this->Mode = EContainerMode::StopAtBorder;
    this->Controller = NULL;
    this->PreviousButton = NULL;
    this->NextButton = NULL;
}

void UIgnitionSliderView::UpdateMinimumLimit(bool AtLimit) {
}

void UIgnitionSliderView::UpdateMaximumLimit(bool AtLimit) {
}


void UIgnitionSliderView::UpdateCurrentValue_Implementation(float NewValue) {
}

void UIgnitionSliderView::UnbindEvents() {
}

void UIgnitionSliderView::SetValue(float NewValue) {
}

void UIgnitionSliderView::Setup(const FSliderConfiguration& InConfiguration) {
}


void UIgnitionSliderView::SetSliderId(const FName& NewId) {
}

void UIgnitionSliderView::SetLock_Implementation(bool NewIsLocked) {
}

bool UIgnitionSliderView::IsLocked() {
    return false;
}

void UIgnitionSliderView::InitializeController() {
}

void UIgnitionSliderView::HandleButtonLimit(bool AtLimit, UIgnitionArrowButton* Button) {
}

void UIgnitionSliderView::GoToPreviousItem() {
}

void UIgnitionSliderView::GoToNextItem() {
}

float UIgnitionSliderView::GetValue() const {
    return 0.0f;
}


float UIgnitionSliderView::GetPercentage() const {
    return 0.0f;
}

FName UIgnitionSliderView::GetId() const {
    return NAME_None;
}

int32 UIgnitionSliderView::GetCurrentStep() const {
    return 0;
}

void UIgnitionSliderView::BindEvents() {
}

bool UIgnitionSliderView::AreValuesHidden() {
    return false;
}



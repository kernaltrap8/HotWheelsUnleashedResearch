#include "OptionWidget.h"

UOptionWidget::UOptionWidget() {
    this->bHideArrowsWhenLocked = true;
    this->NavigationOrientation = Orient_Horizontal;
    this->DecrementButton = NULL;
    this->IncrementButton = NULL;
    this->OptionImage = NULL;
    this->LockedFocusAnimation = NULL;
    this->LockedUnfocusAnimation = NULL;
}

void UOptionWidget::SetConfiguration(const FUIOptionConfiguration& InOptionConfiguration) {
}



void UOptionWidget::OnArrowButtonClicked(UIgnitionButtonUserWidget* InButton) {
}

void UOptionWidget::InitConfiguration_Implementation(const FUIOptionConfiguration& InOptionConfiguration) {
}

FUIOptionConfiguration UOptionWidget::GetUIOptionConfiguration() const {
    return FUIOptionConfiguration{};
}

FText UOptionWidget::GetOptionValue() {
    return FText::GetEmpty();
}

FText UOptionWidget::GetOptionTitle() {
    return FText::GetEmpty();
}

bool UOptionWidget::CanIncrement() {
    return false;
}

bool UOptionWidget::CanDecrement() {
    return false;
}



#include "NumericSelectionButtonWidget.h"

UNumericSelectionButtonWidget::UNumericSelectionButtonWidget() {
    this->bHideArrowsWhenLocked = true;
    this->bHideIneffectiveSwitchButton = true;
    this->NavigationOrientation = Orient_Horizontal;
    this->DecrementButton = NULL;
    this->IncrementButton = NULL;
    this->MinValue = 1;
    this->MaxValue = 10;
    this->Step = 1;
    this->CurrentValue = 0;
    this->SwitchButtonDisabledVisibility = ESlateVisibility::Hidden;
    this->SwitchButtonEnabledVisibility = ESlateVisibility::Visible;
}

void UNumericSelectionButtonWidget::SetRange(int32 InMinValue, int32 InMaxValue) {
}

void UNumericSelectionButtonWidget::SetMinValue(int32 InMinValue) {
}

void UNumericSelectionButtonWidget::SetMaxValue(int32 InMaxValue) {
}

void UNumericSelectionButtonWidget::SetCurrentValue(int32 InCurrentValue) {
}



void UNumericSelectionButtonWidget::OnArrowButtonClicked(UIgnitionButtonUserWidget* InButton) {
}

int32 UNumericSelectionButtonWidget::GetMinValue() const {
    return 0;
}

int32 UNumericSelectionButtonWidget::GetMaxValue() const {
    return 0;
}

int32 UNumericSelectionButtonWidget::GetCurrentValue() const {
    return 0;
}

bool UNumericSelectionButtonWidget::CanIncrement() const {
    return false;
}

bool UNumericSelectionButtonWidget::CanDecrement() const {
    return false;
}



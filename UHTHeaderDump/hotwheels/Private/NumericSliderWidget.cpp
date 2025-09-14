#include "NumericSliderWidget.h"

UNumericSliderWidget::UNumericSliderWidget() {
    this->DecrementButton = NULL;
    this->IncrementButton = NULL;
    this->NavigationOrientation = Orient_Horizontal;
    this->MinValue = 0.00f;
    this->MaxValue = 1.00f;
    this->IncrementValue = 0.10f;
}





void UNumericSliderWidget::OnArrowButtonClicked(UIgnitionButtonUserWidget* InButton) {
}



#include "OptionsListWidget.h"

UOptionsListWidget::UOptionsListWidget() {
    this->ElementsEnterAnimationDelay = 0.00f;
    this->EditableTextOptionWidgetClass = NULL;
    this->OptionsContainer = NULL;
    this->EnterAnimation = NULL;
    this->EnterAnimationManager = NULL;
}

void UOptionsListWidget::PlayEnterAnimation_Implementation() {
}

void UOptionsListWidget::OnTextEntryOptionValueChanged(UEditableTextOptionWidget* Widget) {
}

void UOptionsListWidget::OnOptionIncrement(UOptionWidget* Widget) {
}

void UOptionsListWidget::OnOptionFocusReceived(const UIgnitionFocusableWidget* Widget) {
}

void UOptionsListWidget::OnOptionFocusLost(const UIgnitionFocusableWidget* Widget) {
}

void UOptionsListWidget::OnOptionDecrement(UOptionWidget* Widget) {
}



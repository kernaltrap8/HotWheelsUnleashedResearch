#include "GridSelectionWidget.h"

UGridSelectionWidget::UGridSelectionWidget() {
    this->ElementsClass = NULL;
    this->ElementsFillerClass = NULL;
    this->RowNumber = 1;
    this->ColumnNumber = 1;
    this->ElementsEnterAnimationDelay = 0.00f;
    this->EnterAnimation = NULL;
    this->EnterAnimationManager = NULL;
    this->Container = NULL;
}

void UGridSelectionWidget::OnElementFocused(const UIgnitionFocusableWidget* InElement) {
}

void UGridSelectionWidget::OnElementClicked(UIgnitionButtonUserWidget* InElement) {
}



#include "SelectionButtonUserWidget.h"

USelectionButtonUserWidget::USelectionButtonUserWidget() {
    this->DataModel = NULL;
    this->InstantFocusAnimation = NULL;
    this->InstantUnfocusAnimation = NULL;
    this->LockedInstantFocusAnimation = NULL;
    this->LockedInstantUnfocusAnimation = NULL;
}

void USelectionButtonUserWidget::SetDataModel_Implementation(UItemModel* InDataModel) {
}

void USelectionButtonUserWidget::OnDataModelRefreshed_Implementation() {
}

UItemModel* USelectionButtonUserWidget::GetDataModel_Implementation() const {
    return NULL;
}

UWidgetAnimation* USelectionButtonUserWidget::GetCurrentUnfocusAnimation() const {
    return NULL;
}

UWidgetAnimation* USelectionButtonUserWidget::GetCurrentFocusAnimation() const {
    return NULL;
}

void USelectionButtonUserWidget::BeforeModelShiftingFocusChange_Implementation() {
}

void USelectionButtonUserWidget::BeforeModelRefresh_Implementation() {
}

void USelectionButtonUserWidget::AfterModelShiftingFocusChange_Implementation() {
}

void USelectionButtonUserWidget::AfterModelRefresh_Implementation() {
}



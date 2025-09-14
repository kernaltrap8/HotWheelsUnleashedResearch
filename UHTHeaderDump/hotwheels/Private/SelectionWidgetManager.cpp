#include "SelectionWidgetManager.h"

USelectionWidgetManager::USelectionWidgetManager() {
    this->DefaultModel = NULL;
}

void USelectionWidgetManager::OnValueSelectionConfirmed(const FName& InInSelectedValue) {
}

void USelectionWidgetManager::OnValueSelectionChanged(const FName& InOldSelectedValue, const FName& InNewSelectedValue) {
}

void USelectionWidgetManager::OnSelectionDomainEnded(bool bIsTryingToSelectNext) {
}

void USelectionWidgetManager::OnModelSelectionConfirmed(const UItemModel* InSelectedModel, const FName& InHoldAction) {
}

void USelectionWidgetManager::OnModelSelectionChanged(const UItemModel* InOldSelectedModel, const UItemModel* InNewSelectedModel) {
}



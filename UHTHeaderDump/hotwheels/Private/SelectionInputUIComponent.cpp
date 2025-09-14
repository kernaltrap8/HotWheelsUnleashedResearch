#include "SelectionInputUIComponent.h"

USelectionInputUIComponent::USelectionInputUIComponent() {
    this->DLCShopButtonId = TEXT("DLCShop");
}

void USelectionInputUIComponent::OnSelectionModelRefreshed(const UItemModel* InRefreshedModel) {
}

void USelectionInputUIComponent::OnSelectionConfirmed(const UItemModel* InSelectedModel, const FName& InHoldAction) {
}

void USelectionInputUIComponent::OnSelectionChanged(const UItemModel* OldSelectionModel, const UItemModel* NewSelectionModel) {
}



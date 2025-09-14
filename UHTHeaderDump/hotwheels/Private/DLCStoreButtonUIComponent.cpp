#include "DLCStoreButtonUIComponent.h"

UDLCStoreButtonUIComponent::UDLCStoreButtonUIComponent() {
    this->CurrentItemModel = NULL;
}

void UDLCStoreButtonUIComponent::OnSelectionChanged(const UItemModel* InOldSelectionModel, const UItemModel* InNewSelectionModel) {
}

void UDLCStoreButtonUIComponent::OnModelRefreshed(const UItemModel* InItemModel) {
}



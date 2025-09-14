#include "DLCStoreDLCSelection.h"

UDLCStoreDLCSelection::UDLCStoreDLCSelection() {
    this->PageClass = NULL;
    this->PlatformStoreNavBarButtonID = TEXT("DLCPlatformStoreBTN");
    this->SeasonTransition = TEXT("Season");
    this->SeasonTab = TEXT("Season");
    this->DLCPage = NULL;
    this->DLCStoreManager = NULL;
    this->DefaultItemModel = NULL;
    this->CurrentSelectedItem = NULL;
    this->StoreNavBarButtonID = TEXT("Select");
    this->SpotlightTabName = TEXT("SpotLight");
}

void UDLCStoreDLCSelection::OnNavBarInteraction(const FName& ButtonId) {
}

void UDLCStoreDLCSelection::OnItemChanged(const UItemModel* OldSelectedItem, const UItemModel* NewSelectedItem) {
}

void UDLCStoreDLCSelection::OnDLCSelected(const UItemModel* SelectedItem, const FName& HoldActionName) {
}



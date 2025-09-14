#include "ItemModelsFilterUIComponent.h"

UItemModelsFilterUIComponent::UItemModelsFilterUIComponent() {
    this->FiltersDialogClass = NULL;
    this->ConfirmDialogResponse = EIgnitionDialogResponse::Confirm;
    this->bIsProceedEnabledIfNoModels = false;
    this->bIsSwitchFiltersOverrideEnabled = false;
    this->FiltersDialog = NULL;
}

void UItemModelsFilterUIComponent::OnFriendsRetrieved(bool bSuccess, const FMileNetFriendsMap& Friends) {
}

void UItemModelsFilterUIComponent::OnFiltersSelectionChanged() {
}



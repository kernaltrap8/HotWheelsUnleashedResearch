#include "CreateNewCustomTrackFsmState.h"

UCreateNewCustomTrackFsmState::UCreateNewCustomTrackFsmState() {
    this->PageClass = NULL;
    this->BackAction = TEXT("NavBar");
    this->BackParameter = TEXT("Back");
    this->DLCShopNavigationButtonId = TEXT("DLCShop");
    this->ProceedButtonId = TEXT("Proceed");
    this->BackTransition = TEXT("Back");
    this->ProceedTransition = TEXT("Proceed");
    this->Page = NULL;
    this->CurrentItem = NULL;
    this->UIPlayerController = NULL;
}

void UCreateNewCustomTrackFsmState::OnNavBarButtonInteraction(const FName& InButtonId) {
}

void UCreateNewCustomTrackFsmState::OnEnvironmentConfirmed(const UItemModel* InSelectedModel, const FName& InHoldAction) {
}

void UCreateNewCustomTrackFsmState::OnEnvironmentChanged(const UItemModel* OldSelectedModel, const UItemModel* NewSelectedModel) {
}



#include "TimeShopFSMState.h"

UTimeShopFSMState::UTimeShopFSMState() {
    this->PageClass = NULL;
    this->BackNavigationButtonId = TEXT("Back");
    this->PreviewNavigationButtonId = TEXT("TimeShop_Preview");
    this->BackTransition = TEXT("Back");
    this->PreviewTransition = TEXT("Preview");
    this->CollectionFullTransition = TEXT("NoMoreSlots");
    this->TutorialDialogID = TEXT("DIALOG_LIMITED-OFFERS_TUTORIAL");
    this->DialogID = TEXT("DIALOG_SHOP_DENIED-ACCESS-NO-EMPTY-SLOT");
    this->DialogClass = NULL;
    this->DialogResponse = EIgnitionDialogResponse::Ok;
    this->UIPlayerController = NULL;
    this->Page = NULL;
    this->Dialog = NULL;
    this->MenuSceneManager = NULL;
}

void UTimeShopFSMState::OnVehicleConfirmed(const UItemModel* InSelectedModel, const FName& InHoldAction) {
}

void UTimeShopFSMState::OnVehicleChanged(const UItemModel* InOldVehicleModel, const UItemModel* InNewVehicleModel) {
}

void UTimeShopFSMState::OnNavBarInteraction(const FName& ButtonId) {
}



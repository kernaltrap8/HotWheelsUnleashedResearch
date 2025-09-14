#include "BlindBoxCarPreviewFsmState.h"

UBlindBoxCarPreviewFsmState::UBlindBoxCarPreviewFsmState() {
    this->SellVehicleNavigationButtonId = TEXT("CollectionSell");
    this->DismantleVehicleNavigationButtonId = TEXT("CollectionDismantle");
    this->SellVehicleTransition = TEXT("Sell");
    this->DismantleVehicleTransition = TEXT("Dismantle");
    this->SellVehicleDialogId = TEXT("DIALOG_COLLECTION_SELL-VEHICLE");
    this->DismantleVehicleDialogId = TEXT("DIALOG_COLLECTION_DISMANTLE-VEHICLE");
    this->ConfirmActionDialogClass = NULL;
    this->ConfirmActionDialog = NULL;
}

void UBlindBoxCarPreviewFsmState::OnCutscenePlaying(UObject* InSender) {
}



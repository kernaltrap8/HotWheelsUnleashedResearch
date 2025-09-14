#include "CarCollectionFsmState.h"

UCarCollectionFsmState::UCarCollectionFsmState() {
    this->OptionLabels.AddDefaulted(4);
    this->OptionTypes.AddDefaulted(1);
    this->CollectionUpgradeButtonId = TEXT("CollectionUpgrade");
    this->CollectionDismantleNavigationButtonId = TEXT("CollectionDismantle");
    this->CollectionSellNavigationButtonId = TEXT("CollectionSell");
    this->CollectionLiveryNavigationButtonId = TEXT("ChangeLivery");
    this->DismantleNavigationButtonId = TEXT("CollectionDismantle");
    this->SellNavigationButtonId = TEXT("CollectionSell");
    this->DismantleTransition = TEXT("Dismantle");
    this->SellTransition = TEXT("Sell");
    this->SelectLiveryTransition = TEXT("SelectLivery");
    this->TutorialDialogID = TEXT("DIALOG_COLLECTION_TUTORIAL");
    this->UpgradeVehicleDialogId = TEXT("DIALOG_COLLECTION_UPGRADE-VEHICLE");
    this->SellVehicleDialogId = TEXT("DIALOG_COLLECTION_SELL-VEHICLE");
    this->DismantleVehicleDialogId = TEXT("DIALOG_COLLECTION_DISMANTLE-VEHICLE");
    this->CollectionActionDialogClass = NULL;
    this->Dialog = NULL;
    this->CollectionConfirmActionDialog = NULL;
}



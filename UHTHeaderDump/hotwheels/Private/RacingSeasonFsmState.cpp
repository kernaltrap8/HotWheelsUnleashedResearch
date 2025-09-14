#include "RacingSeasonFsmState.h"

URacingSeasonFsmState::URacingSeasonFsmState() {
    this->RacingSeasonPage = NULL;
    this->UIPlayerController = NULL;
    this->DefaultSelectedModel = NULL;
    this->NextSelectedModel = NULL;
    this->ScrollListAction = TEXT("ScrollList");
    this->NavbarAction = TEXT("NavBar");
    this->ParameterRight = TEXT("Right");
    this->SkipAnimation = TEXT("SkipAnim");
    this->ParameterLeft = TEXT("Left");
    this->ParameterDLC = TEXT("PurchaseDLCContent");
    this->RacingSeasonInfoDialogButtonID = TEXT("RacingSeasonOpenInfoDialog");
    this->ScrollRightOffset = 10;
    this->ScrollLeftOffset = 10;
    this->RacingSeasonInfoDialogClass = NULL;
    this->RacingSeasonInfoDialogMessageId = TEXT("DIALOG_INFO_RACING-SEASON");
    this->RacingSeasonInfoDialog = NULL;
}

void URacingSeasonFsmState::OnNavBarButtonInteraction(const FName& ButtonId) {
}



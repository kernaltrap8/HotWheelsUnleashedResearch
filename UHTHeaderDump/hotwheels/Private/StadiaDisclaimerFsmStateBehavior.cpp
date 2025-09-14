#include "StadiaDisclaimerFsmStateBehavior.h"

UStadiaDisclaimerFsmStateBehavior::UStadiaDisclaimerFsmStateBehavior() {
    this->StadiaDisclaimerClass = NULL;
    this->StadiaDisclaimerLayerName = TEXT("StadiaControllerDisclaimer");
    this->ViewType = EScreenViewType::PlayerScreen;
    this->DisclaimerOverlay = NULL;
}



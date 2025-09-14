#include "ProfileMenuFsmState.h"

UProfileMenuFsmState::UProfileMenuFsmState() {
    this->ProfileAction = TEXT("ProfileMenu");
    this->TermsParameter = TEXT("Terms");
    this->ChangeProfileXboxParameter = TEXT("ChangeProfileXbox");
    this->PairParameter = TEXT("Pair");
    this->UnpairParameter = TEXT("Unpair");
    this->PairUnpairButtonId = TEXT("Pair-Unpair");
    this->EnableDisableCrossplayButtonId = TEXT("EnableDisableCrossplay");
    this->ChangeProfileXboxButtonId = TEXT("ChangeProfileXbox");
    this->UnpairId = TEXT("GAME-OPTIONS_UNPAIR-PROFILE_TITLE_PARAM");
    this->PairId = TEXT("GAME-OPTIONS_PAIR-PROFILE_TITLE_PARAM");
    this->GameTitleId = TEXT("MENU_HOTWHEELS-UNLEASHED_TITLE");
    this->GameTitleParam = TEXT("GAME-NAME_PARAM");
    this->EnableCrossplayId = TEXT("GAME-OPTIONS_ENABLE_CROSSPLAY_TITLE");
    this->DisableCrossplayId = TEXT("GAME-OPTIONS_DISABLE_CROSSPLAY_TITLE");
    this->PrivacyInfoDialogId = TEXT("DIALOG-OL_MILESTONE-EULA-PRIVACY-INFO");
    this->EulaParam = TEXT("EULA_PARAM");
    this->PrivacyParam = TEXT("PRIVACY-POLICY_PARAM");
    this->EulaId = TEXT("OL_MILESTONE-EULA-LINK");
    this->PrivacyId = TEXT("OL_MILESTONE-PRIVACY-LINK");
    this->XboxChangeProfileDialogId = TEXT("DIALOG_CHANGE-PROFILE");
    this->EpicPairButtonId = TEXT("EpicPair");
    this->BlockedPlayersButtonId = TEXT("BlockedPlayersList");
}



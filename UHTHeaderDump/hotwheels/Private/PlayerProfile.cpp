#include "PlayerProfile.h"

UPlayerProfile::UPlayerProfile() {
    this->bCrossplayIsEnabled = true;
    this->FirstGift = false;
    this->WelcomeScreen = false;
    this->FirstRace = false;
    this->bIsEulaAccepted = false;
    this->bCollectionTutorialCompleted = false;
    this->bTimeShopTutorialCompleted = false;
    this->bBasementTutorialCompleted = false;
    this->bRacingSeasonTutorialCompleted = false;
    this->bIsTrackTutorialCompleted = false;
    this->bIsTrackTutorialEditModeCompleted = false;
    this->bCrossplayInfoDialogDisplayed = false;
    this->bIsPairedWithEpic = false;
}

FGameSettings UPlayerProfile::GetSettings() {
    return FGameSettings{};
}



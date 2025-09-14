#include "RaceSeasonPage.h"

URaceSeasonPage::URaceSeasonPage() {
    this->CurrentSeasonExperience = 0;
    this->NextSelectedModel = NULL;
    this->bIsDLCAvailable = false;
}



void URaceSeasonPage::SkipProgressAnimation_Implementation() {
}

void URaceSeasonPage::PlayGoEnded() {
}


void URaceSeasonPage::OnDLCExpired() {
}

FName URaceSeasonPage::GetCurrentSeasonName() {
    return NAME_None;
}

FTimespan URaceSeasonPage::GetCurrentRacingSeasonRemainingTime() {
    return FTimespan{};
}

FTimespan URaceSeasonPage::GetCurrentDLCSeasonRemainingTime() {
    return FTimespan{};
}





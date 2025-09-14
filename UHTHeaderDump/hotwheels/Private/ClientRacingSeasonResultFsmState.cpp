#include "ClientRacingSeasonResultFsmState.h"

UClientRacingSeasonResultFsmState::UClientRacingSeasonResultFsmState() {
    this->RacingSeasonPageClass = NULL;
    this->SkipNavigationButtons.AddDefaulted(1);
    this->ContinueNavButtonId = TEXT("Continue");
    this->SkipCutsceneNavButtonId = TEXT("SkipCutscene");
    this->NavbarAction = TEXT("NavBar");
    this->NavbarSkipAction = TEXT("Cutscene");
    this->ProceedParameter = TEXT("Proceed");
    this->SkipParameter = TEXT("SkipCutscene");
    this->bClearPageOnExit = false;
    this->ProceedTransition = TEXT("Proceed");
    this->CurrentPage = NULL;
    this->UIPlayerController = NULL;
    this->DefaultSelectedModel = NULL;
    this->NextSelectedModel = NULL;
}

void UClientRacingSeasonResultFsmState::OnRewardAnimationStarted() {
}

void UClientRacingSeasonResultFsmState::OnRewardAnimationEnded() {
}

void UClientRacingSeasonResultFsmState::OnModelConfirmed(const UItemModel* InSelectedModel, const FName& InHoldAction) {
}



#include "PlayerProfileStatsFsmState.h"

UPlayerProfileStatsFsmState::UPlayerProfileStatsFsmState() {
    this->TotalStatPages = 2;
    this->bLocalProfile = true;
    this->PlayerProfileSelectionType = TEXT("Default");
    this->PlayerProfileStatsPage = NULL;
    this->ProfileOptionBehaviour = NULL;
    this->MenuSceneManager = NULL;
    this->UIPlayerController = NULL;
    this->NavigationButtonProfileConfigName = TEXT("ProfileOptions");
}

void UPlayerProfileStatsFsmState::OnRightPage(UIgnitionButtonUserWidget* InButton) {
}

void UPlayerProfileStatsFsmState::OnLeftPage(UIgnitionButtonUserWidget* InButton) {
}



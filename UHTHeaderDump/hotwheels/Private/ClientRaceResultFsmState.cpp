#include "ClientRaceResultFsmState.h"

UClientRaceResultFsmState::UClientRaceResultFsmState() {
    this->QuickRaceResultsPageClass = NULL;
    this->TimeAttackResultsPageClass = NULL;
    this->CareerTimeAttackResultsPageClass = NULL;
    this->SplitScreenResultsPage = NULL;
    this->PopUpClass = NULL;
    this->RestartRaceNavButtonId = TEXT("Race_Restart");
    this->ReplayNavButtonId = TEXT("Replay");
    this->ProceedNavButtonId = TEXT("Continue");
    this->NavbarAction = TEXT("NavBar");
    this->NextRaceParameter = TEXT("NextRace");
    this->LeaveSessionParameter = TEXT("LeaveSession");
    this->CurrentResultPage = NULL;
    this->UIPlayerController = NULL;
    this->ProfileOptionBinderBehaviour = NULL;
    this->ProfileOptionBehaviour = NULL;
    this->PopOverlay = NULL;
}

void UClientRaceResultFsmState::ClearPageOnRaceRestart(const FName& ButtonId) {
}



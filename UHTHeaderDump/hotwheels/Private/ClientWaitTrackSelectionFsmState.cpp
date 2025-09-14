#include "ClientWaitTrackSelectionFsmState.h"

UClientWaitTrackSelectionFsmState::UClientWaitTrackSelectionFsmState() {
    this->PageClass = NULL;
    this->NavbarAction = TEXT("NavBar");
    this->LeaveSessionParameter = TEXT("LeaveSession");
    this->PromoteOwnerTransition = TEXT("PromoteOwnerTransition");
    this->Page = NULL;
}

void UClientWaitTrackSelectionFsmState::HandleSessionOwnerChanged(const FString& InPlayerName) {
}



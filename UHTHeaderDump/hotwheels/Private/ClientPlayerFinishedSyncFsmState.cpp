#include "ClientPlayerFinishedSyncFsmState.h"

UClientPlayerFinishedSyncFsmState::UClientPlayerFinishedSyncFsmState() {
    this->PlayerFinishedPageClass = NULL;
    this->OnlineFinishPageClass = NULL;
    this->NavbarAction = TEXT("NavBar");
    this->LeaveSessionParameter = TEXT("LeaveSession");
    this->PlayerFinishedPage = NULL;
    this->OnlineFinishPage = NULL;
    this->ProfileOptionBinderBehaviour = NULL;
    this->ProfileOptionBehaviour = NULL;
}

void UClientPlayerFinishedSyncFsmState::UpdateLeaderboardData(FName InCompetitorId) {
}



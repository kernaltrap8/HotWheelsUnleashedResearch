#include "ClientInitRaceFsmState.h"

UClientInitRaceFsmState::UClientInitRaceFsmState() {
    this->WaitOtherPlayerDialogClass = NULL;
    this->DialogID = TEXT("WaitOtherPlayersDialog");
    this->ActiveDialog = NULL;
}



#include "CheckConnectionStatusFsmState.h"

UCheckConnectionStatusFsmState::UCheckConnectionStatusFsmState() {
    this->OnlineTransition = TEXT("Online");
    this->OfflineTransition = TEXT("Offline");
    this->bShowErrorDialog = true;
    this->bCheckConnectionEnabled = true;
    this->bCheckOnlineModeEnabled = false;
    this->bCheckOperationsEnabled = true;
    this->bCheckMilenetTokenEnabled = false;
    this->ErrorDialogId = TEXT("DIALOG-OL_PLATFORM-COMMUNICATION-ERROR");
}



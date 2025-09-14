#include "CheckCrossplayInviteFsmState.h"

UCheckCrossplayInviteFsmState::UCheckCrossplayInviteFsmState() {
    this->ProceedTransition = TEXT("Proceed");
    this->ErrorTransition = TEXT("Error");
    this->ErrorDialogId = TEXT("DIALOG-OL_CANT-JOIN-CROSS-PLATFORM");
}



#include "ClearDownloadedUGCFSMState.h"

UClearDownloadedUGCFSMState::UClearDownloadedUGCFSMState() {
    this->ProceedTransition = TEXT("Proceed");
    this->bCheckForUnpairStatus = false;
}



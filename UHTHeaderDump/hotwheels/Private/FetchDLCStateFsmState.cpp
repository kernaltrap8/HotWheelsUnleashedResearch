#include "FetchDLCStateFsmState.h"

UFetchDLCStateFsmState::UFetchDLCStateFsmState() {
    this->ProceedTransition = TEXT("Proceed");
    this->PleaseWaitClass = NULL;
    this->MinSecondsWaiting = 0.00f;
    this->WaitDialog = NULL;
}

void UFetchDLCStateFsmState::FetchDLCs() {
}

void UFetchDLCStateFsmState::DLCFetchFinished() {
}



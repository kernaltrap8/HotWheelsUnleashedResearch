#include "IgnitionOnlineOperationsWithLoginState.h"
#include "IgnitionOnlineOperationsWithLoginFSM.h"

UIgnitionOnlineOperationsWithLoginState::UIgnitionOnlineOperationsWithLoginState() {
    this->FsmClass = UIgnitionOnlineOperationsWithLoginFSM::StaticClass();
    this->SingleOperationMaxDuration = 10.00f;
    this->bAllowsRetry = true;
    this->bShowPleaseWait = true;
    this->RetryyDialogClass = NULL;
    this->PleaseWaitDialogClass = NULL;
    this->ProfileInitFSMStateClass = NULL;
    this->bLightVersion = false;
}



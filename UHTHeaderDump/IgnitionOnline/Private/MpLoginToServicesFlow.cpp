#include "MpLoginToServicesFlow.h"

UMpLoginToServicesFlow::UMpLoginToServicesFlow() {
    this->CustomServicesLoginFlow = NULL;
    this->PleaseWaitDialogType = NULL;
    this->ErrorDialogType = NULL;
    this->TimeoutSec = 30.00f;
    this->ErrorTable = NULL;
    this->bRequireLocalProfile = false;
    this->CustomLoginFlow = NULL;
    this->PlatformLoginFlow = NULL;
    this->PolicyHandler = NULL;
}

void UMpLoginToServicesFlow::HandlePrivilegeChecked(const int32& PrivilegeResult) {
}

void UMpLoginToServicesFlow::HandleAppUnconstrained() {
}

void UMpLoginToServicesFlow::HandleAppConstrained() {
}



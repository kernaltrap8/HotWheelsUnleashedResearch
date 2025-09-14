#include "DLCStoreContainerFSMState.h"

UDLCStoreContainerFSMState::UDLCStoreContainerFSMState() {
    this->MinSecondsWaiting = 0.00f;
    this->OpenDefaultTabLabel = TEXT("OpenDefaultTab");
    this->BackNoDLCLabel = TEXT("BackNoDLC");
    this->GoToDetailsLabel = TEXT("GoToDetails");
    this->GoToSeasonLabel = TEXT("Season");
    this->NoDLCDialogMessage = TEXT("DIALOG-OL_NO-DLC-AVAILABLE");
    this->WaitDialog = NULL;
    this->PleaseWaitClass = NULL;
    this->NotAvailableDLCDialogClass = NULL;
    this->DLCStoreManager = NULL;
}

void UDLCStoreContainerFSMState::UpdateDLCInstalled() {
}

void UDLCStoreContainerFSMState::OnTSSReadEnded(bool bSuccess) {
}

void UDLCStoreContainerFSMState::OnMilenetDataDownloadCompleted(bool bWasSuccessfull) {
}

void UDLCStoreContainerFSMState::FetchDLCs() {
}

void UDLCStoreContainerFSMState::DLCFetchFinished() {
}

void UDLCStoreContainerFSMState::AppUnConstrained() {
}



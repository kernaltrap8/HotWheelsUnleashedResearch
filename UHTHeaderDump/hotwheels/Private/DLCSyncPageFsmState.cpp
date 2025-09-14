#include "DLCSyncPageFsmState.h"

UDLCSyncPageFsmState::UDLCSyncPageFsmState() {
    this->PageClass = NULL;
    this->PleaseWaitClass = NULL;
    this->NotAvailableDLCDialogClass = NULL;
    this->NoDLCDialogMessage = TEXT("DIALOG-OL_NO-DLC-AVAILABLE");
    this->MinSecondsWaiting = 0.00f;
    this->StoreNavBarButtonID = TEXT("Select");
    this->StoreNavBarText = TEXT("DLC_GO-TO-STORE");
    this->InstallNavBarButtonID = TEXT("DLC_INSTALL");
    this->BackTransition = TEXT("Back");
    this->BackNoDLCTransition = TEXT("BackNoDLC");
    this->WaitDialog = NULL;
    this->DLCPage = NULL;
}

void UDLCSyncPageFsmState::UpdateDLCInstalled() {
}

void UDLCSyncPageFsmState::OnNavBarInteraction(const FName& ButtonId) {
}

void UDLCSyncPageFsmState::OnItemChanged(const UItemModel* OldSelectedItem, const UItemModel* NewSelectedItem) {
}

void UDLCSyncPageFsmState::OnDLCSelected(const UItemModel* SelectedItem, const FName& HoldActionName) {
}

void UDLCSyncPageFsmState::FetchDLCs() {
}

void UDLCSyncPageFsmState::DLCFetchFinished() {
}

void UDLCSyncPageFsmState::AppUnConstrained() {
}



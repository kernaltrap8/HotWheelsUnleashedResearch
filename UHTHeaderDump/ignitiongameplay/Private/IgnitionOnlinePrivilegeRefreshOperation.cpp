#include "IgnitionOnlinePrivilegeRefreshOperation.h"

UIgnitionOnlinePrivilegeRefreshOperation::UIgnitionOnlinePrivilegeRefreshOperation() {
    this->PrivilegeToCheck = EBPUserPrivileges::BPUserPrivilegesInit;
    this->LocalPlayersToCheck = 1;
    this->bPrivilegeRequired = false;
    this->CriticalErrorDialog = TEXT("DIALOG-OL_NO-SUFFICIENT-PRIVILEGES");
}

void UIgnitionOnlinePrivilegeRefreshOperation::HandlePrivilegeChecked(const int32& Result) {
}



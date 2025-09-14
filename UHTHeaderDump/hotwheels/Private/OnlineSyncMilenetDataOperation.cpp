#include "OnlineSyncMilenetDataOperation.h"

UOnlineSyncMilenetDataOperation::UOnlineSyncMilenetDataOperation() {
    this->bStartAlways = false;
    this->MaxAllowedCachedTime = 300;
}

void UOnlineSyncMilenetDataOperation::OnDownloadCompleted(const bool bWasSuccessfull) {
}



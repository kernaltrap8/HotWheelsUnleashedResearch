#include "OnlineStatisticsSyncOperation.h"

UOnlineStatisticsSyncOperation::UOnlineStatisticsSyncOperation() {
    this->SyncOperation = EStatisticsSyncOperationType::UploadProfileToServer;
    this->OnlineStatisticsManager = NULL;
}

void UOnlineStatisticsSyncOperation::OnOnlineStatisticsManagerResponse(EOnlineStatisticManagerResponse Response) {
}



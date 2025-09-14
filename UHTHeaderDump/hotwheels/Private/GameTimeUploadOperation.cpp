#include "GameTimeUploadOperation.h"

UGameTimeUploadOperation::UGameTimeUploadOperation() {
    this->CustomTrackRemoteDataManager = NULL;
    this->GameTimeUploadComponent = NULL;
}

void UGameTimeUploadOperation::OnUGCTrackGhostUploadEnded(int32 InErrorCode, const FBPDelegateHandle& InCallId) {
}



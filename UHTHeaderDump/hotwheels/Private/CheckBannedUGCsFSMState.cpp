#include "CheckBannedUGCsFSMState.h"

UCheckBannedUGCsFSMState::UCheckBannedUGCsFSMState() {
    this->LiveryManager = NULL;
    this->CustomTrackManager = NULL;
}

void UCheckBannedUGCsFSMState::OnFilesUpdated(int32 StatusCodeResponse, const TArray<FString>& UpdatedFiles, const TArray<FString>& NotUpdatedFiles, FBPDelegateHandle CallId) {
}

void UCheckBannedUGCsFSMState::OnFilesRemoved(int32 StatusCodeResponse, const TArray<FIgnitionRemoteFileHeader>& RemovedFileHeaders, FBPDelegateHandle CallId) {
}

void UCheckBannedUGCsFSMState::OnFilesContentUpdated(int32 StatusCodeResponse, const TArray<FString>& UpdatedFiles, const TArray<FString>& NotUpdatedFiles, FBPDelegateHandle CallId) {
}



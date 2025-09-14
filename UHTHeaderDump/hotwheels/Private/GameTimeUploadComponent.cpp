#include "GameTimeUploadComponent.h"

UGameTimeUploadComponent::UGameTimeUploadComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bEnableAutoUpload = false;
    this->MaxTries = 5;
    this->RetryRate = 0.50f;
    this->TracksRemoteDataManager = NULL;
    this->CrossplayLeaderboard = NULL;
}

void UGameTimeUploadComponent::OnUGCTrackGhostUploadEnded(int32 InErrorCode, const FBPDelegateHandle& InCallId) {
}



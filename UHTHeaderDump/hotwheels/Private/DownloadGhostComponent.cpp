#include "DownloadGhostComponent.h"

UDownloadGhostComponent::UDownloadGhostComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->DownloadTimerDuration = 1.00f;
    this->bHasDownloadedBestGhost = false;
    this->BestGhostRow = NULL;
    this->Leaderboard = NULL;
}

void UDownloadGhostComponent::UGCTrackGhostRowRetrieved(int32 InErrorCodeResponse, UGameLeaderboardRow* InLeaderboardRow, const FIgnitionGhostData& InGhostData, bool bInHasValidGhost, const FBPDelegateHandle& InCallId) {
}

void UDownloadGhostComponent::UGCTrackGhostDataRetrieved(int32 InErrorCodeResponse, UGameLeaderboardRow* InLeaderboardRow, const FIgnitionGhostData& InGhostData, bool bInHasValidGhost, const FBPDelegateHandle& InCallId) {
}

void UDownloadGhostComponent::BestGhostRowRetrieved(bool bSuccess) {
}



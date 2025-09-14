#include "ServerCustomTracksHandlerComponent.h"

UServerCustomTracksHandlerComponent::UServerCustomTracksHandlerComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
}

void UServerCustomTracksHandlerComponent::OnBrowseReplyReceived(int32 InStatusCodeResponse, const TArray<FString>& InBrowsedIds, int32 InTotalNum, FBPDelegateHandle InCallId) {
}

UServerCustomTracksHandlerComponent* UServerCustomTracksHandlerComponent::GetServerCustomTracksHandlerComponent(const UObject* WorldContextObject) {
    return NULL;
}



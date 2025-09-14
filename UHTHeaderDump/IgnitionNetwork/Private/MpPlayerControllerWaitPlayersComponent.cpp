#include "MpPlayerControllerWaitPlayersComponent.h"

UMpPlayerControllerWaitPlayersComponent::UMpPlayerControllerWaitPlayersComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
}

void UMpPlayerControllerWaitPlayersComponent::SendSetReady_Implementation(const FName& WaitingID, const bool InIsReady) {
}
bool UMpPlayerControllerWaitPlayersComponent::SendSetReady_Validate(const FName& WaitingID, const bool InIsReady) {
    return true;
}

bool UMpPlayerControllerWaitPlayersComponent::IsSetReady(const FName& WaitingID) const {
    return false;
}

UMpPlayerControllerWaitPlayersComponent* UMpPlayerControllerWaitPlayersComponent::GetMpPlayerControllerWaitPlayersComponent(const UObject* WorldContextObject, int32 PlayerIndex) {
    return NULL;
}



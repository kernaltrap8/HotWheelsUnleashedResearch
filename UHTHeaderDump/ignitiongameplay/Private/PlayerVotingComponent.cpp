#include "PlayerVotingComponent.h"

UPlayerVotingComponent::UPlayerVotingComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
}

void UPlayerVotingComponent::SendVote_Implementation(const FName& VotingId, int32 Choice) {
}
bool UPlayerVotingComponent::SendVote_Validate(const FName& VotingId, int32 Choice) {
    return true;
}

UPlayerVotingComponent* UPlayerVotingComponent::GetPlayerVotingComponent(const UObject* WorldContextObject) {
    return NULL;
}



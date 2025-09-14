#include "GameVotingComponent.h"
#include "Net/UnrealNetwork.h"
#include "Templates/SubclassOf.h"

UGameVotingComponent::UGameVotingComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bUseBalloting = false;
}

void UGameVotingComponent::Rep_VotingsReceived() {
}

void UGameVotingComponent::Rep_VotingsHistoryReceived() {
}

void UGameVotingComponent::ReceiveOnVotingAborted_Implementation(const FName& VotingId) {
}

bool UGameVotingComponent::IsSingleChoiceVoting(const FName& VotingId, bool CheckHistory) {
    return false;
}

void UGameVotingComponent::HandlePlayerLeft(APlayerController* PlayerLeft) {
}

void UGameVotingComponent::GetVoting(const FName& VotingId, TSubclassOf<UVoting> VotingType, UObject*& Voting, bool CheckHistory) {
}

UGameVotingComponent* UGameVotingComponent::GetGameVotingComponent(const UObject* WorldContextObject) {
    return NULL;
}

void UGameVotingComponent::EndVoting(const FName& VotingId) {
}

void UGameVotingComponent::Clear() {
}

void UGameVotingComponent::BeginVoting(const FName& VotingId, TSubclassOf<UVoting> VotingType, FVotingSetupDelegate SetupDelegate, UObject*& Voting) {
}

void UGameVotingComponent::AbortVoting(const FName& VotingId) {
}

void UGameVotingComponent::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UGameVotingComponent, Votings);
    DOREPLIFETIME(UGameVotingComponent, VotingsHistory);
}



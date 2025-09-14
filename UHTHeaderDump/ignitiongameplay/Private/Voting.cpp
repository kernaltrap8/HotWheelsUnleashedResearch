#include "Voting.h"
#include "Net/UnrealNetwork.h"

UVoting::UVoting() {
    this->State = EVotingStateEnum::None;
    this->WinnerChoice = -1;
    this->Owner = NULL;
}

void UVoting::Rep_VotingStateChanged() {
}

void UVoting::Rep_VotingChanged() {
}

void UVoting::NotifyChanged() {
}

void UVoting::GetVotedChoicesAndVotes(TArray<FVector2D>& VotedChoices) {
}

void UVoting::GetVotedChoices(TArray<int32>& VotedChoices) {
}

int32 UVoting::GetPlayerVotedChoice(const FBPUniqueNetId& PlayerId) {
    return 0;
}

int32 UVoting::GetChoicesNum_Implementation() const {
    return 0;
}

void UVoting::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UVoting, ID);
    DOREPLIFETIME(UVoting, State);
    DOREPLIFETIME(UVoting, Votes);
    DOREPLIFETIME(UVoting, PlayersVotingChoices);
    DOREPLIFETIME(UVoting, WinnerChoice);
    DOREPLIFETIME(UVoting, Owner);
}



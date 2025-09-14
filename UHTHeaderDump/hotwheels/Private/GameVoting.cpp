#include "GameVoting.h"
#include "Net/UnrealNetwork.h"

UGameVoting::UGameVoting() {
}

TArray<FVotingTrackStruct> UGameVoting::GetVotingTracks() const {
    return TArray<FVotingTrackStruct>();
}

void UGameVoting::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UGameVoting, VotingTracks);
}



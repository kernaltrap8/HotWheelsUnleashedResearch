#include "ServerVotingFsmState.h"

UServerVotingFsmState::UServerVotingFsmState() {
    this->StateBehaviors.AddDefaulted(1);
    this->PostVotingDuration = 3.00f;
    this->VotingType = NULL;
    this->TransitionToTrigger = TEXT("Proceed");
}

void UServerVotingFsmState::UnbindEvents_Implementation() {
}

bool UServerVotingFsmState::SkipVoting_Implementation() {
    return false;
}

void UServerVotingFsmState::SetupVoting_Implementation(UVoting* Voting) {
}

bool UServerVotingFsmState::IsRandomVoting_Implementation() {
    return false;
}

void UServerVotingFsmState::HandleVotingEnd_Implementation(const FName& EndedVotingId, int32 VotedChoice) {
}

void UServerVotingFsmState::HandleTimerEnd_Implementation() {
}

void UServerVotingFsmState::HandleSkipVoting_Implementation() {
}

void UServerVotingFsmState::HandlePostVotingTimerEnd_Implementation() {
}

UIgnitionServerTimerFsmStateBehavior* UServerVotingFsmState::GetTimerBehaviour() const {
    return NULL;
}

void UServerVotingFsmState::EndVoting_Implementation() {
}

void UServerVotingFsmState::DestroyVoting_Implementation() {
}

void UServerVotingFsmState::CreateVoting_Implementation() {
}

void UServerVotingFsmState::BindEvents_Implementation() {
}



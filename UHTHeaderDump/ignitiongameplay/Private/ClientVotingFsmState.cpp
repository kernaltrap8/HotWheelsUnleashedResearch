#include "ClientVotingFsmState.h"

UClientVotingFsmState::UClientVotingFsmState() {
    this->BeforeVotingIsValidPageType = NULL;
    this->VotingPageType = NULL;
    this->WaitingVotingBehaviour = NULL;
}

void UClientVotingFsmState::UnbindEvents_Implementation() {
}

void UClientVotingFsmState::HandleVotingValid_Implementation() {
}

void UClientVotingFsmState::BindEvents_Implementation() {
}



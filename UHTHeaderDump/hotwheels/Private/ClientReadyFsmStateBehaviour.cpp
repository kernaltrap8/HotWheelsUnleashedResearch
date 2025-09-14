#include "ClientReadyFsmStateBehaviour.h"

UClientReadyFsmStateBehaviour::UClientReadyFsmStateBehaviour() {
    this->bCanSendUnready = false;
    this->PlayerWaitComponent = NULL;
}

void UClientReadyFsmStateBehaviour::HandleWaitingPlayersChanged() {
}

void UClientReadyFsmStateBehaviour::HandlePlayersChanged(APlayerState* PlayerState) {
}

void UClientReadyFsmStateBehaviour::HandleConfigurationsChanged() {
}

void UClientReadyFsmStateBehaviour::HandleAllPlayersReady() {
}



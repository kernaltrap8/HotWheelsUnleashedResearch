#include "ClientIsSessionOwnerFlowFsmState.h"

UClientIsSessionOwnerFlowFsmState::UClientIsSessionOwnerFlowFsmState() {
    this->SessionOwnerTransition = TEXT("SessionOwner");
    this->ClientTransition = TEXT("Client");
}



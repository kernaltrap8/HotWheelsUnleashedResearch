#include "IgnitionMileNetSessionBehaviour.h"

UIgnitionMileNetSessionBehaviour::UIgnitionMileNetSessionBehaviour() {
    this->bRequiresPairing = true;
    this->DialogClass = NULL;
    this->ErrorDialogId = TEXT("INVALID_DATA");
    this->ExitTransition = TEXT("Back");
    this->Dialog = NULL;
}

void UIgnitionMileNetSessionBehaviour::OnMileNetSessionExpired() {
}



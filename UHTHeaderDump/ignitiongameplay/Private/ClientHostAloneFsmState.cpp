#include "ClientHostAloneFsmState.h"

UClientHostAloneFsmState::UClientHostAloneFsmState() {
    this->Transition = TEXT("Proceed");
    this->DialogClass = NULL;
    this->DialogMessage = TEXT("DIALOG-OL_CLIENT-ALONE");
    this->DialogPriority = 10;
}



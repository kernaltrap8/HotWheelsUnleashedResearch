#include "StartPageFSMState.h"

UStartPageFSMState::UStartPageFSMState() {
    this->Transition = TEXT("Proceed");
    this->WelcomeXboxOverlay = NULL;
}

void UStartPageFSMState::EndXboxOverlayAnimation() {
}



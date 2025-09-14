#include "FirstGiftFsmState.h"

UFirstGiftFsmState::UFirstGiftFsmState() {
    this->ProceedTransition = TEXT("Proceed");
    this->ProceedSave = TEXT("ProceedSave");
    this->ContinueButtonId = TEXT("Continue");
    this->FirstGiftPageClass = NULL;
    this->PopUpClass = NULL;
    this->FirstGiftPage = NULL;
    this->PopOverlay = NULL;
    this->UIPlayerController = NULL;
}

void UFirstGiftFsmState::OnButtonInteraction(const FName& ButtonId) {
}



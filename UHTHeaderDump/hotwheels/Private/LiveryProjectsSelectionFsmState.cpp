#include "LiveryProjectsSelectionFsmState.h"

ULiveryProjectsSelectionFsmState::ULiveryProjectsSelectionFsmState() {
    this->PageClass = NULL;
    this->BackTransition = TEXT("Back");
    this->ProceedTransition = TEXT("Proceed");
    this->NoFreeSlotsTransition = TEXT("NoFreeSlots");
    this->NoFreeSlotsDialogConfirmResponse = EIgnitionDialogResponse::Ok;
    this->Page = NULL;
    this->ConfirmDialog = NULL;
}



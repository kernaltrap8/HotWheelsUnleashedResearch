#include "TrackEditorSaveTrackFsmState_NEW.h"

UTrackEditorSaveTrackFsmState_NEW::UTrackEditorSaveTrackFsmState_NEW() {
    this->PageClass = NULL;
    this->BackTransition = TEXT("Back");
    this->ProceedTransition = TEXT("Proceed");
    this->NoFreeSlotsTransition = TEXT("NoFreeSlots");
    this->NoFreeSlotsDialogConfirmResponse = EIgnitionDialogResponse::Ok;
    this->Page = NULL;
    this->ConfirmDialog = NULL;
}

void UTrackEditorSaveTrackFsmState_NEW::OnPageFocusTypeChanged(ESaveCustomTrackPageFocusType InFocusType) {
}

void UTrackEditorSaveTrackFsmState_NEW::OnButtonInteraction(const FName& InButtonId) {
}



#include "HandleMinorVersionErrorFsmState.h"

UHandleMinorVersionErrorFsmState::UHandleMinorVersionErrorFsmState() {
    this->Transition_Back = TEXT("Back");
    this->Transition_Delete = TEXT("Delete");
    this->Transition_Proceed = TEXT("Proceed");
    this->Dialog_ConfirmDeleteSave = TEXT("DIALOG_CONFIRM-DELETE-SAVE");
    this->Dialog_SaveVersionMoreRecentNotCompatible = TEXT("DIALOG_SAVE-VERSION-MORE-RECENT-NOT-COMPATIBLE");
}



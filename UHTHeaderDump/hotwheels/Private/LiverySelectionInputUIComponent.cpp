#include "LiverySelectionInputUIComponent.h"

ULiverySelectionInputUIComponent::ULiverySelectionInputUIComponent() {
    this->CreateContestLiveryTransition = TEXT("NewContestProject");
    this->CreateLiveryTransition = TEXT("NewProject");
    this->SelectionBehavior = ELiverySelectionBehavior::LoadInEditor;
    this->SelectionTarget = ELiveryFilterType::NoFilter;
    this->bProceedAfterSelection = true;
    this->NoMoreDownloadSlotsDialogID = TEXT("DIALOG_UGC-NO-EMPTY-SLOT");
    this->bSelectingLocalProjects = false;
    this->DialogClass = NULL;
    this->ConfirmDialog = NULL;
}



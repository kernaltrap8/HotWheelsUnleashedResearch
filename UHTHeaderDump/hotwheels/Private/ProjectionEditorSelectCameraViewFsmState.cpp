#include "ProjectionEditorSelectCameraViewFsmState.h"

UProjectionEditorSelectCameraViewFsmState::UProjectionEditorSelectCameraViewFsmState() {
    this->PageClass = NULL;
    this->VehicleDefaultCameraKey = TEXT("Right-Side");
    this->BackButtonId = TEXT("LiveryEditor_Back");
    this->ConfirmButtonId = TEXT("LiveryEditor_CameraConfirmView");
    this->FreeViewButtonId = TEXT("LiveryEditor_FreeView");
    this->LockedViewButtonId = TEXT("LiveryEditor_LockedView");
    this->BackTransition = TEXT("Back");
    this->ProceedTransition = TEXT("Proceed");
    this->bIsFreeViewEnabled = false;
    this->PlayerController = NULL;
    this->ProjectionEditorCamera = NULL;
    this->ProjectionManager = NULL;
    this->Page = NULL;
}

void UProjectionEditorSelectCameraViewFsmState::OnNavBarButtonInteraction(const FName& ButtonId) {
}

void UProjectionEditorSelectCameraViewFsmState::OnCameraSelectionChanged(const FName& OldValue, const FName& NewValue) {
}

FName UProjectionEditorSelectCameraViewFsmState::GetDefaultCameraKey() const {
    return NAME_None;
}



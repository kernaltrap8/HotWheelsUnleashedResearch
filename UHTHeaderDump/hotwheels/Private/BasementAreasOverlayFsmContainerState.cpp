#include "BasementAreasOverlayFsmContainerState.h"

UBasementAreasOverlayFsmContainerState::UBasementAreasOverlayFsmContainerState() {
    this->OverlayClass = NULL;
    this->Overlay = NULL;
    this->CustomizeRoomLabel = TEXT("CustomizeRoom");
    this->DisplayCarLabel = TEXT("ToCarDisplay");
    this->SlotSelectionStateName = TEXT("SlotSelection");
    this->GoToWallTransition = TEXT("ToWallSelection");
    this->GenericWallSectionKey = TEXT("Wall_Category");
    this->TutorialDialogID = TEXT("BASEMENT_TUTORIAL_01");
    this->RestrictedTutorialDialogID = TEXT("BASEMENT_TUTORIAL_02");
    this->Dialog = NULL;
}

void UBasementAreasOverlayFsmContainerState::OnRoomChanged(const FName& InNewSelectionKey) {
}



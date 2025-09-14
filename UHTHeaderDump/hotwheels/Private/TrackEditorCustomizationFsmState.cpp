#include "TrackEditorCustomizationFsmState.h"

UTrackEditorCustomizationFsmState::UTrackEditorCustomizationFsmState() {
    this->StateBehaviors.AddDefaulted(1);
    this->BuildTransition = TEXT("Build");
    this->EditSelectionTransition = TEXT("EditSelection");
    this->EditTransition = TEXT("Edit");
    this->BackInputID = TEXT("TrackEditor_CustomizeBack");
    this->ColorCategoryName = TEXT("Color");
    this->LeftWallCategoryName = TEXT("LEFT-WALL");
    this->RightWallCategoryName = TEXT("RIGHT-WALL");
}

void UTrackEditorCustomizationFsmState::OnNavigationButtonInteraction(const FName& InInput) {
}



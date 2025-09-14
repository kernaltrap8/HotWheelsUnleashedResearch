#include "TrackEditorEditSelectionModeFsmState.h"

UTrackEditorEditSelectionModeFsmState::UTrackEditorEditSelectionModeFsmState() {
    this->StateBehaviors.AddDefaulted(1);
    this->EditTransition = TEXT("Edit");
    this->CustomizationTransition = TEXT("Customization");
}



#include "TrackEditorEditModeFsmState.h"

UTrackEditorEditModeFsmState::UTrackEditorEditModeFsmState() {
    this->StateBehaviors.AddDefaulted(1);
    this->EditSelectionTransition = TEXT("EditSelection");
    this->CustomizationTransition = TEXT("Customization");
}



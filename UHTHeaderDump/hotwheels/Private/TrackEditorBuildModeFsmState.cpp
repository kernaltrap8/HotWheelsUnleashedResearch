#include "TrackEditorBuildModeFsmState.h"

UTrackEditorBuildModeFsmState::UTrackEditorBuildModeFsmState() {
    this->StateBehaviors.AddDefaulted(1);
    this->EditSelectionTransition = TEXT("EditSelection");
    this->CustomizationTransition = TEXT("Customization");
}



#include "TrackEditorStartModeFsmState.h"

UTrackEditorStartModeFsmState::UTrackEditorStartModeFsmState() {
    this->StateBehaviors.AddDefaulted(1);
    this->BuildTransition = TEXT("Build");
    this->CustomizationTransition = TEXT("Customization");
}



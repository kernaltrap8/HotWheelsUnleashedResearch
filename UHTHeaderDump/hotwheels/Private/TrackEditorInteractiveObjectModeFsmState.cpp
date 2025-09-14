#include "TrackEditorInteractiveObjectModeFsmState.h"

UTrackEditorInteractiveObjectModeFsmState::UTrackEditorInteractiveObjectModeFsmState() {
    this->StateBehaviors.AddDefaulted(1);
}

void UTrackEditorInteractiveObjectModeFsmState::OnInteractiveObjectOverlapped(bool IsOverlapped, FName IOName) {
}



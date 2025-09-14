#include "TrackEditorFreeCameraFsmState.h"

UTrackEditorFreeCameraFsmState::UTrackEditorFreeCameraFsmState() {
    this->FreeCameraPageClass = NULL;
    this->MaxCameraSpeed = 3.00f;
    this->FreeCameraRef = NULL;
    this->FreeCameraPage = NULL;
}

void UTrackEditorFreeCameraFsmState::OnButtonInteraction(const FName& ButtonId) {
}



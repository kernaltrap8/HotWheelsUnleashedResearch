#include "TrackEditorFreeCameraContainerFsmState.h"

UTrackEditorFreeCameraContainerFsmState::UTrackEditorFreeCameraContainerFsmState() {
    this->DistanceDitheringMultiplier = 0.08f;
    this->FreeCameraClass = NULL;
    this->CManagerRef = NULL;
    this->LastViewTarget = NULL;
    this->FreeCameraRef = NULL;
}



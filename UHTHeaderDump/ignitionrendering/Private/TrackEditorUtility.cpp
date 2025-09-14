#include "TrackEditorUtility.h"

ATrackEditorUtility::ATrackEditorUtility(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->TickInEditor = false;
}

void ATrackEditorUtility::OnTrackGenerated(AIgnitionLandscapeTrackManager* Sender) {
}



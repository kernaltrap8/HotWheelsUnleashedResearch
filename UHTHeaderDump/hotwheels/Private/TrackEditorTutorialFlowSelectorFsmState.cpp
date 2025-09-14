#include "TrackEditorTutorialFlowSelectorFsmState.h"

UTrackEditorTutorialFlowSelectorFsmState::UTrackEditorTutorialFlowSelectorFsmState() {
    this->IsInTutorialTransition = TEXT("IsInTutorial");
    this->IsNotInTutorialTransition = TEXT("IsNotInTutorial");
    this->Dialog = NULL;
}



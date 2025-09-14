#include "TrackEditorResumeFromPauseFsmState.h"

UTrackEditorResumeFromPauseFsmState::UTrackEditorResumeFromPauseFsmState() {
    this->DefaultLabel = TEXT("BuildMode");
    this->StartModeLabel = TEXT("StartMode");
    this->BuildModeLabel = TEXT("BuildMode");
    this->EditSelectionModeLabel = TEXT("EditSelectionMode");
    this->EditModeLabel = TEXT("EditMode");
    this->CustomizationModeLabel = TEXT("EditCustomizationMode");
    this->InteractiveObjectModeLabel = TEXT("InteractiveObjectsMode");
    this->DEBUG_EntryPoint = TEXT("DEBUG_NavMode");
}



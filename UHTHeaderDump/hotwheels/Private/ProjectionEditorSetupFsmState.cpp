#include "ProjectionEditorSetupFsmState.h"

UProjectionEditorSetupFsmState::UProjectionEditorSetupFsmState() {
    this->ProjectType = EEditorProjectType::NoEditor;
    this->ProjectionEditorCamera = NULL;
    this->MenuSceneManager = NULL;
    this->PlaneEditorCamera = NULL;
    this->VehicleCustomizationManager = NULL;
    this->ProjectionRulesManager = NULL;
    this->GameProjectionManager = NULL;
}

void UProjectionEditorSetupFsmState::MenuSceneGenericEventCalled(EGameMenuSceneManagerMode Mode, int32 PlayCntrIdx, EGameMenuSceneGenericEvent Event) {
}



#include "ProjectionEditorInitializeBehaviour.h"

UProjectionEditorInitializeBehaviour::UProjectionEditorInitializeBehaviour() {
    this->ProjectType = EEditorProjectType::NoEditor;
    this->MenuSceneManagerMode = EGameMenuSceneManagerMode::Idle;
    this->SetMenuSceneManagerModeOnExit = false;
    this->MenuSceneManagerModeOnExit = EGameMenuSceneManagerMode::Idle;
    this->GameMenuSceneManager = NULL;
    this->ProjectionManager = NULL;
}



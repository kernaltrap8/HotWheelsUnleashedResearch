#include "ProjectionEditorFsmContainerState.h"

UProjectionEditorFsmContainerState::UProjectionEditorFsmContainerState() {
    this->ProjectType = EEditorProjectType::Vehicle;
    this->VehicleRules = TEXT("VehicleRules");
    this->StickerRules = TEXT("StickerRules");
    this->ProjectionEditorFsmHelperClass = NULL;
    this->EditorFsmHelper = NULL;
}



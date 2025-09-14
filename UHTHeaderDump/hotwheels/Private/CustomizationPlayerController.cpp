#include "CustomizationPlayerController.h"

ACustomizationPlayerController::ACustomizationPlayerController(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ClickEventKeys.AddDefaulted(1);
    this->PlayerControllerFSMComponent = NULL;
}



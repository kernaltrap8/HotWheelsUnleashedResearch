#include "DecalSelectionInputUIComponent.h"

UDecalSelectionInputUIComponent::UDecalSelectionInputUIComponent() {
    this->DecalOperation = EDecalSelectionOperation::NewShape;
    this->StickerProjectCategory = TEXT("StickerProject");
    this->StickerUGCCategory = TEXT("StickerUGC");
    this->ProceedTransition = TEXT("Proceed");
    this->BackTransition = TEXT("Back");
    this->BackSkipViewTransition = TEXT("BackSkipView");
    this->ProceedToColorTransition = TEXT("ProceedToColor");
    this->ProceedToEditTransition = TEXT("ProceedToEdit");
    this->BackButtonId = TEXT("Back");
    this->EditorFsmHelper = NULL;
    this->ProjectionManager = NULL;
}



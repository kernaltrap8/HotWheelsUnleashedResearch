#include "ProjectionEditorLayersPage.h"

UProjectionEditorLayersPage::UProjectionEditorLayersPage() {
    this->bIsFocusable = true;
    this->RefreshWindowSize = 0;
    this->ProjectionTypeWidget = NULL;
    this->LayerEditorWidget = NULL;
    this->StickerMaterialWidget = NULL;
    this->CopyCutButton = NULL;
    this->PasteButton = NULL;
    this->IsPasteMode = false;
    this->bHoveringLayerButton = false;
    this->bCanChangeColor = false;
    this->bCanChangeAreaMaterial = false;
    this->bCanChangeStickerMaterial = false;
    this->bCanPrintDecals = false;
    this->CurrentLayersNum = 0;
    this->TotalLayersNum = 0;
    this->NavigationBar = NULL;
    this->NavigationBarManager = NULL;
    this->AutomaticEnterAnimation = NULL;
    this->ProjectionManager = NULL;
    this->LiveryLevelItemModel = NULL;
}


void UProjectionEditorLayersPage::InitializePage(ULayersScrollListView* InLayersScrollList) {
}



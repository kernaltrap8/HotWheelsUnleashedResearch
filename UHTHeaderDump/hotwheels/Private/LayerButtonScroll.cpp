#include "LayerButtonScroll.h"

ULayerButtonScroll::ULayerButtonScroll() {
    this->bIsButtonHovered = false;
    this->ChangeColorId = TEXT("EDITOR_MENU_CHANGE-COLOR");
    this->ChangeMaterialId = TEXT("EDITOR_MENU_CHANGE-MATERIAL");
    this->ChangeAreaMaterialId = TEXT("EDITOR_MENU_CHANGE-AREA-MATERIAL");
    this->ChangeStickersMaterialId = TEXT("EDITOR_MENU_CHANGE-STICKER-MATERIAL");
    this->AddLayerId = TEXT("EDITOR_MENU_ADD-LAYER");
    this->ChangeColorAction = TEXT("PaintProject");
    this->AreaMaterialAction = TEXT("ShowAreaMaterial");
    this->StickersMaterialAction = TEXT("ShowStickerMaterial");
    this->AddLayerAction = TEXT("AddLayer");
    this->IsPasteMode = false;
    this->LayerImage = NULL;
    this->BkgColorImage = NULL;
    this->GradientColorImage = NULL;
    this->LayerBkg = NULL;
    this->LinkedImage = NULL;
    this->CopyImage = NULL;
    this->CutImage = NULL;
    this->StickerImage = NULL;
    this->Container = NULL;
}

void ULayerButtonScroll::UnhoveredButton_Implementation() {
}

void ULayerButtonScroll::SetTextVisible(bool IsVisible) {
}

void ULayerButtonScroll::SetLayerColor(FLinearColor InColor) {
}

void ULayerButtonScroll::SetButtonColor(FLinearColor InColor) {
}

bool ULayerButtonScroll::SetBitmapAsync(const TSoftObjectPtr<UTexture2D>& Texture2D) {
    return false;
}

void ULayerButtonScroll::SetBitmap(UTexture* Texture) {
}

void ULayerButtonScroll::SetBackgroundColor(FLinearColor InColor) {
}

void ULayerButtonScroll::HoveredButton_Implementation() {
}



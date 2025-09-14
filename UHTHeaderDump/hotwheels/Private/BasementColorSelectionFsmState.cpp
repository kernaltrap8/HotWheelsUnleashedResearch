#include "BasementColorSelectionFsmState.h"

UBasementColorSelectionFsmState::UBasementColorSelectionFsmState() {
    this->NavigationButtons.AddDefaulted(2);
    this->SwatchSwapName = TEXT("ColorPickerAdvancedPalette");
    this->Profile = NULL;
    this->ColorsManager = NULL;
    this->InnerPage = NULL;
}

void UBasementColorSelectionFsmState::SetColor(const FLinearColor& NewColor) {
}

void UBasementColorSelectionFsmState::OnSwatchSelected(const UItemModel* NewItem, const FName& InHoldAction) {
}

void UBasementColorSelectionFsmState::OnSwatchChanged(const UItemModel* OldItem, const UItemModel* NewItem) {
}

void UBasementColorSelectionFsmState::OnSavedColorsChanged(const TArray<FLinearColor>& NewColors) {
}

void UBasementColorSelectionFsmState::OnNavBarButtonInteraction(const FName& ButtonId) {
}

void UBasementColorSelectionFsmState::OnColorSaved(const FLinearColor& Color) {
}

void UBasementColorSelectionFsmState::OnColorOverwritten(const FLinearColor& OverwrittenColor, const FLinearColor& ColorToRemove) {
}

void UBasementColorSelectionFsmState::OnColorFocused(const FLinearColor& NewColor) {
}

void UBasementColorSelectionFsmState::OnColorErased(const FLinearColor& Color) {
}



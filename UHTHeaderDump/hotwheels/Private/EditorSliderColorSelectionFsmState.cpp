#include "EditorSliderColorSelectionFsmState.h"

UEditorSliderColorSelectionFsmState::UEditorSliderColorSelectionFsmState() {
    this->NavigationButtons.AddDefaulted(2);
    this->PageClass = NULL;
    this->Page = NULL;
}

void UEditorSliderColorSelectionFsmState::OnSliderColorChanged(const FLinearColor& NewColor) {
}



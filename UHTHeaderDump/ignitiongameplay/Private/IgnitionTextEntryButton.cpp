#include "IgnitionTextEntryButton.h"

UIgnitionTextEntryButton::UIgnitionTextEntryButton() {
    this->LogicEditableTextBox = NULL;
    this->MinCharactersLimit = 0;
    this->MaxCharactersLimit = 0;
}

void UIgnitionTextEntryButton::SetEditableTextValue(const FText& Value) {
}

void UIgnitionTextEntryButton::OnTextUpdated_Implementation(const FText& Value) {
}

void UIgnitionTextEntryButton::OnTextCommitted(const FText& Text, TEnumAsByte<ETextCommit::Type> CommitMethod) {
}

void UIgnitionTextEntryButton::OnTextChanged(const FText& Text) {
}

FText UIgnitionTextEntryButton::GetEditableTextValue() const {
    return FText::GetEmpty();
}



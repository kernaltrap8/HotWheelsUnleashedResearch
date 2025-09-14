#include "IgnitionToggleGroup.h"

UIgnitionToggleGroup::UIgnitionToggleGroup() {
    this->EnsureActiveToggle = true;
}

void UIgnitionToggleGroup::RemoveToggleWidget(UIgnitionToggle* Toggle) {
}

void UIgnitionToggleGroup::OnToggleChanged(UIgnitionToggle* Toggle, bool IsActive) {
}

void UIgnitionToggleGroup::OnDeactivateToggle_Implementation(UIgnitionToggle* Toggle) {
}

void UIgnitionToggleGroup::OnActivateToggle_Implementation(UIgnitionToggle* Toggle) {
}

void UIgnitionToggleGroup::InitializeToggles(UPanelWidget* ToggleContainer, int32 ActiveToggleIndex) {
}

UIgnitionToggle* UIgnitionToggleGroup::GetActiveToggle() {
    return NULL;
}

void UIgnitionToggleGroup::ClearToggles() {
}

void UIgnitionToggleGroup::AddToggleWidget(UIgnitionToggle* Toggle) {
}



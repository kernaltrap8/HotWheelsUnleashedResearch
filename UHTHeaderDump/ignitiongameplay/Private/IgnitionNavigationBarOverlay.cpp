#include "IgnitionNavigationBarOverlay.h"

UIgnitionNavigationBarOverlay::UIgnitionNavigationBarOverlay() {
    this->NavigationConfigurationDataTable = NULL;
    this->NavigationButtonDataTable = NULL;
}

void UIgnitionNavigationBarOverlay::ShiftButtons(const int32 StartIndex, bool FillSlotAtStartIndex) {
}

void UIgnitionNavigationBarOverlay::SetSlotList(const TArray<UNamedSlot*>& Slots) {
}

void UIgnitionNavigationBarOverlay::SetEnabledButtonByID(bool IsEnabled, FName ButtonId) {
}

void UIgnitionNavigationBarOverlay::SetEnabledButtonAt(bool IsEnabled, const int32 SlotIndex) {
}

void UIgnitionNavigationBarOverlay::ReplaceNavigationBarButtonById(const FName& InOldButtonId, const FName& InNewButtonId) {
}

void UIgnitionNavigationBarOverlay::RemoveButtonByID(const FName& InButtonId) {
}

void UIgnitionNavigationBarOverlay::RemoveButtonAt(const int32 SlotIndex) {
}

void UIgnitionNavigationBarOverlay::RemoveAllButtons() {
}

void UIgnitionNavigationBarOverlay::OnClearSlotAt_Implementation(const int32 Index) {
}

void UIgnitionNavigationBarOverlay::OnBuildButtonAt_Implementation(const FName ButtonId, const int32 Index) {
}

bool UIgnitionNavigationBarOverlay::IsSlotFree(const int32 SlotIndex) const {
    return false;
}

int32 UIgnitionNavigationBarOverlay::GetSlotsCount() const {
    return 0;
}

int32 UIgnitionNavigationBarOverlay::GetIndexNavigationButtonByID(FName ButtonId) const {
    return 0;
}

void UIgnitionNavigationBarOverlay::GetButtonList(TArray<UIgnitionNavigationButton*>& ButtonList) const {
}

void UIgnitionNavigationBarOverlay::GetButtonIDListFromConfigurationID(const FName ButtonConfigurationID, TArray<FName>& ButtonIDList) {
}

UIgnitionNavigationButton* UIgnitionNavigationBarOverlay::GetButtonByID(FName ButtonId) const {
    return NULL;
}

UIgnitionNavigationButton* UIgnitionNavigationBarOverlay::GetButtonAt(const int32 SlotIndex) const {
    return NULL;
}

void UIgnitionNavigationBarOverlay::BuildButtonList(const TArray<FName>& ButtonIDList, bool bFastBuild) {
}

void UIgnitionNavigationBarOverlay::BuildButtonAt(const FName ButtonId, const int32 Index) {
}

void UIgnitionNavigationBarOverlay::AddSlot(UNamedSlot* SlotElement) {
}



#include "IgnitionScrollListView.h"

UIgnitionScrollListView::UIgnitionScrollListView() {
    this->ScrollListType = NULL;
    this->Mode = EContainerMode::Circular;
    this->Controller = NULL;
    this->ButtonContainer = NULL;
    this->PreviousButton = NULL;
    this->NextButton = NULL;
    this->ManualNavigation = false;
    this->InitialTimeBeforeNextScroll = 0.20f;
    this->TimeMultiplierPerFrame = 0.90f;
    this->MinTimeBeforeNextScroll = 0.01f;
    this->MaxElementsToScroll = 5;
}

void UIgnitionScrollListView::UpdateMinimumLimit(bool AtLimit) {
}

void UIgnitionScrollListView::UpdateMaximumLimit(bool AtLimit) {
}

void UIgnitionScrollListView::UnbindEvents() {
}

void UIgnitionScrollListView::SetupElements(const TArray<UItemModel*>& InElements, TScriptInterface<IListModelFillerInterface> InButtonFiller) {
}

void UIgnitionScrollListView::SelectionChanged_Implementation(int32 Index) {
}

void UIgnitionScrollListView::ResetElements() {
}

bool UIgnitionScrollListView::RemoveButtonAt(int32 Index) {
    return false;
}

void UIgnitionScrollListView::RefreshItemAt(int32 Index) {
}

void UIgnitionScrollListView::PostSetupElements_Implementation() {
}

void UIgnitionScrollListView::OnCurrentItemUnFocused(UIgnitionButtonUserWidget* Button, bool Focused) {
}

void UIgnitionScrollListView::InitializeFocusAtIndex(int32 Index) {
}

void UIgnitionScrollListView::InitializeController() {
}

void UIgnitionScrollListView::HighlightChildAtIndex(int32 Index) {
}

void UIgnitionScrollListView::HandleButtonLimit(bool AtLimit, UIgnitionArrowButton* Button) {
}


FName UIgnitionScrollListView::GetKeyByIndex(int32 Index) {
    return NAME_None;
}

int32 UIgnitionScrollListView::GetIndexByKey(FName InKey) {
    return 0;
}

int32 UIgnitionScrollListView::GetCurrentIndex() {
    return 0;
}

UIgnitionScrollListBaseLogic* UIgnitionScrollListView::GetController() {
    return NULL;
}

int32 UIgnitionScrollListView::GetButtonsNumber() {
    return 0;
}

UIgnitionButtonUserWidget* UIgnitionScrollListView::GetButtonAt(int32 Index) {
    return NULL;
}

void UIgnitionScrollListView::FlushNavigation() {
}

bool UIgnitionScrollListView::CreateButtonAt(int32 Index) {
    return false;
}

void UIgnitionScrollListView::ButtonFocused_Implementation(int32 Index) {
}

void UIgnitionScrollListView::ButtonClicked_Implementation(int32 Index) {
}

void UIgnitionScrollListView::BindEvents() {
}



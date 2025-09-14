#include "IgnitionSwitchView.h"

UIgnitionSwitchView::UIgnitionSwitchView() {
    this->Mode = EContainerMode::StopAtBorder;
    this->Controller = NULL;
    this->PreviousButton = NULL;
    this->NextButton = NULL;
}

void UIgnitionSwitchView::UpdateMinimumLimit(bool AtLimit) {
}

void UIgnitionSwitchView::UpdateMaximumLimit(bool AtLimit) {
}

void UIgnitionSwitchView::UpdateCurrentItem(const UItemModel* SwitchElement) {
}

void UIgnitionSwitchView::UnbindEvents() {
}

void UIgnitionSwitchView::Setup(const TArray<UItemModel*>& InElements, TScriptInterface<IListModelFillerInterface> InSwitchFiller) {
}

void UIgnitionSwitchView::SetSwitchId_Implementation(const FName& NewId) {
}

void UIgnitionSwitchView::SetMode(EContainerMode InMode) {
}

void UIgnitionSwitchView::SetLock_Implementation(bool NewIsLocked) {
}

void UIgnitionSwitchView::SetLabelName_Implementation(const FName& InLabelName) {
}

void UIgnitionSwitchView::SetFocusAt(const FName& SwitchItemKey) {
}

bool UIgnitionSwitchView::IsLocked() {
    return false;
}

void UIgnitionSwitchView::InitializeFocusAtIndex(int32 Index) {
}

void UIgnitionSwitchView::InitializeController() {
}

void UIgnitionSwitchView::HandleButtonLimit(bool AtLimit, UIgnitionButtonUserWidget* Button) {
}

void UIgnitionSwitchView::GoToPreviousItem() {
}

void UIgnitionSwitchView::GoToNextItem() {
}


EContainerMode UIgnitionSwitchView::GetMode() {
    return EContainerMode::Circular;
}


FName UIgnitionSwitchView::GetId() const {
    return NAME_None;
}

FName UIgnitionSwitchView::GetCurrentValue() const {
    return NAME_None;
}

UItemModel* UIgnitionSwitchView::GetCurrentItemModel() const {
    return NULL;
}

int32 UIgnitionSwitchView::GetCurrentIndex() const {
    return 0;
}

void UIgnitionSwitchView::BindEvents() {
}



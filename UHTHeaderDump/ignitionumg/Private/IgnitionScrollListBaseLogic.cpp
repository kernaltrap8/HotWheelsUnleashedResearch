#include "IgnitionScrollListBaseLogic.h"

UIgnitionScrollListBaseLogic::UIgnitionScrollListBaseLogic() {
    this->ButtonScrollClass = NULL;
    this->RecycleWidgets = false;
    this->UseDefaultScroll = true;
    this->OverrideSetFocusDestination = false;
    this->NavigationDestination = EDescendantScrollDestination::TopOrLeft;
    this->ScrollBox = NULL;
    this->DecreaseButton = NULL;
    this->IncreaseButton = NULL;
    this->SupportHighlight = false;
}

void UIgnitionScrollListBaseLogic::SetupElements(const TArray<UItemModel*>& InElements, TScriptInterface<IListModelFillerInterface> InButtonFiller) {
}

void UIgnitionScrollListBaseLogic::SetFocusAtChild(int32 Index, bool Animate) {
}

void UIgnitionScrollListBaseLogic::ResetElements() {
}

void UIgnitionScrollListBaseLogic::InitializeScrollList(UScrollBox* InScrollBox, UIgnitionArrowButton* InDecreaseButton, UIgnitionArrowButton* InIncreaseButton) {
}

void UIgnitionScrollListBaseLogic::IncreaseButtonClicked(UIgnitionButtonUserWidget* Button) {
}

void UIgnitionScrollListBaseLogic::HighlightChildAtIndex(int32 NewIndex) {
}

void UIgnitionScrollListBaseLogic::HighlightChildAt(int32 Index, bool ScrollToIndex, bool Animate) {
}

FName UIgnitionScrollListBaseLogic::GetKeyByIndex(int32 Index) {
    return NAME_None;
}

int32 UIgnitionScrollListBaseLogic::GetIndexByKey(FName InKey) {
    return 0;
}

UIgnitionButtonUserWidget* UIgnitionScrollListBaseLogic::GetCurrentItem() {
    return NULL;
}

void UIgnitionScrollListBaseLogic::FreeScrollList() {
}

void UIgnitionScrollListBaseLogic::FocusedButton_Implementation(UIgnitionButtonUserWidget* Button, bool HasFocus) {
}

bool UIgnitionScrollListBaseLogic::DoesSupportHighlight() const {
    return false;
}

void UIgnitionScrollListBaseLogic::DecreaseButtonClicked(UIgnitionButtonUserWidget* Button) {
}

void UIgnitionScrollListBaseLogic::ClickedButton_Implementation(UIgnitionButtonUserWidget* Button) {
}

void UIgnitionScrollListBaseLogic::ButtonClicked_Implementation(int32 Index) {
}

void UIgnitionScrollListBaseLogic::BlinkIncreaseButton() {
}

void UIgnitionScrollListBaseLogic::BlinkDecreaseButton() {
}



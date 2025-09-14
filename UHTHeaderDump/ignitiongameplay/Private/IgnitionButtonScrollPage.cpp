#include "IgnitionButtonScrollPage.h"

UIgnitionButtonScrollPage::UIgnitionButtonScrollPage() {
    this->ScrollListView = NULL;
}

void UIgnitionButtonScrollPage::UnInitializeScrollListPage() {
}

void UIgnitionButtonScrollPage::UnbindEvents() {
}

bool UIgnitionButtonScrollPage::SetCurrentItem(const FName& Key) {
    return false;
}

void UIgnitionButtonScrollPage::SetCurrentIndex(const int32& Index) {
}

void UIgnitionButtonScrollPage::RefreshScrollListElements() {
}

void UIgnitionButtonScrollPage::Refresh_Implementation() {
}

void UIgnitionButtonScrollPage::OnItemFocused_Implementation(int32 Index) {
}

void UIgnitionButtonScrollPage::OnItemClicked_Implementation(int32 Index) {
}


void UIgnitionButtonScrollPage::InitializeScrollListPage(TScriptInterface<IListModelHelperInterface> InScrollListPageHelper, TScriptInterface<IListModelFillerInterface> InButtonFiller) {
}

UIgnitionScrollListView* UIgnitionButtonScrollPage::GetScrollListView() {
    return NULL;
}

void UIgnitionButtonScrollPage::GetScrollListElements(TArray<UItemModel*>& OutElements) {
}

int32 UIgnitionButtonScrollPage::GetItemsCount() const {
    return 0;
}

int32 UIgnitionButtonScrollPage::GetCurrentIndex() const {
    return 0;
}

void UIgnitionButtonScrollPage::BindEvents() {
}



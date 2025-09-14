#include "IgnitionButtonIndexedScrollPage.h"

UIgnitionButtonIndexedScrollPage::UIgnitionButtonIndexedScrollPage() {
    this->IndexScrollListView = NULL;
}

void UIgnitionButtonIndexedScrollPage::UpdateFocusedListItem(int32 indexerElementIndex) {
}

void UIgnitionButtonIndexedScrollPage::UpdateFocusedIndexItem(int32 scollListElementIndex) {
}

bool UIgnitionButtonIndexedScrollPage::SetCurrentItemByIndexer(const FName& IndexElementKey) {
    return false;
}

bool UIgnitionButtonIndexedScrollPage::SetCurrentIndexItem(const FName& IndexElementKey) {
    return false;
}

void UIgnitionButtonIndexedScrollPage::InitializeIndexScrollListPage(TScriptInterface<IListModelHelperInterface> InScrollListPageHelper, TScriptInterface<IListModelFillerInterface> InButtonFiller, TScriptInterface<IListModelHelperInterface> InIndexScrollListPageHelper, TScriptInterface<IListModelFillerInterface> InIndexButtonFiller) {
}

void UIgnitionButtonIndexedScrollPage::GetIndexScrollListElements(TArray<UItemModel*>& OutElements) {
}



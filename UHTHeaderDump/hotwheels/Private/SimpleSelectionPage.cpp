#include "SimpleSelectionPage.h"

USimpleSelectionPage::USimpleSelectionPage() {
    this->FavouriteEventId = TEXT("Favorite");
    this->UnFavouriteEventId = TEXT("Unfavorite");
    this->SelectionWidget = NULL;
    this->TabSelectionWidget = NULL;
    this->SelectionWidgetManager = NULL;
    this->TabSelectionWidgetManager = NULL;
}

void USimpleSelectionPage::OnTabSelectionModelRefreshed_Implementation(const UItemModel* InRefreshedModel, bool bInIsCurrentSelection) {
}

void USimpleSelectionPage::OnTabSelectionDomainRefreshed_Implementation(int32 InModelsCount, int32 InDisabledModelsCount) {
}

void USimpleSelectionPage::OnTabSelectionChanged_Implementation(const UItemModel* OldSelectionModel, const UItemModel* NewSelectionModel) {
}

void USimpleSelectionPage::OnSelectionModelRefreshed_Implementation(const UItemModel* InRefreshedModel, bool bInIsCurrentSelection) {
}

void USimpleSelectionPage::OnSelectionDomainRefreshed_Implementation(int32 InModelsCount, int32 InDisabledModelsCount) {
}

void USimpleSelectionPage::OnSelectionChanged_Implementation(const UItemModel* OldSelectionModel, const UItemModel* NewSelectionModel) {
}

void USimpleSelectionPage::InternalOnTabSelectionModelRefreshed(const UItemModel* InRefreshedModel) {
}

void USimpleSelectionPage::InternalOnSelectionModelRefreshed(const UItemModel* InRefreshedModel) {
}



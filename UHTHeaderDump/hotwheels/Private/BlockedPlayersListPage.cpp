#include "BlockedPlayersListPage.h"

UBlockedPlayersListPage::UBlockedPlayersListPage() {
    this->bIsFocusable = true;
    this->NavigationBar = NULL;
    this->NavigationBarManager = NULL;
    this->AutomaticEnterAnimation = NULL;
    this->CurrentlySelectedBlockedPlayerItemModel = NULL;
}


void UBlockedPlayersListPage::InitializePage(UGameSpecificScrollListView* InScrollListView) {
}



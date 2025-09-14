#include "ProfilePage.h"

UProfilePage::UProfilePage() {
    this->WarningWidget = NULL;
    this->PlayerVisibleButtonID.AddDefaulted(1);
    this->bIsOnlineSession = false;
}


void UProfilePage::InitializeFocusEvent() {
}

void UProfilePage::HandleProfileDataChanged(UWidget* ButtonUserWidget) {
}

void UProfilePage::HandleChangeFocusedPlayer(UIgnitionButtonUserWidget* ButtonUserWidget, bool isFocused) {
}

void UProfilePage::HandleButtonClicked(UIgnitionButtonUserWidget* ButtonUserWidget) {
}




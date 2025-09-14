#include "PlayerProfileWidget.h"

UPlayerProfileWidget::UPlayerProfileWidget() {
    this->bShowPlatformIcon = false;
    this->bShowPlatformIconLeft = false;
    this->bIsLocalPlayerProfile = false;
}

void UPlayerProfileWidget::UpdateUI(const FString& InPlayerName, const FName& InPlayerTag, const FName& InBackgroundName, const FName& InProfileIconName, const FName& InProfilePlatformName, bool bInShowPlatformIconLeft) {
}

void UPlayerProfileWidget::SetLocalProfile(bool bInLocalProfile) {
}


bool UPlayerProfileWidget::CanUsePlatformPlayerName() {
    return false;
}



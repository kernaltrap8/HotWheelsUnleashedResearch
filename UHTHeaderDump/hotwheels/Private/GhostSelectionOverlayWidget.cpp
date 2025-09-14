#include "GhostSelectionOverlayWidget.h"

UGhostSelectionOverlayWidget::UGhostSelectionOverlayWidget() {
    this->CurrentGhostSelection = TEXT("MENU_NO-GHOST");
    this->PersonalBestTime = 0.00f;
    this->PersonalLeaderboardPos = 0;
    this->LeaderboardBestTime = 0.00f;
    this->SwitchSelectionNavButton = NULL;
    this->OpenLeaderboardNavButton = NULL;
    this->OpenProfileNavButton = NULL;
    this->LeaderCanvas = NULL;
    this->WB_PlayerProfileWidget = NULL;
}


void UGhostSelectionOverlayWidget::OnSelectionSwitchedCallback(UIgnitionButtonUserWidget* Button) {
}

void UGhostSelectionOverlayWidget::OnOpenLeaderboardCallback(UIgnitionButtonUserWidget* InButton) {
}

void UGhostSelectionOverlayWidget::HideOnlineWidgets_Implementation() {
}



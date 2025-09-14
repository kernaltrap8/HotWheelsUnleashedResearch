#include "HUDGhostWidget.h"

UHUDGhostWidget::UHUDGhostWidget() {
    this->HUDGhostBestTimeWidget = NULL;
    this->HUDGhostDetailsWidget = NULL;
    this->HUDGhostTogglerTimeAttack = NULL;
    this->ResultItem = NULL;
}

void UHUDGhostWidget::OnLeaderboardTimeBeaten(UIgnitionGhostManagerComponent* GhostManager, int32 GhostIndex, bool Updated) {
}



#include "EndRaceLeaderboardWidget.h"

UEndRaceLeaderboardWidget::UEndRaceLeaderboardWidget() {
    this->DefaultLeaderboardResultWidgetClass = NULL;
    this->OnlineLeaderboardResultWidgetClass = NULL;
    this->LeaderboardContainer = NULL;
}

TArray<UIgnitionButtonUserWidget*> UEndRaceLeaderboardWidget::GetOnlinePlayerElementsInList() {
    return TArray<UIgnitionButtonUserWidget*>();
}



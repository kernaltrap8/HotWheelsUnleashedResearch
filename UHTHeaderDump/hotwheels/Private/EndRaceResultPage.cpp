#include "EndRaceResultPage.h"

UEndRaceResultPage::UEndRaceResultPage() {
    this->PlayerVisibleButtonID.AddDefaulted(1);
    this->bIsStatusVisible = true;
    this->LeaderboardWidget = NULL;
}

UEndRaceLeaderboardWidget* UEndRaceResultPage::GetLeaderboardWidgetContainer() {
    return NULL;
}



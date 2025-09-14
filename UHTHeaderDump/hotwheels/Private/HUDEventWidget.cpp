#include "HUDEventWidget.h"

UHUDEventWidget::UHUDEventWidget() {
    this->Competitor = NULL;
    this->GameDataRetriever = NULL;
    this->GameState = NULL;
}

void UHUDEventWidget::OnEndLap(int32 Lap, float TimeLap, bool bIsBestLap) {
}



#include "TileMarketingOverlay.h"

UTileMarketingOverlay::UTileMarketingOverlay() {
    this->bIsSwitchTabWidgetEnabled = false;
    this->AutomaticSwitchTabWidget = NULL;
    this->TileMarketingWidget = NULL;
}


void UTileMarketingOverlay::OnSwitchTabWidgetSelectionChanged(const UItemModel* OldSelectedModel, const UItemModel* NewSelectedModel) {
}



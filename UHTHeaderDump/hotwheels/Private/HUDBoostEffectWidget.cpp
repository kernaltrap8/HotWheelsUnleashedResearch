#include "HUDBoostEffectWidget.h"

UHUDBoostEffectWidget::UHUDBoostEffectWidget() {
    this->BoostCapacityAsSlots = 0;
    this->bHasSlots = false;
}

void UHUDBoostEffectWidget::RefreshUI_Implementation() {
}

int32 UHUDBoostEffectWidget::GetSwitcherIndex() const {
    return 0;
}



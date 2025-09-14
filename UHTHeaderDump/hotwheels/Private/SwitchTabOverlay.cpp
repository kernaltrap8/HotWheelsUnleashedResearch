#include "SwitchTabOverlay.h"

USwitchTabOverlay::USwitchTabOverlay() {
    this->ButtonFillerClass = NULL;
    this->SwitchTabWidget = NULL;
}

void USwitchTabOverlay::OnSwitchTabWidgetSelectionChanged(const FName& InOldSelectedValue, const FName& InNewSelectedValue) {
}



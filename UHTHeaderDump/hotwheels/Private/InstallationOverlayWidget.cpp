#include "InstallationOverlayWidget.h"

UInstallationOverlayWidget::UInstallationOverlayWidget() {
    this->bInstallationCompleted = false;
    this->bTriggerExitAnimationAfterShowing = false;
}



bool UInstallationOverlayWidget::IsInRaceContext() const {
    return false;
}



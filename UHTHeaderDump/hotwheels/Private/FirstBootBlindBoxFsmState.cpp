#include "FirstBootBlindBoxFsmState.h"

UFirstBootBlindBoxFsmState::UFirstBootBlindBoxFsmState() {
    this->TutorialDialogClass = NULL;
    this->TutorialOverlayWidgetClass = NULL;
    this->WelcomeDialogID = TEXT("DIALOG_FIRST-BOOT_BLIND-BOX1");
    this->BlindBoxExplainPopupID = TEXT("DIALOG_FIRST-BOOT_BLIND-BOX2");
    this->TutorialOverlayWidget = NULL;
}



#include "HUDLastLapWidget.h"

UHUDLastLapWidget::UHUDLastLapWidget() {
    this->SecondsBeforeFadeOut = 8.00f;
    this->LapTextBlock = NULL;
    this->SoundId = TEXT("LastLap");
    this->EnterAnimation = NULL;
    this->ExitAnimation = NULL;
    this->CurrentLap = 0;
}



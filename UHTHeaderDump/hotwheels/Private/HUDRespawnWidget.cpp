#include "HUDRespawnWidget.h"

UHUDRespawnWidget::UHUDRespawnWidget() {
    this->NavigationDynamicIcon = NULL;
    this->RespawnBrogressBar = NULL;
    this->EnterAnimation = NULL;
    this->ExitAnimation = NULL;
    this->NoRespawn = NULL;
    this->SoundId = TEXT("RespawnLocked");
    this->RespawnCoordinator = NULL;
}

void UHUDRespawnWidget::OnNoRespawnAllowed() {
}

void UHUDRespawnWidget::OnManualRespawnTimerStarted() {
}

void UHUDRespawnWidget::OnManualRespawnShowHint() {
}



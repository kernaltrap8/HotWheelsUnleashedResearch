#include "PlayerListElementWidget.h"

UPlayerListElementWidget::UPlayerListElementWidget() {
    this->PlayerName = NULL;
    this->PlayerNickname = NULL;
    this->LatencyWidget = NULL;
    this->OnlineHostIcon = NULL;
    this->OnlineVoiceChat = NULL;
    this->PlayerProfileIcon = NULL;
    this->PlayerVehicleImage = NULL;
    this->PlayerProfileImage = NULL;
    this->VehicleNotSelectedImage = NULL;
    this->SpectatorIcon = NULL;
    this->Platform = NULL;
    this->CrossplayPanel = NULL;
    this->PlayerState = NULL;
}

void UPlayerListElementWidget::UpdateVehicleSelected() {
}



void UPlayerListElementWidget::SetPlayerImages(AGamePlayerState* InMenuPlayerState) {
}

void UPlayerListElementWidget::OnPlayerStateChanged() {
}



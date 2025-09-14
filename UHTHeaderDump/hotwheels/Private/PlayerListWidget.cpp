#include "PlayerListWidget.h"

UPlayerListWidget::UPlayerListWidget() {
    this->ButtonsContainer = NULL;
    this->Columns = 2;
}

void UPlayerListWidget::HandleSessionOwnerChanged(const FString& InPlayerName) {
}

void UPlayerListWidget::HandleRaceSelectionChanged() {
}

void UPlayerListWidget::HandlePlayerReadyChanged() {
}

int32 UPlayerListWidget::GetMaxPlayersNum() {
    return 0;
}

int32 UPlayerListWidget::GetCurrentPlayersNum() {
    return 0;
}

TArray<UIgnitionButtonUserWidget*> UPlayerListWidget::GetButtonPlayerList() {
    return TArray<UIgnitionButtonUserWidget*>();
}



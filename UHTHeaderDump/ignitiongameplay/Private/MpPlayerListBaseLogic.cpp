#include "MpPlayerListBaseLogic.h"

UMpPlayerListBaseLogic::UMpPlayerListBaseLogic() {
    this->Sorter = NULL;
    this->MaxPlayerWidgets = 12;
    this->PlayerWidgetType = NULL;
    this->CurrentPlayerWidget = NULL;
}

void UMpPlayerListBaseLogic::Unmute() {
}

bool UMpPlayerListBaseLogic::ToggleMute() {
    return false;
}

void UMpPlayerListBaseLogic::ShowPlayerWidget_Implementation(UIgnitionButtonUserWidget* PlayerWidget, int32 PlayerWidgetIndex) {
}

void UMpPlayerListBaseLogic::ShowGamerTag() {
}

void UMpPlayerListBaseLogic::Refresh() {
}

void UMpPlayerListBaseLogic::Mute() {
}

void UMpPlayerListBaseLogic::Kick() {
}

bool UMpPlayerListBaseLogic::IsPlayerWidgetVisible_Implementation(UIgnitionButtonUserWidget* PlayerWidget) const {
    return false;
}

void UMpPlayerListBaseLogic::InitPlayerWidgets_Implementation() {
}

void UMpPlayerListBaseLogic::HidePlayerWidget_Implementation(UIgnitionButtonUserWidget* PlayerWidget, int32 PlayerWidgetIndex) {
}



void UMpPlayerListBaseLogic::HandleRefresh_Implementation() {
}

void UMpPlayerListBaseLogic::HandlePlayerWidgetSelected_Implementation(UIgnitionButtonUserWidget* PlayerWidget, bool HasFocus) {
}

void UMpPlayerListBaseLogic::HandlePlayerWidgetClicked_Implementation(UIgnitionButtonUserWidget* PlayerWidget) {
}

void UMpPlayerListBaseLogic::HandlePlayerStateChanged(APlayerState* PlayerState) {
}



UIgnitionButtonUserWidget* UMpPlayerListBaseLogic::GetPlayerWidget(APlayerState* PlayerState) const {
    return NULL;
}

APlayerState* UMpPlayerListBaseLogic::GetPlayerState_Implementation(UIgnitionButtonUserWidget* PlayerWidget) const {
    return NULL;
}

UIgnitionButtonUserWidget* UMpPlayerListBaseLogic::GetFirstPlayerWidget() const {
    return NULL;
}

UIgnitionButtonUserWidget* UMpPlayerListBaseLogic::GetCurrentPlayerWidget() const {
    return NULL;
}

FBPUniqueNetId UMpPlayerListBaseLogic::GetCurrentPlayerUniqueNetId() const {
    return FBPUniqueNetId{};
}

APlayerState* UMpPlayerListBaseLogic::GetCurrentPlayerState() const {
    return NULL;
}

void UMpPlayerListBaseLogic::FillPlayerWidget_Implementation(UIgnitionButtonUserWidget* PlayerWidget, APlayerState* PlayerState, int32 PlayerWidgetIndex) {
}



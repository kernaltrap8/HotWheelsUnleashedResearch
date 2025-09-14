#include "TimeAttackGhostSelectionUIComponent.h"

UTimeAttackGhostSelectionUIComponent::UTimeAttackGhostSelectionUIComponent() {
    this->OverlayClass = NULL;
    this->GhostOverlayWidget = NULL;
    this->DefaultGhostSelection = EGhostTypeSelection::PersonalGhost;
    this->ConnectionLostErrorDialogId = TEXT("DIALOG-OL_MILENET-GENERIC-ERROR");
    this->LeaderboardTransition = TEXT("Leaderboard");
    this->ProfileButtonId = TEXT("OpenProfile");
    this->PlayerProfileSelectionType = TEXT("Default");
    this->DownloadGhostComponent = NULL;
    this->LostConnectionDialog = NULL;
    this->ProfileOptionsBehaviour = NULL;
    this->PleaseWaitOverlay = NULL;
}

void UTimeAttackGhostSelectionUIComponent::OnTrackChanged(const UItemModel* InOldSelectionModel, const UItemModel* InNewSelectionModel) {
}

void UTimeAttackGhostSelectionUIComponent::OnOpenLeaderboard() {
}

void UTimeAttackGhostSelectionUIComponent::OnGhostSelectionChanged() {
}

void UTimeAttackGhostSelectionUIComponent::OnDownloadGhostRowCompleted(bool bInSuccess) {
}

void UTimeAttackGhostSelectionUIComponent::OnConnectionStatusChanged(const FString& InServiceName, EBPConnectionStatus InLastStatus, EBPConnectionStatus InNewStatus) {
}



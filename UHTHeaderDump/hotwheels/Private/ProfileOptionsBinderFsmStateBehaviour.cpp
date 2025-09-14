#include "ProfileOptionsBinderFsmStateBehaviour.h"

UProfileOptionsBinderFsmStateBehaviour::UProfileOptionsBinderFsmStateBehaviour() {
    this->PlayerProfileSelectionType = TEXT("Default");
    this->CurrentPlayerLobbyPage = NULL;
    this->ProfileOptionsBehaviour = NULL;
}

void UProfileOptionsBinderFsmStateBehaviour::OnPlayerListWidgetUnfocused(UIgnitionButtonUserWidget* InPlayerListWidget) {
}

void UProfileOptionsBinderFsmStateBehaviour::OnPlayerListWidgetFocused(UIgnitionButtonUserWidget* InPlayerListWidget) {
}

void UProfileOptionsBinderFsmStateBehaviour::OnPlayerListWidgetClicked(UIgnitionButtonUserWidget* InPlayerListWidget) {
}

void UProfileOptionsBinderFsmStateBehaviour::OnPlayerListLeft(const FString& InPlayerName, const FString& InPlayerUniqueNetId) {
}

void UProfileOptionsBinderFsmStateBehaviour::BindEvents(UProfilePage* PlayerLobbyPage, UProfileOptionsFsmStateBehaviour* InProfileOptionsBehaviour) {
}



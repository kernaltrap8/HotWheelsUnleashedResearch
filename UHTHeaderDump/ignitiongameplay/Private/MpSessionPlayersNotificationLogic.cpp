#include "MpSessionPlayersNotificationLogic.h"

UMpSessionPlayersNotificationLogic::UMpSessionPlayersNotificationLogic() {
    this->PlayerJoinedTextID = TEXT("DIALOG-OL_PLAYER-ENTER-LOBBY_PARAM");
    this->PlayerLeftTextID = TEXT("DIALOG-OL_PLAYER-EXIT-LOBBY_PARAM");
    this->PlayerNameArgument = TEXT("GAMERTAG_PARAM");
    this->JoinAnimation = NULL;
    this->LeftAnimation = NULL;
    this->PlayerName = NULL;
}

void UMpSessionPlayersNotificationLogic::InitializeWidget(UWidgetAnimation* InJoinAnimation, UWidgetAnimation* InLeftAnimation, UIgnitionTextBlock* InPlayerName) {
}

void UMpSessionPlayersNotificationLogic::HandlePlayerStateChanged(APlayerState* PlayerState) {
}

void UMpSessionPlayersNotificationLogic::HandlePlayerLeft(const FString& InPlayerName, const FUniqueNetIdRepl& PlayerUniqueNetId) {
}

void UMpSessionPlayersNotificationLogic::HandlePlayerJoined(const FString& InPlayerName, const FUniqueNetIdRepl& PlayerUniqueNetId) {
}

void UMpSessionPlayersNotificationLogic::HandleAnimationFinished() {
}

FText UMpSessionPlayersNotificationLogic::GetLeftPlayerLocalizedText_Implementation(const FText& InPlayerName) {
    return FText::GetEmpty();
}

FText UMpSessionPlayersNotificationLogic::GetJoinedPlayerLocalizedText_Implementation(const FText& InPlayerName) {
    return FText::GetEmpty();
}



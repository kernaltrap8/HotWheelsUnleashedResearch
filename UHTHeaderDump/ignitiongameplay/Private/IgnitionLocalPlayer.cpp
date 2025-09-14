#include "IgnitionLocalPlayer.h"
#include "IgnitionPlayerController.h"

UIgnitionLocalPlayer::UIgnitionLocalPlayer() {
    this->PendingLevelPlayerControllerClass = AIgnitionPlayerController::StaticClass();
    this->PlayerProfile = NULL;
    this->PlayerProfileClass = NULL;
    this->NicknameLocalizationId = TEXT("COMMON_PLAYER_LONG_PARAM");
}



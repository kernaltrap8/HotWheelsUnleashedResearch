#include "ClientPlatformSessionReadyInitCondition.h"

UClientPlatformSessionReadyInitCondition::UClientPlatformSessionReadyInitCondition() {
    this->WaitingTime = 30.00f;
    this->MainMenuLevelName = TEXT("menu");
    this->OnlineSessionManager = NULL;
}



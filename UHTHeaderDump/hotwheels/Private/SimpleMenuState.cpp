#include "SimpleMenuState.h"

USimpleMenuState::USimpleMenuState() {
    this->PageClass = NULL;
    this->bClearPageOnExit = false;
    this->QuitGameAction = TEXT("NavBar");
    this->QuitGameParameter = TEXT("ExitGame");
    this->Page = NULL;
    this->QuitGameDialog = NULL;
}

void USimpleMenuState::RemovePlayGoLimitations() {
}



#include "CreateLobbySettingsFsmState.h"

UCreateLobbySettingsFsmState::UCreateLobbySettingsFsmState() {
    this->PageClass = NULL;
    this->NavbarAction = TEXT("NavBar");
    this->BackParameter = TEXT("Back");
    this->CreateLobbyParameter = TEXT("CreateLobby");
    this->ProceedTransition = TEXT("Proceed");
    this->BackTransition = TEXT("Back");
    this->Page = NULL;
}



#include "BaseOptionsFsmState.h"

UBaseOptionsFsmState::UBaseOptionsFsmState() {
    this->ActionString = TEXT("NavBar");
    this->SaveParameter = TEXT("SaveAndBack");
    this->BackParameter = TEXT("Back");
    this->bAutoSelectTransitionUsingOptionsStatus = true;
    this->SaveAndBackTransitionName = TEXT("SaveAndBack");
    this->NoSaveAndBackTransitionName = TEXT("Back");
    this->OptionsPageClass = NULL;
    this->OptionsExitCleanupManager = NULL;
}

void UBaseOptionsFsmState::OnManagerWorkCompleted() {
}



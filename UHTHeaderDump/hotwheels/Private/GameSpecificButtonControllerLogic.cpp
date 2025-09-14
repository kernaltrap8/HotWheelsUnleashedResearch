#include "GameSpecificButtonControllerLogic.h"

UGameSpecificButtonControllerLogic::UGameSpecificButtonControllerLogic() {
    this->CurrentFocusAnimation = NULL;
    this->CurrentUnfocusAnimation = NULL;
    this->DefaultFocusAnimation = NULL;
    this->DefaultUnfocusAnimation = NULL;
    this->LockedFocusAnimation = NULL;
    this->LockedUnfocusAnimation = NULL;
    this->EnterAnimation = NULL;
}



void UGameSpecificButtonControllerLogic::PlayEnterAnimation_Implementation() {
}

bool UGameSpecificButtonControllerLogic::IsInputAssigned() {
    return false;
}



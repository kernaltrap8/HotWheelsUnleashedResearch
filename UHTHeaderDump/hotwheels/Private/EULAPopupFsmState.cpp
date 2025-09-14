#include "EULAPopupFsmState.h"

UEULAPopupFsmState::UEULAPopupFsmState() {
    this->DialogType = NULL;
    this->AcceptTransition = TEXT("Accept");
    this->GameNameID = TEXT("GAME-NAME_PARAM");
    this->GameNameValue = TEXT("MENU_HOTWHEELS-UNLEASHED_TITLE");
    this->EulaDialogTextID = TEXT("DIALOG-OL_MILESTONE-EULA-DISCLAIMER_PARAM");
    this->EulaArgumentID = TEXT("EULA_PARAM");
    this->PolicyEulaValue = TEXT("OL_MILESTONE-EULA-LINK");
    this->IniSection = TEXT("EULA");
    this->IniVariableName = TEXT("IsExternal");
}

void UEULAPopupFsmState::ShowDialog() {
}

bool UEULAPopupFsmState::IsEulaExternallyManaged() {
    return false;
}

void UEULAPopupFsmState::Accept() {
}



#include "IgnitionEULAPopupFsmState.h"

UIgnitionEULAPopupFsmState::UIgnitionEULAPopupFsmState() {
    this->DialogType = NULL;
    this->AcceptTransition = TEXT("Accept");
    this->GameNameID = TEXT("GAME-NAME_PARAM");
    this->EulaDialogTextID = TEXT("DIALOG-OL_MILESTONE-EULA-DISCLAIMER_PARAM");
    this->EulaChangedDialogTextID = TEXT("DIALOG-OL_MILESTONE-EULA-CHANGED_PARAM");
    this->EulaArgumentID = TEXT("EULA_PARAM");
    this->EulaPolicyLinkValue = TEXT("OL_MILESTONE-EULA-LINK");
    this->OfflineEULAVersion = 0;
}

void UIgnitionEULAPopupFsmState::OnCurrentEulaVersionRetrieved(int64 EulaVersion, int32 ErrorCode) {
}



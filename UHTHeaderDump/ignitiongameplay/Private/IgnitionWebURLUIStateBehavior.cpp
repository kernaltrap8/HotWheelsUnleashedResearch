#include "IgnitionWebURLUIStateBehavior.h"

UIgnitionWebURLUIStateBehavior::UIgnitionWebURLUIStateBehavior() {
    this->bShowBackground = false;
    this->bShowCloseButton = true;
    this->GameDialogId = TEXT("DIALOG-OL_VISIT-SITE-FOR-UPDATES_PARAM");
    this->LinkArgumentName = TEXT("LINK_PARAM");
    this->GameNameArgumentName = TEXT("GAME-NAME_PARAM");
    this->DialogClass = NULL;
}

void UIgnitionWebURLUIStateBehavior::HandlePrivilegeResultReceived(const int32& Result) {
}



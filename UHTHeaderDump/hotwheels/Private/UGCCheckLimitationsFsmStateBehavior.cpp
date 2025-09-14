#include "UGCCheckLimitationsFsmStateBehavior.h"

UUGCCheckLimitationsFsmStateBehavior::UUGCCheckLimitationsFsmStateBehavior() {
    this->DialogUGCDisabledId = TEXT("DIALOG-OL_UGC-LOCK");
    this->DialogUGCDisabledLayer = TEXT("UGCLimitationsDialog");
    this->bShowDialogEverytimeOnEnter = false;
    this->UGCLimitationsDialog = NULL;
}



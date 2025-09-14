#include "PhotoModeUIUpdateInfo.h"

FPhotoModeUIUpdateInfo::FPhotoModeUIUpdateInfo() {
    this->NavBarVisible = EUpdateRule::NoUpdate;
    this->EffectsVisible = EUpdateRule::NoUpdate;
    this->GridVisible = EUpdateRule::NoUpdate;
    this->FocusTargetVisible = EUpdateRule::NoUpdate;
    this->LoadingVisible = EUpdateRule::NoUpdate;
}


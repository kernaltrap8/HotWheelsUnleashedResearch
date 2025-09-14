#include "MpUpdateEloFsmState.h"

UMpUpdateEloFsmState::UMpUpdateEloFsmState() {
    this->EloStatName = TEXT("CurrentElo");
    this->EventName = TEXT("UpdateElo");
    this->UploadTransition = TEXT("Upload");
    this->NoUploadTransition = TEXT("NoUpload");
}



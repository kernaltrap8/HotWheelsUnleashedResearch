#include "IgnitionRemoteFileManager.h"

UIgnitionRemoteFileManager::UIgnitionRemoteFileManager() {
    this->bMustUseBlockedUsers = true;
    this->Version = 2;
    this->NumOfExtraTokensToKeep = 4;
}

EIgnitionRemoteFileManagerResponse UIgnitionRemoteFileManager::GetResponseValue(int32 ResponseCode) {
    return EIgnitionRemoteFileManagerResponse::Ok;
}



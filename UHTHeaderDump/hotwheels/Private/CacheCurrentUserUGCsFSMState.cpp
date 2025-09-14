#include "CacheCurrentUserUGCsFSMState.h"

UCacheCurrentUserUGCsFSMState::UCacheCurrentUserUGCsFSMState() {
    this->UGCTypes.AddDefaulted(2);
    this->QuerySize = 100;
    this->CheckUGCLikes = false;
    this->FileManager = NULL;
    this->UGCManager = NULL;
}



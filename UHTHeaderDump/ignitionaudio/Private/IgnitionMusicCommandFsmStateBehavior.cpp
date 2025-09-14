#include "IgnitionMusicCommandFsmStateBehavior.h"

UIgnitionMusicCommandFsmStateBehavior::UIgnitionMusicCommandFsmStateBehavior() {
    this->MusicCommand = Play;
    this->bExecuteOnEnter = true;
    this->bExeucteOnExit = false;
}



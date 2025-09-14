#include "IgnitionAudioSetMusicContextFsmStateBehavior.h"

UIgnitionAudioSetMusicContextFsmStateBehavior::UIgnitionAudioSetMusicContextFsmStateBehavior() {
    this->MusicContext = TEXT("Default");
    this->bExecuteOnEnter = true;
    this->bExeucteOnExit = false;
}



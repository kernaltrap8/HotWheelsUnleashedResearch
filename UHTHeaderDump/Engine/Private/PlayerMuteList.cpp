#include "PlayerMuteList.h"

FPlayerMuteList::FPlayerMuteList() {
    this->bHasVoiceHandshakeCompleted = false;
    this->VoiceChannelIdx = 0;
    this->bMutualMute = false;
}


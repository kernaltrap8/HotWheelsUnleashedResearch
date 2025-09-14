#include "IgnitionPostAudioEventFsmStateBehavior.h"

UIgnitionPostAudioEventFsmStateBehavior::UIgnitionPostAudioEventFsmStateBehavior() {
    this->AudioEvent = NULL;
    this->bPostEventOnEnter = false;
    this->bPostEventOnExit = false;
}



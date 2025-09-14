#include "IgnitionVoiceOverFsmStateBehavior.h"

UIgnitionVoiceOverFsmStateBehavior::UIgnitionVoiceOverFsmStateBehavior() {
    this->StopOnExit = true;
    this->bPlayOnlyOnce = false;
}

void UIgnitionVoiceOverFsmStateBehavior::OnVoiceOverStopped() {
}



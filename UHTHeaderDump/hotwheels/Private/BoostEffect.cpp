#include "BoostEffect.h"

UBoostEffect::UBoostEffect() {
    this->ManualTemplate = NULL;
    this->ForcedTemplate = NULL;
    this->InfiniteTemplate = NULL;
}

void UBoostEffect::BoostStateChanged(EVehicleBoostState OldState, EVehicleBoostState NewState) {
}



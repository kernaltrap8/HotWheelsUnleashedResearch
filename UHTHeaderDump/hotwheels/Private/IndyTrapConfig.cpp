#include "IndyTrapConfig.h"

UIndyTrapConfig::UIndyTrapConfig() {
    this->IdleTime = 1.00f;
    this->BoulderPoolClass = NULL;
    this->BoulderScale = 1.00f;
    this->BoulderPrepareTime = 2.00f;
    this->BoulderImpulseMagnitude = 0.00f;
    this->BoulderRollTime = 10.00f;
    this->BoulderBreakTime = 1.00f;
    this->TrackHitTreshold = 0.80f;
    this->BoulderStopsWhenBreaking = true;
}



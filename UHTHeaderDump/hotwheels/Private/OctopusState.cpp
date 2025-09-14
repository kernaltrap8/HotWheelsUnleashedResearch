#include "OctopusState.h"

FOctopusState::FOctopusState() {
    this->Status = EOctopusStatus::Idle;
    this->StatusStartTime = 0.00f;
    this->PatternIdx = 0;
}


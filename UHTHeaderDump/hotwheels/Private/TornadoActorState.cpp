#include "TornadoActorState.h"

FTornadoActorState::FTornadoActorState() {
    this->Status = ETornadoActorStatus::Idle;
    this->StatusStartTime = 0.00f;
    this->StatusStartPhase = 0.00f;
    this->CaptureY = 0.00f;
}


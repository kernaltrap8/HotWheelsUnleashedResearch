#include "SismicRiftWaveState.h"

FSismicRiftWaveState::FSismicRiftWaveState() {
    this->Status = ESismicRiftWaveStatus::None;
    this->StatusStartTime = 0.00f;
    this->InitialDistance = 0.00f;
    this->FinalDistance = 0.00f;
    this->Offset = 0.00f;
    this->NumModules = 0;
}


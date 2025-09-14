#include "SharkTooth.h"

FSharkTooth::FSharkTooth() {
    this->State = ESharkToothState::Normal;
    this->StateStartTime = 0.00f;
    this->ToothMesh = NULL;
}


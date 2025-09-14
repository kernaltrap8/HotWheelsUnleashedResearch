#include "LinearFirstOrderConfig.h"

FLinearFirstOrderConfig::FLinearFirstOrderConfig() {
    this->Enabled = false;
    this->ErrorHalvingTime = 0.00f;
    this->InternalTimeStep = 0.00f;
    this->MaxEvolveTime = 0.00f;
}


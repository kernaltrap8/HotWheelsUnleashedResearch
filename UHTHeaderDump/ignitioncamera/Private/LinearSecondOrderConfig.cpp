#include "LinearSecondOrderConfig.h"

FLinearSecondOrderConfig::FLinearSecondOrderConfig() {
    this->Enabled = false;
    this->AnticipationTime = 0.00f;
    this->NaturalFrequency = 0.00f;
    this->Correction = 0.00f;
    this->ViscousFriction = 0.00f;
    this->InternalTimeStep = 0.00f;
    this->Linearity = 0.00f;
}


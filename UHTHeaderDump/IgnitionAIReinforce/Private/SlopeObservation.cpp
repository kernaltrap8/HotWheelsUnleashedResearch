#include "SlopeObservation.h"

USlopeObservation::USlopeObservation() {
    this->UseAiGuidanceBorders = true;
    this->SlopeSampleCount = 3;
    this->BankingSamplesCount = 3;
    this->SlopeTimeStep = 0.20f;
    this->BankingTimeStep = 0.20f;
    this->TargetVehicle = NULL;
}



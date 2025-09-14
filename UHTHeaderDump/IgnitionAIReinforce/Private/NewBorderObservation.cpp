#include "NewBorderObservation.h"

UNewBorderObservation::UNewBorderObservation() {
    this->ExpB = 1.00f;
    this->ExpA = 0.20f;
    this->UseAiGuidanceBorders = true;
    this->bUseSymmetricSamples = false;
    this->FixedSideDisplacementNormalization = 500.00f;
    this->BorderCount = 8;
    this->BordersBendVelocityTime = -1.00f;
    this->bSampleAlongCircle = false;
    this->MaxVelocity = 1.00f;
    this->MinVelocity = 1.00f;
    this->TargetVehicle = NULL;
}



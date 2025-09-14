#include "BorderObservation.h"

UBorderObservation::UBorderObservation() {
    this->UseAiGuidanceBorders = true;
    this->bUseSymmetricSamples = false;
    this->FutureDistTimeBias = 0.00f;
    this->FutureDistTimeStep = 0.50f;
    this->FixedSideDisplacementNormalization = 500.00f;
    this->BorderCount = 8;
    this->BordersBendVelocityTime = -1.00f;
    this->bSampleAlongCircle = false;
    this->bNormalizeValues = false;
    this->NormalizationLowerBound = -5.00f;
    this->NormalizationUpperBound = 5.00f;
    this->MaxVelocity_KMH = 450.00f;
    this->MinVelocity_KMH = 0.00f;
    this->TargetVehicle = NULL;
}



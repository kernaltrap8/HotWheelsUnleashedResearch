#include "LamantinoBorderObservation.h"

ULamantinoBorderObservation::ULamantinoBorderObservation() {
    this->ExpB = 1.00f;
    this->UseAiGuidanceBorders = true;
    this->FixedSideDisplacementNormalization = 500.00f;
    this->BorderCount = 8;
    this->bSampleAlongCircle = false;
    this->BordersBendVelocityTime = 1.00f;
    this->MaxVelocity_KMH = 250.00f;
    this->MinVelocity_KMH = 250.00f;
    this->CurvatureAccumulationDist_M = 600.00f;
    this->CurvatureSamplesDist_M = 2.00f;
    this->bUseSymmetricSamples = false;
    this->TargetVehicle = NULL;
}



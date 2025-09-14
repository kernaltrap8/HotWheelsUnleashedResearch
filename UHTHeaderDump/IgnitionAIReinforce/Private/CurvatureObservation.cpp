#include "CurvatureObservation.h"

UCurvatureObservation::UCurvatureObservation() {
    this->MinVelocity_KMH = -1.00f;
    this->UseAiGuidanceBorders = true;
    this->CurvatureSamplesCount = 9;
    this->CurvatureSamplesStep = 800.00f;
    this->FutureDistTimeBias = 0.10f;
    this->FutureDistTimeStep = 0.50f;
    this->bUseBugFix = false;
    this->bUseBugFix2 = false;
    this->bUseBugFix3 = false;
    this->TargetVehicle = NULL;
}



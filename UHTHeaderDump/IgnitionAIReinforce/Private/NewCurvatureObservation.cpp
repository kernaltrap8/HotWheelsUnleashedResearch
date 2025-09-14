#include "NewCurvatureObservation.h"

UNewCurvatureObservation::UNewCurvatureObservation() {
    this->MinVelocity_KMH = -1.00f;
    this->UseAiTracker = true;
    this->UseCurvatureSquareRoot = false;
    this->CurvatureSamplesCount = 9;
    this->FutureDistTimeBias = 0.10f;
    this->FutureDistTimeStep = 0.50f;
    this->TargetVehicle = NULL;
}



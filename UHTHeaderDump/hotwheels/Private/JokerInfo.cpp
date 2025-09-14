#include "JokerInfo.h"

UJokerInfo::UJokerInfo() {
    this->bAltSpline = false;
    this->ForceLenght = 100.00f;
    this->ForceWidth = 100.00f;
    this->ForceSide = 0.00f;
    this->SplineOffset = 14000.00f;
    this->LookAtJokerAngleSplineOffset = 14000.00f;
    this->MaxRefSpeedWorkingDistance = 11000.00f;
    this->MinRefSpeedWorkingDistance = 11000.00f;
    this->MaxRefSpeed = 11000.00f;
    this->StepSize = 500.00f;
    this->TimeDelayInc = 0.20f;
    this->MaxDelay = 3.00f;
    this->JokerActor = NULL;
    this->Curve = NULL;
}



#include "WreckingBallRefSpeedInfo.h"

UWreckingBallRefSpeedInfo::UWreckingBallRefSpeedInfo() {
    this->ForceLenght = 100.00f;
    this->SplineOffset = 14000.00f;
    this->TargetAlpha = 0.50f;
    this->HalfModuleLength = 2500.00f;
    this->WreckingBallWidth = 100.00f;
    this->ObjectSideOffset = 2500.00f;
    this->MaxRefSpeedWorkingDistance = 11000.00f;
    this->MinRefSpeedWorkingDistance = 11000.00f;
    this->StepSize = 500.00f;
    this->TimeDelayInc = 0.20f;
    this->MaxDelay = 3.00f;
    this->WreckingBall = NULL;
    this->Curve = NULL;
}



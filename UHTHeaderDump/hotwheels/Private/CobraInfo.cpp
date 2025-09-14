#include "CobraInfo.h"

UCobraInfo::UCobraInfo() {
    this->StartDistanceOffset = 0.00f;
    this->ForceLength = 100.00f;
    this->ForceWidth = 200.00f;
    this->MinMouthAperture = 20.00f;
    this->TimeDelayInc = 0.20f;
    this->StepSize = 500.00f;
    this->MaxDelay = 1.00f;
    this->bUseCurrentSpeed = true;
    this->MinSpeedToJump = 1388.00f;
    this->MinDistToCheckJump = 2000.00f;
    this->Curve = NULL;
    this->BoostEleme = NULL;
    this->AIDataComponent = NULL;
    this->AIVehicle = NULL;
    this->CobraActor = NULL;
}



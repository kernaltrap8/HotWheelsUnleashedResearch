#include "AcmeRocketInfo.h"

UAcmeRocketInfo::UAcmeRocketInfo() {
    this->Curve = NULL;
    this->Rocket = NULL;
    this->bUseMinRadius = false;
    this->MinTimeToImpact = 2.00f;
    this->TimeDelayInc = 0.20f;
    this->StepSize = 500.00f;
    this->MaxDelay = 1.00f;
    this->bUseCurrentSpeed = true;
    this->bAllowToBoost = true;
    this->BoostEleme = NULL;
    this->AIDataComponent = NULL;
    this->AIVehicle = NULL;
}



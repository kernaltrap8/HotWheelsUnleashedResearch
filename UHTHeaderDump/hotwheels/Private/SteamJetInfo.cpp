#include "SteamJetInfo.h"

USteamJetInfo::USteamJetInfo() {
    this->TimeDelayInc = 0.20f;
    this->MaxDelay = 1.00f;
    this->TimeDelayRange = 0.10f;
    this->StepSize = 500.00f;
    this->bUseCurrentSpeed = true;
    this->SteamJet = NULL;
    this->AIVehicle = NULL;
    this->AICurveFollower = NULL;
    this->BoostEleme = NULL;
    this->AIDataComponent = NULL;
}



#include "IgnitionLightsSetup.h"

UIgnitionLightsSetup::UIgnitionLightsSetup() {
    this->Tags.AddDefaulted(1);
    this->bUpdated = true;
    this->FrontLight = NULL;
    this->RearLight = NULL;
    this->RearLightSocketName = TEXT("SOCKET_B_LIGHT");
    this->FrontLightSocketName = TEXT("SOCKET_F_LIGHT");
}



#include "TRexConfig.h"

UTRexConfig::UTRexConfig() {
    this->JawName = TEXT("Jaw");
    this->JawSocketName = TEXT("JawSocket");
    this->HeadName = TEXT("Head");
    this->HeadSocketName = TEXT("HeadSocket");
    this->DelayBeforeClosing = 5.00f;
    this->JawClosingDuration = 3.00f;
    this->VehicleMinDistanceForClosing = 6000.00f;
}



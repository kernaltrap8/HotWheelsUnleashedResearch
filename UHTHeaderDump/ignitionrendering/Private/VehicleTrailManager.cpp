#include "VehicleTrailManager.h"

AVehicleTrailManager::AVehicleTrailManager(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->LocalPlayerComponent = NULL;
    this->TrailParametersCollection = NULL;
    this->SpeedAbsorption = 0.01f;
    this->SpeedMin = 5.00f;
    this->PrintOnScreen = true;
}



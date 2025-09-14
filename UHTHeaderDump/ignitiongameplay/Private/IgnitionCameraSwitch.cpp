#include "IgnitionCameraSwitch.h"

AIgnitionCameraSwitch::AIgnitionCameraSwitch(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->UseSimulationTime = false;
    this->SimulationSpeed = 1000.00f;
    this->TVCameras = true;
    this->VehicleCameraIndex = 0;
}



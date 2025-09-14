#include "PhysicsVehicleEngine.h"

UPhysicsVehicleEngine::UPhysicsVehicleEngine() {
    this->IsRunning = true;
    this->Throttle = 0.00f;
    this->EngineRPM = 0.00f;
    this->EngineTorque = 0.00f;
    this->DriveEngineTorque = 0.00f;
    this->EngineFrictionTorque = 0.00f;
    this->MinimumReached = false;
    this->TorqueEfficiency = 0.00f;
    this->MaxTorqueRPM = 0.00f;
    this->LimiterIndex = -1;
    this->ThrottleModulationIntensity = 1.00f;
}



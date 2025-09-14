#include "TurboCompressorVehicleElement.h"

UTurboCompressorVehicleElement::UTurboCompressorVehicleElement(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ElementName = TEXT("TurboCompressorVehicleElement");
    this->PowerReduction = 0.05f;
    this->TurbineMaxRPM = 1.00f;
    this->TurbineRPM = 0.00f;
    this->TurbinePressureSpeed = 100.00f;
    this->TurbinePressureTorqueThrottleBalance = 0.20f;
    this->TurbinePressureTorqueRPMBalance = 0.50f;
    this->TurbineRPMSpeed = 50.00f;
    this->TurbinePressure = 0.00f;
    this->PopOffEventThreshold = 0.30f;
    this->AntilagFlameMinNormalizedRpm = 0.80f;
    this->AntilagSpeed = 10.00f;
    this->AntilagFlameChance = 0.02f;
    this->AntiLagIntervention = 0.00f;
    this->BackfireTimeAccumulator = 0.00f;
    this->LastTorque = 0.00f;
    this->BackfireTimeThreshold = 1.10f;
    this->BackfireNormalizedTorqueThreshold = 0.50f;
    this->BackfireNormalizedTorqueDeltaDown = 1.00f;
    this->BackfireMinNormalizedRpm = 0.30f;
}



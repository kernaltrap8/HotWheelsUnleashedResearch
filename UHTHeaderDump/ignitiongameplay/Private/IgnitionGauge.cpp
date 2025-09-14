#include "IgnitionGauge.h"

UIgnitionGauge::UIgnitionGauge() {
    this->VehicleThrottle = 0.00f;
    this->VehicleBrake = 0.00f;
    this->VehicleHandbrake = 0.00f;
    this->VehicleClutch = 0.00f;
    this->VehicleMaxRPM = 0.00f;
    this->VehicleCurrentRPM = 0.00f;
    this->VehicleMaxSpeedKMH = 200.00f;
    this->VehicleCurrentSpeedKMH = 0.00f;
    this->VehicleCurrentSpeedMiles = 0.00f;
    this->VehicleCurrentGear = 0;
    this->LimiterReached = false;
    this->MinGearChangePerfectPercent = 10.00f;
    this->MaxGearChangePerfectPercent = 3.00f;
    this->bForceSpeedToZeroOnReverse = true;
    this->GearsNum = 0;
    this->TCSActive = false;
}

void UIgnitionGauge::UninitializeGauge_Implementation() {
}

void UIgnitionGauge::OnTuningComponentEntryUpdate(FName EntryId, float EntryValue) {
}

void UIgnitionGauge::InitializeGauge_Implementation(AIgnitionVehiclePawn* InVehicle) {
}

float UIgnitionGauge::GetCurrentRPMPercentage() {
    return 0.0f;
}



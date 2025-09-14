#include "ArcadeBoostVehicleElement.h"

UArcadeBoostVehicleElement::UArcadeBoostVehicleElement(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ElementName = TEXT("ArcadeBoostVehicleElement");
    this->BoostForceEnabled = false;
    this->BoostEnabledInAir = false;
    this->BoostForceIntensity = 0.00f;
    this->BoostForceIntensityInAir = 0.00f;
    this->BoostDirectionBlendFactor = 0.00f;
    this->BoostForceMinSpeed = 0.00f;
    this->BoostForceMaxSpeed = 1000.00f;
    this->BoostDuration = 0.00f;
    this->BoostCooldownTime = 0.00f;
    this->bBoostOverridesThrottleAndBrake = false;
    this->bBoostAbortedWithBrake = false;
    this->BoostMinFuel = 1.00f;
    this->BoostMaxFuel = 10.00f;
    this->BoostActivationFuelConsumption = 0.00f;
    this->BoostFuelConsumptionRate = 2.00f;
    this->BoostFuelRefillRate = 0.10f;
    this->BoostFuelDriftingRefillRate = 0.50f;
    this->BoostFuelSlipStreamRefillRate = 0.50f;
    this->BoostMultiplier = 0.00f;
    this->GameBoostFuelRefillRateMultipier = 1.00f;
    this->BoostTimer = 0.00f;
    this->BoostTimeSinceLastUsage = 0.00f;
    this->BoostFuel = 0.00f;
    this->bBoostEnabled = true;
    this->bSkipNextBoostCooldown = false;
    this->CombinedBoostMultiplier = 0.00f;
    this->BoostNormMagnitude = 0.00f;
    this->BoostForcedActivations = 0;
    this->BoostForcedTimer = 0.00f;
    this->BoostForcedDisabledTimer = 0.00f;
    this->BoostTotalRefillRate = 0.00f;
    this->BoostForcedAllowedTimer = 0.00f;
    this->BoostForcedConsumptionDisabledTimer = 0.00f;
    this->BoostForcedRefillDisabledTimer = 0.00f;
}

void UArcadeBoostVehicleElement::RefillFuel() {
}

float UArcadeBoostVehicleElement::GetTotalRefillRate() const {
    return 0.0f;
}

float UArcadeBoostVehicleElement::GetFuelPercentage() const {
    return 0.0f;
}



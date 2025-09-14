#include "PhysicsEffectsVehicleElement.h"

UPhysicsEffectsVehicleElement::UPhysicsEffectsVehicleElement(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ElementName = TEXT("PhysicsEffectsVehicleElement");
    this->bBackfireSimulationEnabled = true;
    this->ParticlesOccurenceProbability = 0.80f;
    this->BackfireTimeThreshold = 1.10f;
    this->BackfireNormalizedTorqueThreshold = 0.50f;
    this->BackfireNormalizedTorqueDeltaDown = 1.00f;
    this->BackfireMaxNormalizedRpm = 0.30f;
    this->BackfireMinNormalizedRpm = 0.20f;
    this->BackfireMaxTimeBetweenConsecutiveEffects = 5.00f;
    this->BackfireMinTimeBetweenConsecutiveEffects = 3.00f;
    this->BackfireMinDischargeEffects = 1;
    this->BackfireMaxDischargeEffects = 3;
    this->bExhaustSmokeSimulationEnabled = false;
    this->ExhaustSmokeActivationCooldown = 340282346638528859811704183484516925440.00f;
    this->ExhaustSmokeDeactivationCooldown = 340282346638528859811704183484516925440.00f;
    this->bSuperchargerSimulationEnabled = false;
    this->SuperchargerNormalizedTorqueThreshold = 0.40f;
    this->SuperchargerNormalizedTorqueDeltaDown = 0.20f;
    this->SuperchargerMinNormalizedRpm = 0.50f;
    this->SuperchargerTimeThreshold = 0.50f;
    this->bSuperchargerGearUp = false;
    this->bSuperchargerGearDown = false;
    this->bWheelLandingSimulationEnabled = true;
    this->WheelLandingMinimumSpeed = 30.00f;
    this->WheelLandingMaximumSpeed = 1000.00f;
    this->WheelLandingPeakSuspensionExtension = 0.90f;
    this->CurrIdealTorqueNormalized = 0.00f;
    this->LastIdealTorqueNormalized = 0.00f;
    this->CurrEngineTorqueNormalized = 0.00f;
    this->LastEngineTorqueNormalized = 0.00f;
    this->CurrEngineRotationSpeedNormalized = 0.00f;
    this->LastEngineRotationSpeedNormalized = 0.00f;
    this->CurrEngineGear = 0;
    this->LastEngineGear = 0;
    this->DeltaEngineTorqueNormalized = 0.00f;
    this->DeltaEngineRotationSpeedNormalized = 0.00f;
    this->BackfireTimeAccumulator = 0.00f;
    this->BackfireIntensityPercentage = 0.50f;
    this->TimeSinceLastEffect = 0.00f;
    this->TimeBetweenConsecutiveEffects = 3.00f;
    this->bExhaustIsSmoking = false;
    this->bEngineWasIdle = false;
    this->LastSmokingEventStartTime = 0.00f;
    this->SmokingEngineIdleTime = 0.00f;
    this->SuperchargerTimeAccumulator = 0.00f;
    this->SimulationTime = 0.00f;
}



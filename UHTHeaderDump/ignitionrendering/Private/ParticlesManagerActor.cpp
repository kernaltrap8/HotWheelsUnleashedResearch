#include "ParticlesManagerActor.h"

AParticlesManagerActor::AParticlesManagerActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->BackFireDuration = 0.00f;
    this->BackFireExtincionSpeed = 0.00f;
    this->BackFireHiccupChance = 0.00f;
    this->BackFireTemplate = NULL;
    this->HeatMaxVehicleSpeed = 0.00f;
    this->HeatTemplate = NULL;
    this->ExhaustSmokeTemplate = NULL;
    this->ExhaustMaxVehicleSpeed = 0.00f;
    this->MinExhaustSpawnRateScale = 0.00f;
    this->bLegacyExhaustSmokeLogic = true;
    this->WaterTemplate = NULL;
}



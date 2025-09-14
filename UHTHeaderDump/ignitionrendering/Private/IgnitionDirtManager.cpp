#include "IgnitionDirtManager.h"

AIgnitionDirtManager::AIgnitionDirtManager(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->EnvironmentDirtMaxRaceTime = 180.00f;
    this->EnvironmentDirtProgression = NULL;
    this->EnvironmentDirtParameterName = TEXT("Dirt_UniformDirtLevels");
    this->EnvironmentParameters = NULL;
    this->bForceContinuousUpdate = false;
}

FDirtTuningSetup AIgnitionDirtManager::GetTuningSetup() const {
    return FDirtTuningSetup{};
}

TArray<UDirtMaterialSetup*> AIgnitionDirtManager::GetMaterialSetup() const {
    return TArray<UDirtMaterialSetup*>();
}



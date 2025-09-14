#include "GameAIDataComponent.h"

UGameAIDataComponent::UGameAIDataComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->DifficultyMaxSpeedClamp = -1.00f;
    this->DifficultyMaxSpeedClampDataTable = NULL;
    this->DriftLateralAccelerationScale = 1.00f;
    this->CustomDriftLateralMultiplierScaleDataTable = NULL;
    this->MinBoostAmount = 3.00f;
    this->BoostMaxSpeed = 9722.00f;
    this->AIForcedBehaviorManagerActor = NULL;
}



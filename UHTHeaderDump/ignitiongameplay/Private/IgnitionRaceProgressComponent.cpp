#include "IgnitionRaceProgressComponent.h"

UIgnitionRaceProgressComponent::UIgnitionRaceProgressComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->GameState = NULL;
    this->GameplayCompetition = NULL;
}



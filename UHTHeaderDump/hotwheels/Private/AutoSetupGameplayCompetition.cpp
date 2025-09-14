#include "AutoSetupGameplayCompetition.h"

AAutoSetupGameplayCompetition::AAutoSetupGameplayCompetition(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->MaxCompetitors = 1;
    this->MinAIRarityAllowed = 0;
    this->MaxAIRarityAllowed = 2;
    this->bForceHumansInLastPositions = true;
}



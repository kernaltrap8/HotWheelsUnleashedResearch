#include "IgnitionLeaderboardDataRetriverComponent.h"

UIgnitionLeaderboardDataRetriverComponent::UIgnitionLeaderboardDataRetriverComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ResultItem = NULL;
    this->GameplayCompetition = NULL;
    this->Competitor = NULL;
    this->PlayerController = NULL;
}

UNetworkObject* UIgnitionLeaderboardDataRetriverComponent::RetrieveGhost_Implementation() {
    return NULL;
}



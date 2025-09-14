#include "UltimateGarageActor.h"

AUltimateGarageActor::AUltimateGarageActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RaceEventsComponent = NULL;
    this->GameCompetition = NULL;
}


void AUltimateGarageActor::OnVeicleFinished(FName InCompetitorId) {
}

void AUltimateGarageActor::OnRaceStart(AIgnitionGameplayCompetition* Competition) {
}



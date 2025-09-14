#include "TornadoManager.h"

ATornadoManager::ATornadoManager(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->Config = NULL;
}

void ATornadoManager::RaceStarted(AIgnitionGameplayCompetition* Competition) {
}

void ATornadoManager::RaceRestarted() {
}



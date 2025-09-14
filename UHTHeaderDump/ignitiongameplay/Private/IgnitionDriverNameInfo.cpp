#include "IgnitionDriverNameInfo.h"

UIgnitionDriverNameInfo::UIgnitionDriverNameInfo() {
    this->OwnerDriverNameManager = NULL;
    this->IsShown = false;
    this->DistanceFromPlayerCamera = 0.00f;
    this->IsSpecialOpponent = false;
}

void UIgnitionDriverNameInfo::SetupDriverNameInfo_Implementation(AIgnitionCompetitor* InCompetitor) {
}

void UIgnitionDriverNameInfo::Initialize(UIgnitionDriverNameManagerComponent* InOwnerDriverNameManager, AIgnitionCompetitor* InCompetitor) {
}



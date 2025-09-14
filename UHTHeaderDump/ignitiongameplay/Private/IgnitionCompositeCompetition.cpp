#include "IgnitionCompositeCompetition.h"
#include "Net/UnrealNetwork.h"

AIgnitionCompositeCompetition::AIgnitionCompositeCompetition(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->CurrentCompetitionIndex = -1;
}

AIgnitionCompetition* AIgnitionCompositeCompetition::SetCurrentCompetition(const FName& CompetitionName) {
    return NULL;
}

int32 AIgnitionCompositeCompetition::RemainingCompetitionsCount() const {
    return 0;
}

AIgnitionGameplayCompetition* AIgnitionCompositeCompetition::GetPreviousGameplayCompetition() const {
    return NULL;
}

AIgnitionCompetition* AIgnitionCompositeCompetition::GetPreviousCompetition() const {
    return NULL;
}

AIgnitionGameplayCompetition* AIgnitionCompositeCompetition::GetNextGameplayCompetition() const {
    return NULL;
}

AIgnitionCompetition* AIgnitionCompositeCompetition::GetNextCompetition() const {
    return NULL;
}

AIgnitionGameplayCompetition* AIgnitionCompositeCompetition::GetCurrentGameplayCompetition() const {
    return NULL;
}

AIgnitionCompetition* AIgnitionCompositeCompetition::GetCurrentCompetition() const {
    return NULL;
}

void AIgnitionCompositeCompetition::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(AIgnitionCompositeCompetition, Competitions);
    DOREPLIFETIME(AIgnitionCompositeCompetition, CurrentCompetitionIndex);
}



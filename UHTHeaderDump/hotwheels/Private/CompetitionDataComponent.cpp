#include "CompetitionDataComponent.h"
#include "Net/UnrealNetwork.h"

UCompetitionDataComponent::UCompetitionDataComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->EventType = EEventType::None;
    this->ReplicatedState = ECompetitionDataState::Init;
    this->bIsConfigurated = false;
}

void UCompetitionDataComponent::OnRep_ReplicatedState() {
}

void UCompetitionDataComponent::OnRep_RaceSelection() {
}

EEventType UCompetitionDataComponent::GetEvent(const UObject* WorldContextObject) {
    return EEventType::None;
}

UCompetitionDataComponent* UCompetitionDataComponent::GetCompetitionDataComponent(const UObject* WorldContextObject) {
    return NULL;
}

FName UCompetitionDataComponent::GetCareerPadKey() const {
    return NAME_None;
}

void UCompetitionDataComponent::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UCompetitionDataComponent, EventType);
    DOREPLIFETIME(UCompetitionDataComponent, RaceSelection);
    DOREPLIFETIME(UCompetitionDataComponent, ReplicatedState);
    DOREPLIFETIME(UCompetitionDataComponent, CareerPadKey);
    DOREPLIFETIME(UCompetitionDataComponent, bIsConfigurated);
    DOREPLIFETIME(UCompetitionDataComponent, CompetitionUniqueId);
}



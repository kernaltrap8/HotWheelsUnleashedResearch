#include "IgnitionCompetition.h"
#include "Net/UnrealNetwork.h"
#include "Templates/SubclassOf.h"

AIgnitionCompetition::AIgnitionCompetition(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAlwaysRelevant = true;
    this->bReplicates = true;
    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->State = ECompetitionState::Created;
    this->ResultManagerClass = NULL;
    this->ResultManager = NULL;
    this->ParentCompetition = NULL;
}

void AIgnitionCompetition::StartLevel_Implementation(bool IsAbsoluteTravel, const FString& AdditionalOptions, const FName FsmEntryPoint) {
}

void AIgnitionCompetition::Start(bool IsAbsoluteTravel, const FString& AdditionalOptions, const FName FsmEntryPoint) {
}

AIgnitionCompetitor* AIgnitionCompetition::SpawnCompetitor(TSubclassOf<AIgnitionCompetitor> CompetitorClass) {
    return NULL;
}

bool AIgnitionCompetition::Simulate_Implementation() {
    return false;
}

void AIgnitionCompetition::Restart_Implementation() {
}

void AIgnitionCompetition::PrintCompetition() {
}

void AIgnitionCompetition::Init_Implementation() {
}

AIgnitionGameplayCompetition* AIgnitionCompetition::GetGameplayCompetition() {
    return NULL;
}

AIgnitionCompetition* AIgnitionCompetition::GetCurrentCompetitionOfClass(TSubclassOf<AIgnitionCompetition> Class) {
    return NULL;
}

AIgnitionCompetition* AIgnitionCompetition::GetCompetition(const FName& SearchName) {
    return NULL;
}

void AIgnitionCompetition::End_Implementation() {
}

bool AIgnitionCompetition::CompetitionHasValidReferences(AIgnitionCompetition* Competition) {
    return false;
}

void AIgnitionCompetition::Clear_Implementation() {
}

void AIgnitionCompetition::BeforeStartLevel_Implementation() {
}

void AIgnitionCompetition::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(AIgnitionCompetition, Name);
    DOREPLIFETIME(AIgnitionCompetition, State);
    DOREPLIFETIME(AIgnitionCompetition, ResultManagerClass);
    DOREPLIFETIME(AIgnitionCompetition, ResultManager);
    DOREPLIFETIME(AIgnitionCompetition, Competitors);
    DOREPLIFETIME(AIgnitionCompetition, ParentCompetition);
}



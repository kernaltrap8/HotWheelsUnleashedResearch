#include "IgnitionGameState.h"
#include "Net/UnrealNetwork.h"
#include "Templates/SubclassOf.h"

AIgnitionGameState::AIgnitionGameState(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ReplicatedCompetition = NULL;
    this->PhysicsElementCollection = NULL;
    this->bHostHasFinishedLoading = false;
}

void AIgnitionGameState::OnCompetitionChanged() {
}

void AIgnitionGameState::HandleNetworkError_Implementation(TEnumAsByte<ENetworkFailure::Type> FailureType, bool bIsServer) {
}

AIgnitionGameState* AIgnitionGameState::GetIgnitionGameState(const UObject* WorldContextObject) {
    return NULL;
}

void AIgnitionGameState::GetCurrentCompetitionByClass(const UObject* WorldContextObject, TSubclassOf<AIgnitionCompetition> CompetitionClass, AIgnitionCompetition*& OutCompetition) {
}

void AIgnitionGameState::FindCurrentCompetitionOfClass(const UObject* WorldContextObject, TSubclassOf<AIgnitionCompetition> CompetitionClass, AIgnitionCompetition*& OutCompetition, EValidityPins& Branches) {
}

void AIgnitionGameState::CreatePhysicsElementsFromPreset_Implementation(FName InPresetName) {
}

void AIgnitionGameState::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(AIgnitionGameState, ReplicatedCompetition);
    DOREPLIFETIME(AIgnitionGameState, AdditionalPersistentLevels);
    DOREPLIFETIME(AIgnitionGameState, bHostHasFinishedLoading);
}



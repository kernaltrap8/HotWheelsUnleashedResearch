#include "IgnitionCodingStandardExampleActor.h"
#include "Net/UnrealNetwork.h"

AIgnitionCodingStandardExampleActor::AIgnitionCodingStandardExampleActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->MyMesh = NULL;
    this->WantsToSprint = false;
}

void AIgnitionCodingStandardExampleActor::OnRep_WantsToSprint() {
}

void AIgnitionCodingStandardExampleActor::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(AIgnitionCodingStandardExampleActor, WantsToSprint);
}



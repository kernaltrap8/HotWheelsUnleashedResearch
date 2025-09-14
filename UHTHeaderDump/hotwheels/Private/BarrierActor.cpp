#include "BarrierActor.h"
#include "BarriersInfo.h"
#include "Net/UnrealNetwork.h"

ABarrierActor::ABarrierActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bReplicates = true;
    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->Config = NULL;
    this->ShapeComponent = NULL;
    this->MeshComponent = NULL;
    this->InteractiveBarrierObject = CreateDefaultSubobject<UBarriersInfo>(TEXT("InteractiveBarrierObject"));
    this->VehiclePawn = NULL;
}

void ABarrierActor::OnRaceStart(AIgnitionGameplayCompetition* InCompetition) {
}

void ABarrierActor::OnRaceRestart() {
}

void ABarrierActor::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ABarrierActor, State);
}



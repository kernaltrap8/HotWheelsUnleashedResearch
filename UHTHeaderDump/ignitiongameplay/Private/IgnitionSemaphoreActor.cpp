#include "IgnitionSemaphoreActor.h"
#include "Net/UnrealNetwork.h"

AIgnitionSemaphoreActor::AIgnitionSemaphoreActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAlwaysRelevant = true;
    this->bReplicates = true;
    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->bPrintDebug = false;
    this->OnlineRaceStartDelay = 0.50f;
    this->SemaphoreStartSound = NULL;
    this->SemaphoreEndSound = NULL;
    this->GameState = NULL;
    this->LocalPlayerController = NULL;
}

void AIgnitionSemaphoreActor::StartSemaphore() {
}

void AIgnitionSemaphoreActor::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(AIgnitionSemaphoreActor, SemaphoreStates);
}



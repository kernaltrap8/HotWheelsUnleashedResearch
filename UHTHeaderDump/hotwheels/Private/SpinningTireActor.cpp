#include "SpinningTireActor.h"
#include "Net/UnrealNetwork.h"

ASpinningTireActor::ASpinningTireActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAlwaysRelevant = true;
    this->bReplicates = true;
    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->Config = NULL;
    this->MoveCompo = NULL;
    this->InitialAngle = 0.00f;
}

void ASpinningTireActor::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ASpinningTireActor, InitialAngle);
}



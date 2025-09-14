#include "WreckingBallActor.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BoxComponent -FallbackName=BoxComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=SceneComponent -FallbackName=SceneComponent

AWreckingBallActor::AWreckingBallActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAlwaysRelevant = true;
    this->bReplicates = true;
    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("RootComponent"));
    this->CollisionCheckArea = CreateDefaultSubobject<UBoxComponent>(TEXT("CollisionCheckArea"));
    this->Config = NULL;
    this->CollisionCheckArea->SetupAttachment(RootComponent);
}


void AWreckingBallActor::NetMulticast_OnHitVehicle_Implementation(AGameBaseVehicle* Vehicle) {
}



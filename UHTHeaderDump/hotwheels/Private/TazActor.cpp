#include "TazActor.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BoxComponent -FallbackName=BoxComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=SceneComponent -FallbackName=SceneComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=StaticMeshComponent -FallbackName=StaticMeshComponent

ATazActor::ATazActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAlwaysRelevant = true;
    this->bReplicates = true;
    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("RootComponent"));
    this->Config = NULL;
    this->CollisionCheckArea = CreateDefaultSubobject<UBoxComponent>(TEXT("MovementAreaComp"));
    this->TazRoot = CreateDefaultSubobject<USceneComponent>(TEXT("TazRoot"));
    this->TazMesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("TazMesh"));
    this->CollisionCheckArea->SetupAttachment(RootComponent);
    this->TazMesh->SetupAttachment(TazRoot);
    this->TazRoot->SetupAttachment(RootComponent);
}



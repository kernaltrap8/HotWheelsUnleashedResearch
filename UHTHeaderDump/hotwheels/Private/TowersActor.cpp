#include "TowersActor.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BoxComponent -FallbackName=BoxComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=SceneComponent -FallbackName=SceneComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=StaticMeshComponent -FallbackName=StaticMeshComponent
#include "Net/UnrealNetwork.h"

ATowersActor::ATowersActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAlwaysRelevant = true;
    this->bReplicates = true;
    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("Root"));
    this->Tower1Container = CreateDefaultSubobject<USceneComponent>(TEXT("Tower1Container"));
    this->Tower2Container = CreateDefaultSubobject<USceneComponent>(TEXT("Tower2Container"));
    this->Tower3Container = CreateDefaultSubobject<USceneComponent>(TEXT("Tower3Container"));
    this->Tower4Container = CreateDefaultSubobject<USceneComponent>(TEXT("Tower4Container"));
    this->Tower5Container = CreateDefaultSubobject<USceneComponent>(TEXT("Tower5Container"));
    this->Tower6Container = CreateDefaultSubobject<USceneComponent>(TEXT("Tower6Container"));
    this->Tower7Container = CreateDefaultSubobject<USceneComponent>(TEXT("Tower7Container"));
    this->Tower8Container = CreateDefaultSubobject<USceneComponent>(TEXT("Tower8Container"));
    this->Tower9Container = CreateDefaultSubobject<USceneComponent>(TEXT("Tower9Container"));
    this->Tower1Mesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Tower1Mesh"));
    this->Tower2Mesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Tower2Mesh"));
    this->Tower3Mesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Tower3Mesh"));
    this->Tower4Mesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Tower4Mesh"));
    this->Tower5Mesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Tower5Mesh"));
    this->Tower6Mesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Tower6Mesh"));
    this->Tower7Mesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Tower7Mesh"));
    this->Tower8Mesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Tower8Mesh"));
    this->Tower9Mesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Tower9Mesh"));
    this->Base1Mesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Base1Mesh"));
    this->Base2Mesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Base2Mesh"));
    this->Base3Mesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Base3Mesh"));
    this->Base4Mesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Base4Mesh"));
    this->Base5Mesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Base5Mesh"));
    this->Base6Mesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Base6Mesh"));
    this->Base7Mesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Base7Mesh"));
    this->Base8Mesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Base8Mesh"));
    this->Base9Mesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Base9Mesh"));
    this->Respawn1Mesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Respawn1Mesh"));
    this->Respawn2Mesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Respawn2Mesh"));
    this->Respawn3Mesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Respawn3Mesh"));
    this->Respawn4Mesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Respawn4Mesh"));
    this->Respawn5Mesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Respawn5Mesh"));
    this->Respawn6Mesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Respawn6Mesh"));
    this->Respawn7Mesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Respawn7Mesh"));
    this->Respawn8Mesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Respawn8Mesh"));
    this->Respawn9Mesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Respawn9Mesh"));
    this->TowerSupport1_3_Mesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("TowerSupport1_3_Mesh"));
    this->TowerSupport4_6_Mesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("TowerSupport4_6_Mesh"));
    this->TowerSupport7_9_Mesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("TowerSupport7_9_Mesh"));
    this->CollisionCheckArea = CreateDefaultSubobject<UBoxComponent>(TEXT("CollisionCheckArea"));
    this->Config = NULL;
    this->TowerContainers.AddDefaulted(9);
    this->RespawnMeshList.AddDefaulted(9);
    this->TowerMeshList.AddDefaulted(9);
    this->BaseMeshList.AddDefaulted(9);
    this->TowerSupportList.AddDefaulted(3);
    this->RandomSeed = 0;
    this->Base1Mesh->SetupAttachment(RootComponent);
    this->Base2Mesh->SetupAttachment(RootComponent);
    this->Base3Mesh->SetupAttachment(RootComponent);
    this->Base4Mesh->SetupAttachment(RootComponent);
    this->Base5Mesh->SetupAttachment(RootComponent);
    this->Base6Mesh->SetupAttachment(RootComponent);
    this->Base7Mesh->SetupAttachment(RootComponent);
    this->Base8Mesh->SetupAttachment(RootComponent);
    this->Base9Mesh->SetupAttachment(RootComponent);
    this->CollisionCheckArea->SetupAttachment(RootComponent);
    this->Respawn1Mesh->SetupAttachment(Tower1Container);
    this->Respawn2Mesh->SetupAttachment(Tower2Container);
    this->Respawn3Mesh->SetupAttachment(Tower3Container);
    this->Respawn4Mesh->SetupAttachment(Tower4Container);
    this->Respawn5Mesh->SetupAttachment(Tower5Container);
    this->Respawn6Mesh->SetupAttachment(Tower6Container);
    this->Respawn7Mesh->SetupAttachment(Tower7Container);
    this->Respawn8Mesh->SetupAttachment(Tower8Container);
    this->Respawn9Mesh->SetupAttachment(Tower9Container);
    this->Tower1Container->SetupAttachment(RootComponent);
    this->Tower1Mesh->SetupAttachment(Tower1Container);
    this->Tower2Container->SetupAttachment(RootComponent);
    this->Tower2Mesh->SetupAttachment(Tower2Container);
    this->Tower3Container->SetupAttachment(RootComponent);
    this->Tower3Mesh->SetupAttachment(Tower3Container);
    this->Tower4Container->SetupAttachment(RootComponent);
    this->Tower4Mesh->SetupAttachment(Tower4Container);
    this->Tower5Container->SetupAttachment(RootComponent);
    this->Tower5Mesh->SetupAttachment(Tower5Container);
    this->Tower6Container->SetupAttachment(RootComponent);
    this->Tower6Mesh->SetupAttachment(Tower6Container);
    this->Tower7Container->SetupAttachment(RootComponent);
    this->Tower7Mesh->SetupAttachment(Tower7Container);
    this->Tower8Container->SetupAttachment(RootComponent);
    this->Tower8Mesh->SetupAttachment(Tower8Container);
    this->Tower9Container->SetupAttachment(RootComponent);
    this->Tower9Mesh->SetupAttachment(Tower9Container);
    this->TowerSupport1_3_Mesh->SetupAttachment(RootComponent);
    this->TowerSupport4_6_Mesh->SetupAttachment(RootComponent);
    this->TowerSupport7_9_Mesh->SetupAttachment(RootComponent);
}

void ATowersActor::OnTowerStatusChanged_Implementation(int32 TowerIndex, const FTowerState& InNewStatus, const FTowerState& InOldStatus) {
}

void ATowersActor::OnRep_RandomSeed() {
}

void ATowersActor::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ATowersActor, RandomSeed);
}



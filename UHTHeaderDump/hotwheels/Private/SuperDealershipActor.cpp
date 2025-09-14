#include "SuperDealershipActor.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BoxComponent -FallbackName=BoxComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=SceneComponent -FallbackName=SceneComponent
#include "Net/UnrealNetwork.h"

ASuperDealershipActor::ASuperDealershipActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAlwaysRelevant = true;
    this->bReplicates = true;
    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("RootComponent"));
    this->PanelsMesh = NULL;
    this->PanelDynamicMat = NULL;
    this->StripsMesh = NULL;
    this->StripsDynamicMat = NULL;
    this->Volumetric1FloorMesh = NULL;
    this->Volumetric1FloorDynamicMat = NULL;
    this->Volumetric2FloorMesh = NULL;
    this->Volumetric2FloorDynamicMat = NULL;
    this->Volumetric3FloorMesh = NULL;
    this->Volumetric3FloorDynamicMat = NULL;
    this->FirstFloorBox = CreateDefaultSubobject<UBoxComponent>(TEXT("FirstFloorBox"));
    this->SecondFloorBox = CreateDefaultSubobject<UBoxComponent>(TEXT("SecondFloorBox"));
    this->ThirdFloorBox = CreateDefaultSubobject<UBoxComponent>(TEXT("ThirdFloorBox"));
    this->ConfigPtr = NULL;
    this->RandomSeed = 0;
    this->FirstFloorBox->SetupAttachment(RootComponent);
    this->SecondFloorBox->SetupAttachment(RootComponent);
    this->ThirdFloorBox->SetupAttachment(RootComponent);
}

void ASuperDealershipActor::UpdateRamp(const float Time) {
}

void ASuperDealershipActor::UpdateBuilding(const float Time) {
}



void ASuperDealershipActor::OnThirdFloorOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult) {
}

void ASuperDealershipActor::OnSecondFloorOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult) {
}

void ASuperDealershipActor::OnRep_RandomSeed() {
}

void ASuperDealershipActor::OnFirstFloorOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult) {
}

void ASuperDealershipActor::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ASuperDealershipActor, RandomSeed);
}



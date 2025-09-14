#include "DragonActor.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BoxComponent -FallbackName=BoxComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ParticleSystemComponent -FallbackName=ParticleSystemComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=SphereComponent -FallbackName=SphereComponent
#include "Net/UnrealNetwork.h"

ADragonActor::ADragonActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAlwaysRelevant = true;
    this->bReplicates = true;
    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->Config = NULL;
    this->Button1Trigger = CreateDefaultSubobject<USphereComponent>(TEXT("Button1"));
    this->Button2Trigger = CreateDefaultSubobject<USphereComponent>(TEXT("Button2"));
    this->Button3Trigger = CreateDefaultSubobject<USphereComponent>(TEXT("Button3"));
    this->VehicleTrigger = CreateDefaultSubobject<UBoxComponent>(TEXT("VehicleTrigger"));
    this->SnapShape = CreateDefaultSubobject<UBoxComponent>(TEXT("SnapShape"));
    this->MouthFire = CreateDefaultSubobject<UParticleSystemComponent>(TEXT("MouthFire"));
    this->BottomFire = CreateDefaultSubobject<UParticleSystemComponent>(TEXT("BottomFire"));
    this->MouthSmokeL = CreateDefaultSubobject<UParticleSystemComponent>(TEXT("MouthSmokeL"));
    this->MouthSmokeR = CreateDefaultSubobject<UParticleSystemComponent>(TEXT("MouthSmokeR"));
    this->NoseSmokeL = CreateDefaultSubobject<UParticleSystemComponent>(TEXT("NoseSmokeL"));
    this->NoseSmokeR = CreateDefaultSubobject<UParticleSystemComponent>(TEXT("NoseSmokeR"));
    this->LeftButtonDynamicMaterial = NULL;
    this->MiddleButtonDynamicMaterial = NULL;
    this->RightButtonDynamicMaterial = NULL;
    this->BottomFire->SetupAttachment(RootComponent);
    this->Button1Trigger->SetupAttachment(RootComponent);
    this->Button2Trigger->SetupAttachment(RootComponent);
    this->Button3Trigger->SetupAttachment(RootComponent);
    this->MouthFire->SetupAttachment(RootComponent);
    this->MouthSmokeL->SetupAttachment(RootComponent);
    this->MouthSmokeR->SetupAttachment(RootComponent);
    this->NoseSmokeL->SetupAttachment(RootComponent);
    this->NoseSmokeR->SetupAttachment(RootComponent);
    this->SnapShape->SetupAttachment(RootComponent);
    this->VehicleTrigger->SetupAttachment(RootComponent);
}

void ADragonActor::VehicleEndOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex) {
}

void ADragonActor::VehicleBeginOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult) {
}

void ADragonActor::SetIdleIndex(const int32 Index) {
}

void ADragonActor::OnTrackPreviewCameraSwitch(const int32 CameraIndex) {
}

void ADragonActor::OnRaceStart(AIgnitionGameplayCompetition* Competition) {
}

void ADragonActor::OnRaceRestart() {
}

void ADragonActor::ButtonOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult) {
}

void ADragonActor::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ADragonActor, State);
}



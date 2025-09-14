#include "DragonDeviatorActor.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BoxComponent -FallbackName=BoxComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=SceneComponent -FallbackName=SceneComponent

ADragonDeviatorActor::ADragonDeviatorActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer.SetDefaultSubobjectClass<USceneComponent>(TEXT("Root"))) {
    this->Config = NULL;
    this->VehicleLeftTrigger = CreateDefaultSubobject<UBoxComponent>(TEXT("VehicleLeftTrigger"));
    this->VehicleRightTrigger = CreateDefaultSubobject<UBoxComponent>(TEXT("VehicleRightTrigger"));
    this->LeftButtonDynamicMaterial = NULL;
    this->MiddleButtonDynamicMaterial = NULL;
    this->RightButtonDynamicMaterial = NULL;
    this->VehicleLeftTrigger->SetupAttachment(RootComponent);
    this->VehicleRightTrigger->SetupAttachment(RootComponent);
}

void ADragonDeviatorActor::OnStateChanged_Implementation(EDragonDeviatorActorState NewState, EDragonDeviatorActorState OldState) {
}

void ADragonDeviatorActor::OnRaceSetup() {
}

void ADragonDeviatorActor::OnRaceRestart() {
}

void ADragonDeviatorActor::OnRaceInitalizationCompleted() {
}

void ADragonDeviatorActor::OnFireEndOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex) {
}

void ADragonDeviatorActor::OnFireBeginOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult) {
}



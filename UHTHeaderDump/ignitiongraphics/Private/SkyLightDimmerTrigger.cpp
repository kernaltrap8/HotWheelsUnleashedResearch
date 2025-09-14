#include "SkyLightDimmerTrigger.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=CapsuleComponent -FallbackName=CapsuleComponent

ASkyLightDimmerTrigger::ASkyLightDimmerTrigger(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer.SetDefaultSubobjectClass<UCapsuleComponent>(TEXT("CapsuleComponent"))) {
    this->CapsuleComponent = (UCapsuleComponent*)RootComponent;
    this->MinimumSkyLightIntensity = 0.10f;
    this->DarkAreaRadius = 0.50f;
    this->wActorRef = NULL;
}

void ASkyLightDimmerTrigger::OnComponentEndOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex) {
}

void ASkyLightDimmerTrigger::OnComponentBeginOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult) {
}



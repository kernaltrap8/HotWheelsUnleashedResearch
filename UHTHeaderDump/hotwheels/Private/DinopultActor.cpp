#include "DinopultActor.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BoxComponent -FallbackName=BoxComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=SceneComponent -FallbackName=SceneComponent

ADinopultActor::ADinopultActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("RootComponent"));
    this->OverlapArea = CreateDefaultSubobject<UBoxComponent>(TEXT("OverlapArea"));
    this->Config = NULL;
    this->MoveCompo = NULL;
    this->OverlapArea->SetupAttachment(RootComponent);
}


void ADinopultActor::OnTrackEditorReset_Implementation() {
}

void ADinopultActor::OnRaceSetup() {
}

void ADinopultActor::OnRaceRestart() {
}



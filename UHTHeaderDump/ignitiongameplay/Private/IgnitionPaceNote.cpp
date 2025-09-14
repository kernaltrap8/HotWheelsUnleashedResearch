#include "IgnitionPaceNote.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=MaterialBillboardComponent -FallbackName=MaterialBillboardComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=SceneComponent -FallbackName=SceneComponent

AIgnitionPaceNote::AIgnitionPaceNote(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("Root"));
    this->VideoPaceNoteTexture = NULL;
    this->Material = NULL;
    this->BillboardSize = 50.00f;
    this->DistanceToOpacityCurve = NULL;
    this->ActivationDistance = 0.00f;
    this->Group = NULL;
    this->BillboardComponentOnSpline = CreateDefaultSubobject<UMaterialBillboardComponent>(TEXT("BillboardComponentOnSpline"));
    this->DynamicMaterial = NULL;
    this->AudioPaceNoteTexture = NULL;
    this->GenericPaceNoteTexture = NULL;
    this->Debugger = NULL;
    this->BillboardComponentOnSpline->SetupAttachment(RootComponent);
}

void AIgnitionPaceNote::OnDetachedActors(AActor* InChild, const AActor* InParent) {
}

void AIgnitionPaceNote::OnActorAttached(AActor* InChild, const AActor* InParent) {
}



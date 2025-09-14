#include "GameAnimObjExampleActor1.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=SceneComponent -FallbackName=SceneComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=StaticMeshComponent -FallbackName=StaticMeshComponent

AGameAnimObjExampleActor1::AGameAnimObjExampleActor1(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("RootComponent"));
    this->MeshCompo = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("MeshCompo"));
    this->Phase1Duration = 4.00f;
    this->Phase1Reps = 3;
    this->Phase1Amp = 2.00f;
    this->Phase2Duration = 6.00f;
    this->Phase2Reps = 4;
    this->Phase3Duration = 3.00f;
    this->Phase3Reps = 5;
    this->Phase3Amp = 1000.00f;
    this->MeshCompo->SetupAttachment(RootComponent);
}



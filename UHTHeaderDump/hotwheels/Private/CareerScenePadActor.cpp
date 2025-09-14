#include "CareerScenePadActor.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ParticleSystemComponent -FallbackName=ParticleSystemComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=SceneComponent -FallbackName=SceneComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=StaticMeshComponent -FallbackName=StaticMeshComponent

ACareerScenePadActor::ACareerScenePadActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("RootComponent"));
    this->BaseCompo = CreateDefaultSubobject<USceneComponent>(TEXT("BaseCompo"));
    this->MeshCompo = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("MeshCompo"));
    this->ParticleCompo = CreateDefaultSubobject<UParticleSystemComponent>(TEXT("ParticleCompo"));
    this->SingleObjCompo = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("SingleObjCompo"));
    this->SemiObjCompo = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("SemiObjCompo"));
    this->FullObjCompo = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("FullObjCompo"));
    this->PadType = ECareerPadType::UNINITIALIZED;
    this->StartsAsHidden = false;
    this->Manager = NULL;
    this->ModelPad = NULL;
    this->BaseCompo->SetupAttachment(RootComponent);
    this->FullObjCompo->SetupAttachment(BaseCompo);
    this->MeshCompo->SetupAttachment(BaseCompo);
    this->ParticleCompo->SetupAttachment(MeshCompo);
    this->SemiObjCompo->SetupAttachment(BaseCompo);
    this->SingleObjCompo->SetupAttachment(BaseCompo);
}



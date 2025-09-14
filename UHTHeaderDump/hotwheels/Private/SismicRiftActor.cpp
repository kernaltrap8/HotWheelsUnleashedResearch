#include "SismicRiftActor.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=SceneComponent -FallbackName=SceneComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=StaticMeshComponent -FallbackName=StaticMeshComponent

ASismicRiftActor::ASismicRiftActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAlwaysRelevant = true;
    this->bReplicates = true;
    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("RootComponent"));
    this->Config = NULL;
    this->EndMeshComponent = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("EndMeshComponent"));
    this->StartMeshComponent = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("StartMeshComponent"));
    this->EditingMeshComponent = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("EditingMeshComponent"));
    this->CurrentConfiguration = 0;
    this->EditingMeshComponent->SetupAttachment(RootComponent);
    this->EndMeshComponent->SetupAttachment(RootComponent);
    this->StartMeshComponent->SetupAttachment(RootComponent);
}

void ASismicRiftActor::OnTrackEditorRebuild(bool bIsEditingMode) {
}

void ASismicRiftActor::OnRaceStart(AIgnitionGameplayCompetition* Competition) {
}

void ASismicRiftActor::OnRaceSetup() {
}

void ASismicRiftActor::OnRaceRestart() {
}

void ASismicRiftActor::OnRaceEnd() {
}



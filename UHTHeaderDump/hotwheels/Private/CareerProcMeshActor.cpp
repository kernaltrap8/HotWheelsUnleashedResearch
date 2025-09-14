#include "CareerProcMeshActor.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ProceduralMeshComponent -ObjectName=ProceduralMeshComponent -FallbackName=ProceduralMeshComponent

ACareerProcMeshActor::ACareerProcMeshActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<UProceduralMeshComponent>(TEXT("ProcMeshCompo"));
    this->ProcMeshCompo = (UProceduralMeshComponent*)RootComponent;
    this->Iters = 10;
    this->ExtentX = 1.00f;
    this->ExtentY = 1.00f;
}

void ACareerProcMeshActor::Create() {
}



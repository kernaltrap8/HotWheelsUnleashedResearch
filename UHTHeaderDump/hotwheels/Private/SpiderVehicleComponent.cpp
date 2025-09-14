#include "SpiderVehicleComponent.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ProceduralMeshComponent -ObjectName=ProceduralMeshComponent -FallbackName=ProceduralMeshComponent

USpiderVehicleComponent::USpiderVehicleComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->SpiderConfig = NULL;
    this->ProceduralMeshComponent = CreateDefaultSubobject<UProceduralMeshComponent>(TEXT("ProceduralMeshComponent"));
    this->SkelMeshDummyCompo = CreateDefaultSubobject<UProceduralMeshComponent>(TEXT("SkelMeshDummyCompo"));
    this->Vehicle = NULL;
    this->PowerUpVehicleElement = NULL;
    this->BoostVehicleElement = NULL;
    this->MaterialInterface = NULL;
    this->WebGenerator = NULL;
}

void USpiderVehicleComponent::MulticastSetGluing_Implementation(bool Active, ESpiderGlueCause Cause, FVector Pos) {
}



#include "IgnitionMaterialManagerComponent.h"

UIgnitionMaterialManagerComponent::UIgnitionMaterialManagerComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
}

TArray<UMaterialInterface*> UIgnitionMaterialManagerComponent::UpdateMaterialsOnComponent(UMeshComponent* MeshComponent, TArray<UMaterialInterface*> InMaterials) {
    return TArray<UMaterialInterface*>();
}



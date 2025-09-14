#include "MaterialTireManipulatorComponent.h"

UMaterialTireManipulatorComponent::UMaterialTireManipulatorComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->FlippedContactSurfaceNormalName = TEXT("FlippedContactSurfaceNormal");
    this->TyreDropDistanceName = TEXT("TyreDropDistance");
    this->TyreStaticMeshComponentTagName = TEXT("TyreStaticMeshComponent");
}



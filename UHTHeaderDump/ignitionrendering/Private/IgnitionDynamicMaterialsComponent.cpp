#include "IgnitionDynamicMaterialsComponent.h"

UIgnitionDynamicMaterialsComponent::UIgnitionDynamicMaterialsComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->BaseMaterials.AddDefaulted(1);
    this->bSpawnManager = true;
}



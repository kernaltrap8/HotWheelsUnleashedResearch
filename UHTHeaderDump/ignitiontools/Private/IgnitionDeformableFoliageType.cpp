#include "IgnitionDeformableFoliageType.h"
#include "FoliageDeformableInstancedStaticMeshComponent.h"

UIgnitionDeformableFoliageType::UIgnitionDeformableFoliageType() {
    this->ComponentClass = UFoliageDeformableInstancedStaticMeshComponent::StaticClass();
}



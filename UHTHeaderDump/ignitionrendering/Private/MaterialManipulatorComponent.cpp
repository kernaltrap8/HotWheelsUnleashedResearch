#include "MaterialManipulatorComponent.h"

UMaterialManipulatorComponent::UMaterialManipulatorComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->DynamicMaterialInstance = NULL;
}



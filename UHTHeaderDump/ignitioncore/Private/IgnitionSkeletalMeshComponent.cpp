#include "IgnitionSkeletalMeshComponent.h"

UIgnitionSkeletalMeshComponent::UIgnitionSkeletalMeshComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->KeepComponentTransformOnPlane = false;
    this->RestoreLODExitingReset = true;
}



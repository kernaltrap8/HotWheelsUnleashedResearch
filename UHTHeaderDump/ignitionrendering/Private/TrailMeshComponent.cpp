#include "TrailMeshComponent.h"

UTrailMeshComponent::UTrailMeshComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->DefaultTexture = NULL;
    this->MaterialParameterCollection = NULL;
    this->CascadeFOVScaler = 1.00f;
}



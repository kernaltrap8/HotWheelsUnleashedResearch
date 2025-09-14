#include "GrassInteractionComponent.h"

UGrassInteractionComponent::UGrassInteractionComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bCanEverAffectNavigation = false;
    this->bUseAttachParentBound = true;
    this->MaterialParameterCollection = NULL;
    this->CAccumulationSpeed = 0.01f;
}



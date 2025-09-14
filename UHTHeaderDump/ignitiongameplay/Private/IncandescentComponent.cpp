#include "IncandescentComponent.h"

UIncandescentComponent::UIncandescentComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAutoActivate = true;
    this->bCanBecomeIncandescent = true;
    this->bConfigureAtBeginPlay = false;
    this->LastLODToUpdate = -1;
    this->VehiclePawn = NULL;
    this->SkeletalMesh = NULL;
}



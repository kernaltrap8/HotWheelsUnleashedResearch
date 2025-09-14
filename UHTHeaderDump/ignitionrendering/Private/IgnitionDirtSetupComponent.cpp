#include "IgnitionDirtSetupComponent.h"

UIgnitionDirtSetupComponent::UIgnitionDirtSetupComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->DistributedTickGroup = TEXT("Default");
}



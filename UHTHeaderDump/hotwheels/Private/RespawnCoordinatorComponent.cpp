#include "RespawnCoordinatorComponent.h"

URespawnCoordinatorComponent::URespawnCoordinatorComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAutoActivate = true;
    this->OwnerVehicle = NULL;
    this->ManualRespawnComponent = NULL;
    this->AutomaticRespawnComponent = NULL;
}



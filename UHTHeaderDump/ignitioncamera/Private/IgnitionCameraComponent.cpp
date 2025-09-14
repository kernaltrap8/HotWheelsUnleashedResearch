#include "IgnitionCameraComponent.h"

UIgnitionCameraComponent::UIgnitionCameraComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bUseBehaviorGroupsAndOrder = false;
    this->FramedActor = NULL;
    this->bUsePhysicsVehicleTime = false;
    this->bDbgDrawCameraPosition = false;
}



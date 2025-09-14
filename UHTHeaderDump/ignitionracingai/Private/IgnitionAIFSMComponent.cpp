#include "IgnitionAIFSMComponent.h"

UIgnitionAIFSMComponent::UIgnitionAIFSMComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bOverwriteInputOnHuman = false;
    this->bDebugDraw = true;
    this->bDisplayDebugOnCanvas = true;
    this->PhysicsVehiclePawn = NULL;
    this->PhysicsVehicleMovementComponent = NULL;
    this->AIController = NULL;
    this->PlayerController = NULL;
    this->AIPrevStrategy = NULL;
    this->AIStrategy = NULL;
    this->AIFSM = NULL;
    this->AIFSMTickManager = NULL;
}



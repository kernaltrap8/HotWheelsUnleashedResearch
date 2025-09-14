#include "IgnitionAIParamOptimizationComponent.h"

UIgnitionAIParamOptimizationComponent::UIgnitionAIParamOptimizationComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->BorderLimit = 300.00f;
    this->MaxResults = 5.00f;
    this->Vehicle = NULL;
    this->GameState = NULL;
}

void UIgnitionAIParamOptimizationComponent::OnEndLap(AIgnitionVehiclePawn* InVehicle, int32 InLap, bool InCompleted) {
}



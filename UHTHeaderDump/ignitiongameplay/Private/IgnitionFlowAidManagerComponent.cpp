#include "IgnitionFlowAidManagerComponent.h"

UIgnitionFlowAidManagerComponent::UIgnitionFlowAidManagerComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->MeshActorClass = NULL;
    this->MeshMaterial = NULL;
    this->DistanceAmongMeshes = 100.00f;
    this->DistanceThresholdFromNextJump = 500.00f;
    this->FadeInterpolationType = EInterpolationType::Linear;
    this->ColorInterpolationType = EInterpolationType::Linear;
    this->MaxAlpha = 1.00f;
    this->bFlowDisappearWhenLanded = true;
    this->Width = 50.00f;
}



#include "FlowAidComponent.h"

UFlowAidComponent::UFlowAidComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->Index = 0;
    this->ReferenceSpeed = 0.00f;
    this->CurrentCurve = 0;
    this->SignDistance = 50.00f;
    this->SignSize = 0.20f;
}



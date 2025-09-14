#include "IgnitionSlipstreamComponent.h"

UIgnitionSlipstreamComponent::UIgnitionSlipstreamComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->SlipstreamMaxDistance = 100.00f;
    this->SlipstreamFactor = 0.95f;
    this->SlipstreamDistanceFactor = 0.05f;
    this->SlipstreamSideDistanceFactor = 1.50f;
    this->SlipstreamMultiplier = 1.00f;
}



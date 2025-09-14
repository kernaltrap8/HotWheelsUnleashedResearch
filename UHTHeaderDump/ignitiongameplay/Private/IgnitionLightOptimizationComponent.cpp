#include "IgnitionLightOptimizationComponent.h"

UIgnitionLightOptimizationComponent::UIgnitionLightOptimizationComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->MaxLightDistance = 20000.00f;
    this->MaxShadowDistance = 15000.00f;
    this->OverrideMaxLightDistance = 20000.00f;
    this->OverrideMaxShadowDistance = 15000.00f;
    this->IgnoreMaxLightDistance = false;
    this->IgnoreMaxShadowDistance = false;
    this->BypassMaxLightDistance = false;
    this->BypassMaxShadowDistance = false;
}



#include "IgnitionBaseDirtComponent.h"

UIgnitionBaseDirtComponent::UIgnitionBaseDirtComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->BaseMaterials.AddDefaulted(1);
    this->DirtManager = NULL;
    this->bLODLevelBasedOptimization = false;
    this->LastLODLevel = 3;
    this->Mesh = NULL;
}

void UIgnitionBaseDirtComponent::Reset() {
}

void UIgnitionBaseDirtComponent::Initialize() {
}

void UIgnitionBaseDirtComponent::ApplyDirt(const FVector& InDirection, const FVector4& InDirtAmount) {
}



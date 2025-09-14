#include "IgnitionCosmeticDriverComponent.h"

UIgnitionCosmeticDriverComponent::UIgnitionCosmeticDriverComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->Car = NULL;
}

void UIgnitionCosmeticDriverComponent::GetIKs(FTransform& LeftHandIK, FTransform& RightHandIK, FTransform& ThrottlePedalIK, FTransform& BrakePedalIK, FTransform& ClutchPedalIK, FTransform& HandbrakeIK, FTransform& GearIK) const {
}



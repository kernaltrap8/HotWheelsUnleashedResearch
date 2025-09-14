#include "IgnitionDriverComponent.h"

UIgnitionDriverComponent::UIgnitionDriverComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->Car = NULL;
}

void UIgnitionDriverComponent::GetIKs(FTransform& LeftHandIK, FTransform& RightHandIK, FTransform& ThrottlePedalIK, FTransform& BrakePedalIK, FTransform& ClutchPedalIK, FTransform& HandbrakeIK, FTransform& GearIK) const {
}



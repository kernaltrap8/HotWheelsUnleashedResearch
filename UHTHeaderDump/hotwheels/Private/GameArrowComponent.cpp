#include "GameArrowComponent.h"

UGameArrowComponent::UGameArrowComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->UseFixedBounds = false;
    this->FixedBoundsRadius = 1.00f;
}



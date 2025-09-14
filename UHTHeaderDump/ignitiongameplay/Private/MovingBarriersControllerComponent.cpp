#include "MovingBarriersControllerComponent.h"

UMovingBarriersControllerComponent::UMovingBarriersControllerComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->TimeBeforeMoving = 60.00f;
    this->MoveDuration = 5.00f;
    this->DefaultDeltaHeight = 200.00f;
    this->DefaultPaddingHeight = 50.00f;
    this->IsTimeAttack = false;
}

void UMovingBarriersControllerComponent::UnregisterBarrier(AActor* Barrier) {
}

void UMovingBarriersControllerComponent::RegisterBarrier(AActor* Barrier, MovingBarrierKind Kind) {
}



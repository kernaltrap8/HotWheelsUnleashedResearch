#include "IgnitionNavigationTargetComponent.h"

UIgnitionNavigationTargetComponent::UIgnitionNavigationTargetComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
}

void UIgnitionNavigationTargetComponent::RemoveNavigationTargetIndex(int32 Index) {
}

void UIgnitionNavigationTargetComponent::RemoveNavigationTargetActor(const AActor* Actor) {
}

TArray<UIgnitionNavigationTarget*> UIgnitionNavigationTargetComponent::GetTargets() {
    return TArray<UIgnitionNavigationTarget*>();
}

void UIgnitionNavigationTargetComponent::AddNavigationTargetLocation(FVector& Location) {
}

void UIgnitionNavigationTargetComponent::AddNavigationTargetActor(AActor* Actor) {
}



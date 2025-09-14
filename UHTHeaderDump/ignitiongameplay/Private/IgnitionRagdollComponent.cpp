#include "IgnitionRagdollComponent.h"

UIgnitionRagdollComponent::UIgnitionRagdollComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bIsSimulating = false;
    this->RagdollRootName = TEXT("Root");
    this->bSimulateRoot = false;
    this->bDetachRoot = false;
    this->EnableHitNotification = false;
    this->BlendWeight = 1.00f;
    this->CollisionChannels.AddDefaulted(2);
    this->Mesh = NULL;
    this->Visibility = NULL;
}

void UIgnitionRagdollComponent::SetAnimationBlendFactor(float Factor) {
}

void UIgnitionRagdollComponent::OnVisibilityChanged(UIgnitionVisibilityComponent* Sender, bool InVisibility) {
}

bool UIgnitionRagdollComponent::IsSimulating() const {
    return false;
}

void UIgnitionRagdollComponent::EnableSimulation(const FVector& InInitialVelocity, const FVector& InInitialAngularVelocity, ERiderFallTypeEnum FallType) {
}

void UIgnitionRagdollComponent::DisableSimulation() {
}

void UIgnitionRagdollComponent::ApplyImpulse(FVector InImpulse, bool InVelocityChange, bool InLocalSpace) {
}

void UIgnitionRagdollComponent::ApplyAngularImpulse(FVector InImpulse, bool InVelocityChange, bool InLocalSpace) {
}



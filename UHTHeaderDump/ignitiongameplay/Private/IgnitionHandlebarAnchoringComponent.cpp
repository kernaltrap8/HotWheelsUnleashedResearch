#include "IgnitionHandlebarAnchoringComponent.h"

UIgnitionHandlebarAnchoringComponent::UIgnitionHandlebarAnchoringComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RagdollComponent = NULL;
    this->CharPhysicsComponent = NULL;
    this->SkeletalMeshComponent = NULL;
    this->BikeMesh = NULL;
    this->LeftArmDeactivationTimer = 0.00f;
    this->RightArmDeactivationTimer = 0.00f;
    this->bLeftArmWillDeactivateAutomatically = false;
    this->bRightArmWillDeactivateAutomatically = false;
    this->bConstrainBikeToCharacter = true;
}

void UIgnitionHandlebarAnchoringComponent::OnStateChangeEvent(UIgnitionCharacterPhysicsComponent* Sender, bool bKinematicActive, bool bAnimationActive) {
}

void UIgnitionHandlebarAnchoringComponent::OnSimulationChanged(UIgnitionRagdollComponent* Sender) {
}



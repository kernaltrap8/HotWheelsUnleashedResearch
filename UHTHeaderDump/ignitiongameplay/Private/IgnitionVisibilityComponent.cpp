#include "IgnitionVisibilityComponent.h"

UIgnitionVisibilityComponent::UIgnitionVisibilityComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->IsComponentEnabled = true;
    this->DefaultSubsetComponentTag = TEXT("VisibilityDefaultSubset");
    this->bForceLOD = false;
    this->ForcedLOD = 0;
    this->ShadowCastBehavior = EShadowCastBehavior::DontBother;
    this->ImpostorShadowMeshTag = TEXT("ImpostorShadow");
    this->bSetRootAsImpostorsMasterPose = false;
    this->Parent = NULL;
}

void UIgnitionVisibilityComponent::SetVisibility(bool bVisible) {
}

void UIgnitionVisibilityComponent::SetShadowCastBehaviour(EShadowCastBehavior InShadowCastBehaviour) {
}

void UIgnitionVisibilityComponent::SetDefaultActiveSubset() {
}

void UIgnitionVisibilityComponent::SetActiveSubsetFromTags(const TArray<FName>& InTags) {
}

void UIgnitionVisibilityComponent::SetActiveSubsetFromCamera(UCameraComponent* InCamera) {
}

void UIgnitionVisibilityComponent::Initialize() {
}

bool UIgnitionVisibilityComponent::GetVisibility() {
    return false;
}

void UIgnitionVisibilityComponent::DetachFromParent() {
}

void UIgnitionVisibilityComponent::AttachToParent(UIgnitionVisibilityComponent* InParent) {
}



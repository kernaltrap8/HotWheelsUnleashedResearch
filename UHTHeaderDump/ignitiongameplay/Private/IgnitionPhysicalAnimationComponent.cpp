#include "IgnitionPhysicalAnimationComponent.h"

UIgnitionPhysicalAnimationComponent::UIgnitionPhysicalAnimationComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->StrengthMultiplyer = 1.00f;
    this->EnableConstraintBasedBlend = false;
    this->RootMotionEnabled = false;
    this->RootBoneName = TEXT("pelvis");
    this->ReferenceFilterTimeScale = 0.00f;
    this->RootMotionLinearVelocityScale = 1.00f;
    this->RootMotionAngularVelocityScale = 1.00f;
    this->RootMotionDebugDrawerEnabled = false;
    this->DisableConstraints = false;
    this->SkeletalMeshComponent = NULL;
}

void UIgnitionPhysicalAnimationComponent::SetStrengthMultiplyer(float InStrengthMultiplyer) {
}

void UIgnitionPhysicalAnimationComponent::SetSkeletalMeshComponent(USkeletalMeshComponent* InSkeletalMeshComponent) {
}

void UIgnitionPhysicalAnimationComponent::ApplyPhysicalAnimationSettingsBelow(FName BodyName, const FPhysicalAnimationData& PhysicalAnimationData, bool bIncludeSelf) {
}

void UIgnitionPhysicalAnimationComponent::ApplyPhysicalAnimationSettings(FName BodyName, const FPhysicalAnimationData& PhysicalAnimationData) {
}

void UIgnitionPhysicalAnimationComponent::ApplyPhysicalAnimationProfileBelow(FName BodyName, FName ProfileName, bool bIncludeSelf, bool bClearNotFound) {
}



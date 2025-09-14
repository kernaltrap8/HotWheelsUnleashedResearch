#include "IgnitionCharacterPhysicsComponent.h"

UIgnitionCharacterPhysicsComponent::UIgnitionCharacterPhysicsComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootBone = TEXT("Root");
    this->PelvisBone = TEXT("pelvis");
    this->LeftFoot = TEXT("foot_l");
    this->RightFoot = TEXT("foot_r");
    this->KinematicStrengthCurve = TEXT("RagdollAlpha");
    this->AnimationStrengthCurve = TEXT("RagdollAnimAlpha");
    this->CollisionChannels.AddDefaulted(2);
    this->UpdateRootBoneWeightThreshold = 0.98f;
    this->CollisionEnabledWhenKinematic = ECollisionEnabled::PhysicsOnly;
    this->CurrentStance = ECharacterPhysicsStance::Standing;
    this->CurrentStanceWeight = 0.00f;
    this->StanceOnGetUp = ECharacterPhysicsStance::Prone;
    this->StanceWeightOnGetUp = 0.00f;
    this->GetUpTimeAccumulator = 0.00f;
    this->SkeletalMesh = NULL;
    this->AnimInstance = NULL;
    this->PhysicalAnimation = NULL;
    this->Visibility = NULL;
    this->bCharacterBasisIsXForward = false;
    this->bCharacterBasisUsesMeanFeetPosition = false;
    this->bOnGround = false;
    this->bLowSpeed = false;
    this->bGettingUp = false;
    this->bKinematicActive = false;
    this->bAnimationActive = false;
    this->bInitialized = false;
    this->GameTimeService = NULL;
}

void UIgnitionCharacterPhysicsComponent::SetFixedRootBoneTransform(const FTransform& NewFixedRootBoneTransform) {
}

void UIgnitionCharacterPhysicsComponent::ResetSettings() {
}

bool UIgnitionCharacterPhysicsComponent::RequestStopWalking() {
    return false;
}

bool UIgnitionCharacterPhysicsComponent::RequestGetUp() {
    return false;
}

void UIgnitionCharacterPhysicsComponent::OnVisibilityChanged(UIgnitionVisibilityComponent* Sender, bool bVisibility) {
}

float UIgnitionCharacterPhysicsComponent::GetKinematicStrength() const {
    return 0.0f;
}

float UIgnitionCharacterPhysicsComponent::GetAnimationStrength() const {
    return 0.0f;
}

void UIgnitionCharacterPhysicsComponent::FillAnimationInfo(FCharacterPhysicsAnimationInfo& Info) {
}

void UIgnitionCharacterPhysicsComponent::ChangeSettings(FName NewSettings) {
}

void UIgnitionCharacterPhysicsComponent::ActivateFromBP(float StartingKinematicStrength, float StartingAnimationStrength) {
}



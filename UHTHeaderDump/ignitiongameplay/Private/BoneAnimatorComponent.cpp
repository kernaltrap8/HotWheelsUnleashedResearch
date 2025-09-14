#include "BoneAnimatorComponent.h"

UBoneAnimatorComponent::UBoneAnimatorComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAutoActivate = true;
    this->Angle = 0.00f;
    this->TraslationAngle = 0.00f;
    this->ConfigurationInputFilter = NULL;
    this->ConfigurationMultiplier = 0.00f;
    this->ConfigurationTraslationMultiplier = 0.00f;
}

float UBoneAnimatorComponent::SetPartsTransformFromTraslationConfiguration(float Input) {
    return 0.0f;
}

float UBoneAnimatorComponent::SetPartsTransformFromRotationConfiguration(float Input, float Offset) {
    return 0.0f;
}

void UBoneAnimatorComponent::SetPartsTransform(const FTransform& InPartTransform) {
}

void UBoneAnimatorComponent::SetConfigurationTraslationMultiplier(float Multiplier) {
}

void UBoneAnimatorComponent::SetConfigurationMultiplier(float Multiplier) {
}

float UBoneAnimatorComponent::GetConfigurationTraslationMultiplier() {
    return 0.0f;
}

float UBoneAnimatorComponent::GetConfigurationMultiplier() {
    return 0.0f;
}

void UBoneAnimatorComponent::EnableAnimation(bool bEnable) {
}



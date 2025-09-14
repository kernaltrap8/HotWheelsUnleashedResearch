#include "GameSceneCustomization.h"

AGameSceneCustomization::AGameSceneCustomization(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->MeshChangerGraphClass = NULL;
    this->DefaultKeyframeName = TEXT("Default");
    this->OrbitCameraTargetSuffix = TEXT("_Target");
}

void AGameSceneCustomization::SetCamera(const FName& Slot) {
}

void AGameSceneCustomization::RestoreCameraTarget() {
}

void AGameSceneCustomization::GetSlotVariants(const FName& Slot, TArray<FName>& OutVariants) const {
}

void AGameSceneCustomization::GetSlots(TArray<FName>& OutSlots) const {
}

void AGameSceneCustomization::ApplyCustomizationWithoutColor(const FName& Slot, const FName& Variant, const bool bSetCamera) {
}

void AGameSceneCustomization::ApplyCustomizationKeys(const TArray<FCustomizationKey>& Keys) {
}

void AGameSceneCustomization::ApplyCustomizationKey(const FCustomizationKey& Key, const bool bSetCamera) {
}

void AGameSceneCustomization::ApplyCustomization(const FName& Slot, const FName& Variant, const FLinearColor& Color, const bool bSetCamera) {
}



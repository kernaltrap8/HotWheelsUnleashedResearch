#include "GlassCracksComponent.h"

UGlassCracksComponent::UGlassCracksComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAutoActivate = true;
    this->GlassCracksParameter = TEXT("GlassCracks_Enabled");
    this->GlassCracksIntensityParameter = TEXT("GlassCracksIntensity");
    this->GlassCracksLocationParameter = TEXT("GlassCracksLocation");
    this->GlassCracksRotationParameter = TEXT("GlassCracksRotation");
    this->GlassCracksDamageName = TEXT("Glass Damage");
}

void UGlassCracksComponent::EnableDamage_Implementation() {
}

void UGlassCracksComponent::DisableDamage_Implementation() {
}



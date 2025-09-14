#include "ParticlesLightControllerComponent.h"
#include "Net/UnrealNetwork.h"

UParticlesLightControllerComponent::UParticlesLightControllerComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->IntensityCurve = NULL;
    this->ActivatedIntensity = 0.00f;
    this->bUseIntensityCurve = false;
    this->LastIntensityUpdate = 0.00f;
}

void UParticlesLightControllerComponent::OnRep_LastIntensityUpdate() {
}

void UParticlesLightControllerComponent::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UParticlesLightControllerComponent, LastIntensityUpdate);
}



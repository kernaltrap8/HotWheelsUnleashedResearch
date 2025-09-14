#include "IgnitionGameStateAnimationStateComponent.h"
#include "Net/UnrealNetwork.h"

UIgnitionGameStateAnimationStateComponent::UIgnitionGameStateAnimationStateComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
}

void UIgnitionGameStateAnimationStateComponent::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UIgnitionGameStateAnimationStateComponent, PilotAnimationStates);
}



#include "GameStateCommonComponent.h"
#include "Net/UnrealNetwork.h"

UGameStateCommonComponent::UGameStateCommonComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
}

void UGameStateCommonComponent::SetMatchState(UObject* WorldContextObject, FName InMatchState) {
}

void UGameStateCommonComponent::OnRep_MatchState() {
}

void UGameStateCommonComponent::NotifyMatchStateChanged() {
}

void UGameStateCommonComponent::NotifyChanged() {
}

TArray<APlayerState*> UGameStateCommonComponent::GetHumanPlayerStates() {
    return TArray<APlayerState*>();
}

UGameStateCommonComponent* UGameStateCommonComponent::GetGameStateCommonComponent(UObject* WorldContextObject) {
    return NULL;
}

void UGameStateCommonComponent::GetAIPlayerStates(TArray<APlayerState*>& AIPlayerStates) {
}

void UGameStateCommonComponent::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UGameStateCommonComponent, MatchState);
}



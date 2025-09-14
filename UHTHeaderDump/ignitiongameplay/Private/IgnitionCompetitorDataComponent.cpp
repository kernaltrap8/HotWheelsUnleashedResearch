#include "IgnitionCompetitorDataComponent.h"
#include "Net/UnrealNetwork.h"

UIgnitionCompetitorDataComponent::UIgnitionCompetitorDataComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bIsAI = false;
    this->bIsGhost = false;
    this->bUseOnlineProfileId = false;
}

bool UIgnitionCompetitorDataComponent::UsesOnlineProfileId() const {
    return false;
}

void UIgnitionCompetitorDataComponent::NotifyChanged() {
}

bool UIgnitionCompetitorDataComponent::IsRankedCompetitor() const {
    return false;
}

bool UIgnitionCompetitorDataComponent::IsAICompetitor() const {
    return false;
}

FString UIgnitionCompetitorDataComponent::GetOnlineCompetitorName_Implementation() const {
    return TEXT("");
}

FString UIgnitionCompetitorDataComponent::GetOfflineCompetitorShortName_Implementation() const {
    return TEXT("");
}

FString UIgnitionCompetitorDataComponent::GetOfflineCompetitorName_Implementation() const {
    return TEXT("");
}

FString UIgnitionCompetitorDataComponent::GetCompetitorShortName() const {
    return TEXT("");
}

FString UIgnitionCompetitorDataComponent::GetCompetitorName() const {
    return TEXT("");
}

FString UIgnitionCompetitorDataComponent::GetAICompetitorShortName_Implementation() const {
    return TEXT("");
}

FString UIgnitionCompetitorDataComponent::GetAICompetitorName_Implementation() const {
    return TEXT("");
}

void UIgnitionCompetitorDataComponent::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UIgnitionCompetitorDataComponent, bIsAI);
    DOREPLIFETIME(UIgnitionCompetitorDataComponent, bUseOnlineProfileId);
}



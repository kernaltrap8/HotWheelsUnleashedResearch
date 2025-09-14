#include "GamePlayerState.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=MpPlayerStateComponent -FallbackName=MpPlayerStateComponent
#include "Net/UnrealNetwork.h"

AGamePlayerState::AGamePlayerState(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->MpPlayerStateComponent = CreateDefaultSubobject<UMpPlayerStateComponent>(TEXT("MpPlayerStateComponent"));
    this->bSessionOwner = false;
}

void AGamePlayerState::OnRep_OwnsSession() {
}

FRiderCustomizationData AGamePlayerState::GetRiderCustomizationData() const {
    return FRiderCustomizationData{};
}

FCompetitorSelectionData AGamePlayerState::GetCompetitorSelection() const {
    return FCompetitorSelectionData{};
}

void AGamePlayerState::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(AGamePlayerState, bSessionOwner);
}



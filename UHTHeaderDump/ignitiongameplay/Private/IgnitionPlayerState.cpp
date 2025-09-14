#include "IgnitionPlayerState.h"
#include "Net/UnrealNetwork.h"

AIgnitionPlayerState::AIgnitionPlayerState(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->PlayerRole = 255;
    this->bIsMicActive = false;
}

void AIgnitionPlayerState::SetIsMicActiveOnServer_Implementation(bool InIsMicActive) {
}
bool AIgnitionPlayerState::SetIsMicActiveOnServer_Validate(bool InIsMicActive) {
    return true;
}

void AIgnitionPlayerState::ResetInitialState_Implementation() {
}

void AIgnitionPlayerState::Rep_PlayerRole() {
}

void AIgnitionPlayerState::Rep_CompetitorId() {
}

void AIgnitionPlayerState::OnRep_NativeUniqueId() {
}

void AIgnitionPlayerState::OnRep_IsMicActive() {
}

void AIgnitionPlayerState::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(AIgnitionPlayerState, CompetitorId);
    DOREPLIFETIME(AIgnitionPlayerState, PlayerRole);
    DOREPLIFETIME(AIgnitionPlayerState, bIsMicActive);
    DOREPLIFETIME(AIgnitionPlayerState, NativeUniqueId);
}



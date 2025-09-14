#include "LobbyPlayerState.h"
#include "Net/UnrealNetwork.h"
#include "PlayerStateSelectionValidationComponent.h"

ALobbyPlayerState::ALobbyPlayerState(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->SelectionValidationComponent = CreateDefaultSubobject<UPlayerStateSelectionValidationComponent>(TEXT("SelectionValidationComponent"));
    this->bIsInVehicleSelection = false;
}

void ALobbyPlayerState::OnRep_IsInVehicleSelection() {
}

void ALobbyPlayerState::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ALobbyPlayerState, bIsInVehicleSelection);
}



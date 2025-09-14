#include "RacePlayerController.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionOnline -ObjectName=PlayerControllerMatchComponent -FallbackName=PlayerControllerMatchComponent
#include "GameRealTimeMultiplayerComponent.h"
#include "Net/UnrealNetwork.h"
#include "Templates/SubclassOf.h"

ARacePlayerController::ARacePlayerController(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ClickEventKeys.AddDefaulted(1);
    this->ClientRaceComponent = NULL;
    this->MatchComponent = CreateDefaultSubobject<UPlayerControllerMatchComponent>(TEXT("PlayerControllerMatchComponent"));
    this->RecentPlayersComponent = NULL;
    this->RealTimeMultiplayerComponent = CreateDefaultSubobject<UGameRealTimeMultiplayerComponent>(TEXT("RealTimeMultiplayerComponent"));
    this->bEnableUltraWideScreenSupport = true;
}

void ARacePlayerController::ServerCreateClientComponent_Implementation(TSubclassOf<UClientRaceComponent> ClientRaceClass) {
}

void ARacePlayerController::OnSemaphoreStarted() {
}

void ARacePlayerController::HandlePauseInputAction() {
}

void ARacePlayerController::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ARacePlayerController, ClientRaceComponent);
}



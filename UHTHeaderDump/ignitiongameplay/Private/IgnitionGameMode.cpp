#include "IgnitionGameMode.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=IgnitionGameSession -FallbackName=IgnitionGameSession
#include "IgnitionGameState.h"
#include "IgnitionPlayerController.h"
#include "IgnitionPlayerState.h"

AIgnitionGameMode::AIgnitionGameMode(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->GameSessionClass = AIgnitionGameSession::StaticClass();
    this->GameStateClass = AIgnitionGameState::StaticClass();
    this->PlayerControllerClass = AIgnitionPlayerController::StaticClass();
    this->PlayerStateClass = AIgnitionPlayerState::StaticClass();
    this->bUseSeamlessTravel = true;
    this->KeepAIPlayerStates = false;
    this->KeepAIPlayerControllers = false;
    this->IsReplayOrRewind = false;
    this->ReplayManagerObject = NULL;
    this->InstancedSkeletalMeshAnimatorObject = NULL;
    this->bUseClientLevelStreaming = false;
    this->CanPlayersTalk = false;
    this->HostAloneNotificationEnabled = false;
    this->HostAloneLabel = TEXT("HostAlone");
    this->HostAloneLabelPriority = 1;
}

void AIgnitionGameMode::StartCollectingNetworkStats(AIgnitionGameplayCompetition* Competition) {
}

void AIgnitionGameMode::SetHostAloneNotificationEnabled(bool InHostAloneNotificationEnabled) {
}

void AIgnitionGameMode::SetCanPlayersTalk(bool NewCanPlayersTalk) {
}

void AIgnitionGameMode::OnTravelFullyFinished_Implementation() {
}

void AIgnitionGameMode::OnServerTravel_Implementation(const FString& URL, bool bAbsolute) {
}

void AIgnitionGameMode::OnPostLoadMap_Implementation(UWorld* LoadedWorld) {
}

void AIgnitionGameMode::OnPlayerSeamlessTraveled_Implementation(AIgnitionPlayerController* PlayerController) {
}

void AIgnitionGameMode::OnPlayerLeft_Implementation(APlayerController* PlayerController) {
}

void AIgnitionGameMode::OnHostAlone_Implementation() {
}

bool AIgnitionGameMode::IsHostAloneNotificationEnabled() const {
    return false;
}

void AIgnitionGameMode::GetSeamlessAdditionalActorList_Implementation(TArray<AActor*>& ActorList) {
}

FString AIgnitionGameMode::GetOptionsToPassInNewLevel_Implementation(bool bAbsolute) {
    return TEXT("");
}

AIgnitionPlayerState* AIgnitionGameMode::GetInactivePlayerState(AIgnitionPlayerController* PlayerController) {
    return NULL;
}

AIgnitionGameState* AIgnitionGameMode::GetIgnitionGameState() const {
    return NULL;
}

AIgnitionGameMode* AIgnitionGameMode::GetIgnitionGameMode(const UObject* WorldContextObject) {
    return NULL;
}

AIgnitionCompetition* AIgnitionGameMode::GetCompetitionToReplicate() {
    return NULL;
}

void AIgnitionGameMode::EndCollectingNetworkStats() {
}



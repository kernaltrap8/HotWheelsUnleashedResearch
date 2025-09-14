#include "IgnitionCompetitionGameState.h"
#include "IgnitionGameStateRaceEventsComponent.h"
#include "IgnitionGameStateSplineMarkerManager.h"
#include "Net/UnrealNetwork.h"
#include "PhantomTelemetryComponent.h"

AIgnitionCompetitionGameState::AIgnitionCompetitionGameState(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RaceElementPhase = ERaceElementPhase::UnmanagedPhase;
    this->HUD = NULL;
    this->EventComponent = CreateDefaultSubobject<UIgnitionGameStateRaceEventsComponent>(TEXT("GameStateRaceEventsComponent"));
    this->RaceProgress = -1.00f;
    this->MarkerManager = CreateDefaultSubobject<UIgnitionGameStateSplineMarkerManager>(TEXT("GameStateMarkerManager"));
    this->PhantomTelemetryComponent = CreateDefaultSubobject<UPhantomTelemetryComponent>(TEXT("PhantomTelemetryComponent"));
    this->ForceStartRaceTime = 0;
    this->LastManagedPhase = ERaceElementPhase::UnmanagedPhase;
    this->RaceStartTime = 0.00f;
    this->RaceEndTime = 0.00f;
}

void AIgnitionCompetitionGameState::SetCurrentRaceTime(float CurrentRaceTime) {
}

void AIgnitionCompetitionGameState::Reset_Implementation() {
}

void AIgnitionCompetitionGameState::OnRaceStart_Implementation() {
}

void AIgnitionCompetitionGameState::OnRaceEnd_Implementation() {
}

bool AIgnitionCompetitionGameState::IsRaceStarted() const {
    return false;
}

bool AIgnitionCompetitionGameState::IsRaceInProgress() const {
    return false;
}

bool AIgnitionCompetitionGameState::IsRaceCompleted() const {
    return false;
}

float AIgnitionCompetitionGameState::GetRaceStartTime() const {
    return 0.0f;
}

float AIgnitionCompetitionGameState::GetRaceEndTime() const {
    return 0.0f;
}

ERaceElementPhase AIgnitionCompetitionGameState::GetRaceElementPhase() const {
    return ERaceElementPhase::InitRace;
}

ERaceElementPhase AIgnitionCompetitionGameState::GetLastManagedPhase() const {
    return ERaceElementPhase::InitRace;
}

AIgnitionCompetitionGameState* AIgnitionCompetitionGameState::GetIgnitionCompetitionGameState(const UObject* WorldContextObject) {
    return NULL;
}

float AIgnitionCompetitionGameState::GetCurrentRaceTime() const {
    return 0.0f;
}

void AIgnitionCompetitionGameState::ForwardRaceTime(float DeltaTime) {
}

void AIgnitionCompetitionGameState::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(AIgnitionCompetitionGameState, RaceElementPhase);
    DOREPLIFETIME(AIgnitionCompetitionGameState, HUD);
    DOREPLIFETIME(AIgnitionCompetitionGameState, WeatherInfo);
    DOREPLIFETIME(AIgnitionCompetitionGameState, RaceProgress);
    DOREPLIFETIME(AIgnitionCompetitionGameState, ForceStartRaceTime);
    DOREPLIFETIME(AIgnitionCompetitionGameState, RaceStartTime);
    DOREPLIFETIME(AIgnitionCompetitionGameState, RaceEndTime);
}



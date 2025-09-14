#include "IgnitionCompetitionResultComponent.h"
#include "Net/UnrealNetwork.h"

UIgnitionCompetitionResultComponent::UIgnitionCompetitionResultComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ResultItemClass = NULL;
    this->InRaceResultsClass = NULL;
    this->PlayerInRaceResultPositionToOverride = -1;
    this->PlayerResultPositionToOverride = -1;
    this->ServerIsFinalResultsGenerated = false;
}

bool UIgnitionCompetitionResultComponent::SortResults_Implementation() {
    return false;
}

bool UIgnitionCompetitionResultComponent::SortInRaceResults_Implementation() {
    return false;
}

void UIgnitionCompetitionResultComponent::SimulateResults_Implementation() {
}

bool UIgnitionCompetitionResultComponent::Setup_Implementation() {
    return false;
}

void UIgnitionCompetitionResultComponent::Restart_Implementation() {
}

void UIgnitionCompetitionResultComponent::Rep_IsFinalResultsGenerated() {
}

void UIgnitionCompetitionResultComponent::PrintManager_Implementation() {
}

bool UIgnitionCompetitionResultComponent::OnCompetitionStart_Implementation() {
    return false;
}

bool UIgnitionCompetitionResultComponent::Init_Implementation() {
    return false;
}

float UIgnitionCompetitionResultComponent::GetTrackTimeForValidationCheck() {
    return 0.0f;
}

UIgnitionResultItem* UIgnitionCompetitionResultComponent::GetResultInResultSet(const FName& ResultId, const TArray<UIgnitionResultItem*>& ResultSet) {
    return NULL;
}

UIgnitionResultItem* UIgnitionCompetitionResultComponent::GetResultInPosition(int32 Position) const {
    return NULL;
}

UIgnitionResultItem* UIgnitionCompetitionResultComponent::GetResultAndPositionInResultSet(const FName& ResultId, int32& Position, const TArray<UIgnitionResultItem*>& ResultSet) {
    return NULL;
}

UIgnitionResultItem* UIgnitionCompetitionResultComponent::GetResultAndPosition(const FName& ResultId, int32& Position) const {
    return NULL;
}

UIgnitionResultItem* UIgnitionCompetitionResultComponent::GetResult(const FName& ResultId) const {
    return NULL;
}

UIgnitionResultItem* UIgnitionCompetitionResultComponent::GetInRaceResultInPosition(int32 Position) const {
    return NULL;
}

UIgnitionResultItem* UIgnitionCompetitionResultComponent::GetInRaceResultAndPosition(const FName& ResultId, int32& Position) const {
    return NULL;
}

UIgnitionResultItem* UIgnitionCompetitionResultComponent::GetInRaceResult(const FName& ResultId) const {
    return NULL;
}

int32 UIgnitionCompetitionResultComponent::GetInRaceCompetitorPosition_Implementation(const FName& CompetitorId) const {
    return 0;
}

AIgnitionCompetitor* UIgnitionCompetitionResultComponent::GetInRaceCompetitorInPosition(int32 Position) {
    return NULL;
}

AIgnitionGameplayCompetition* UIgnitionCompetitionResultComponent::GetGameplayCompetition() const {
    return NULL;
}

int32 UIgnitionCompetitionResultComponent::GetCompetitorPositionInResultSet(const FName& CompetitorId, const TArray<UIgnitionResultItem*>& ResultSet) {
    return 0;
}

int32 UIgnitionCompetitionResultComponent::GetCompetitorPosition_Implementation(const FName& CompetitorId) const {
    return 0;
}

AIgnitionCompetitor* UIgnitionCompetitionResultComponent::GetCompetitorInPosition(int32 Position) {
    return NULL;
}

FName UIgnitionCompetitionResultComponent::GetCompetitorIdInPositionInResultSet(int32 Position, const TArray<UIgnitionResultItem*>& ResultSet) {
    return NAME_None;
}

AIgnitionCompetition* UIgnitionCompetitionResultComponent::GetCompetition() const {
    return NULL;
}

bool UIgnitionCompetitionResultComponent::GenerateResults_Implementation() {
    return false;
}

bool UIgnitionCompetitionResultComponent::GenerateInRaceResults_Implementation() {
    return false;
}

bool UIgnitionCompetitionResultComponent::GenerateCompetitorResult_Implementation(const FName& CompetitorId) {
    return false;
}

void UIgnitionCompetitionResultComponent::CreateCompetitionResults_Implementation(AIgnitionCompetition* Competition) {
}

bool UIgnitionCompetitionResultComponent::ConsumeIsFinalResultsGenerated() {
    return false;
}

void UIgnitionCompetitionResultComponent::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UIgnitionCompetitionResultComponent, ResultItemClass);
    DOREPLIFETIME(UIgnitionCompetitionResultComponent, InRaceResultsClass);
    DOREPLIFETIME(UIgnitionCompetitionResultComponent, InRaceResults);
    DOREPLIFETIME(UIgnitionCompetitionResultComponent, CompetitionResults);
    DOREPLIFETIME(UIgnitionCompetitionResultComponent, ServerIsFinalResultsGenerated);
}



#include "IgnitionFsm.h"
#include "Templates/SubclassOf.h"

UIgnitionFsm::UIgnitionFsm() {
    this->Owner = NULL;
    this->EntryPoint = TEXT("GoToDefaultEntryPoint");
    this->bGenerateGraph = false;
    this->bUseExperimentalDerivedGraph = false;
    this->State = NULL;
}

void UIgnitionFsm::Update(const float DeltaTime) {
}

void UIgnitionFsm::TriggerTransition(const FName Transition, int32 Priority) {
}

void UIgnitionFsm::TriggerLabel(const FName Label, int32 Priority) {
}

void UIgnitionFsm::TriggerExit(const FName& ExitCode) {
}

void UIgnitionFsm::TriggerEntryPoint() {
}

void UIgnitionFsm::TriggerDefaultExit() {
}

bool UIgnitionFsm::OnTransition_Implementation(UIgnitionFsmState* SourceState, UIgnitionFsmState* DestinationState, const FIgnitionFsmTrigger& Trigger) {
    return false;
}


void UIgnitionFsm::Initialize_Implementation() {
}

bool UIgnitionFsm::InBetweenTransition_Implementation(FName SourceStateName, FName DestinationStateName, const FIgnitionFsmTrigger& Trigger) {
    return false;
}

TArray<FName> UIgnitionFsm::GetTransitionsFromState(FName InStateName) const {
    return TArray<FName>();
}

TSubclassOf<UIgnitionFsmState> UIgnitionFsm::GetStateType_Implementation(const FName& StateName) {
    return NULL;
}

FName UIgnitionFsm::GetStateByTransition_Implementation(const FName& Transition) {
    return NAME_None;
}

FName UIgnitionFsm::GetStateByLabel_Implementation(const FName& Label) {
    return NAME_None;
}

float UIgnitionFsm::GetInitConditionsCompletingPercentage() {
    return 0.0f;
}

FString UIgnitionFsm::GetGraphvizData() {
    return TEXT("");
}

void UIgnitionFsm::GetFsmBehaviorsByType(TSubclassOf<UIgnitionFsmBehavior> Class, TArray<UIgnitionFsmBehavior*>& OutBehaviors) {
}

FName UIgnitionFsm::GetDefaultExitCode() {
    return NAME_None;
}

FName UIgnitionFsm::GetDefaultEntryPoint() {
    return NAME_None;
}

FName UIgnitionFsm::GetCurrentStateName() const {
    return NAME_None;
}

TSubclassOf<UIgnitionFsmState> UIgnitionFsm::GetCurrentStateClass() const {
    return NULL;
}

UIgnitionFsm* UIgnitionFsm::GetCurrentActiveFsm() {
    return NULL;
}


void UIgnitionFsm::DefineFsmEntryPoint(FName DefaultEntryPoint) {
}



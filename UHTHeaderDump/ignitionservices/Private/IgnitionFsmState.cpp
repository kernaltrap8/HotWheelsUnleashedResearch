#include "IgnitionFsmState.h"
#include "Templates/SubclassOf.h"

UIgnitionFsmState::UIgnitionFsmState() {
    this->bActionHandlingEnabled = true;
}

void UIgnitionFsmState::TriggerTransition(const FName Transition, bool FlushUpdate, int32 Priority) {
}

void UIgnitionFsmState::TriggerLabel(const FName Label, bool FlushUpdate, int32 Priority) {
}

void UIgnitionFsmState::TriggerExit(const FName ExitCode, bool FlushUpdate) {
}

void UIgnitionFsmState::OnUpdate_Implementation(const float DeltaTime) {
}

void UIgnitionFsmState::OnExit_Implementation() {
}

void UIgnitionFsmState::OnEnter_Implementation() {
}

void UIgnitionFsmState::OnAction_Implementation(const FString& Action, const FString& Parameter) {
}

void UIgnitionFsmState::NativeOnAction(const APlayerController* Sender, const FString& Action, const FString& Parameter) {
}

void UIgnitionFsmState::GetStateBehaviorsByType(TSubclassOf<UIgnitionFsmStateBehavior> Class, TArray<UIgnitionFsmStateBehavior*>& OutStateBehaviors) const {
}

UIgnitionFsmStateBehavior* UIgnitionFsmState::GetStateBehaviorByType(TSubclassOf<UIgnitionFsmStateBehavior> Class) const {
    return NULL;
}

APlayerController* UIgnitionFsmState::GetOwningPlayerController() const {
    return NULL;
}

UIgnitionFsm* UIgnitionFsmState::GetOwningFSM() const {
    return NULL;
}

void UIgnitionFsmState::BeforeOnUpdate_Implementation(const float DeltaTime) {
}

void UIgnitionFsmState::BeforeOnExit_Implementation() {
}

void UIgnitionFsmState::BeforeOnEnter_Implementation() {
}

void UIgnitionFsmState::BeforeOnAction_Implementation(const FString& Action, const FString& Parameter) {
}



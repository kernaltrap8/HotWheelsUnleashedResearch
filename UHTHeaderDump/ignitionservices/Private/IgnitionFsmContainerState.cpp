#include "IgnitionFsmContainerState.h"

UIgnitionFsmContainerState::UIgnitionFsmContainerState() {
    this->FsmClass = NULL;
    this->EntryPoint = TEXT("GoToDefaultEntryPoint");
    this->DefaultExitCode = TEXT("DefaultExitCode");
    this->fsm = NULL;
    this->bResolveTriggerValueToEntryPoint = false;
}

void UIgnitionFsmContainerState::OnInternalFsmExit_Implementation(const FName& ExitCode) {
}

void UIgnitionFsmContainerState::OnInitialize_Implementation(const FIgnitionFsmTrigger& InTrigger) {
}

UIgnitionFsm* UIgnitionFsmContainerState::GetFsm() const {
    return NULL;
}

FName UIgnitionFsmContainerState::GetExitCodeToTransition_Implementation(const FName& ExitCode) {
    return NAME_None;
}

FName UIgnitionFsmContainerState::GetDefaultExitTransition() {
    return NAME_None;
}



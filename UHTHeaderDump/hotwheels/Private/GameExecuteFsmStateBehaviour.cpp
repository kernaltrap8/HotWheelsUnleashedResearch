#include "GameExecuteFsmStateBehaviour.h"

UGameExecuteFsmStateBehaviour::UGameExecuteFsmStateBehaviour() {
    this->bRunFsmOnEnter = false;
    this->ContainerStateClass = NULL;
    this->ContainerState = NULL;
}

void UGameExecuteFsmStateBehaviour::OnInternalFsmExit(const FName& ExitCode) {
}



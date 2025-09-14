#include "AsyncLoginStateBehaviour.h"

UAsyncLoginStateBehaviour::UAsyncLoginStateBehaviour() {
    this->bLoginOnAppResume = false;
    this->bLoginOnConnectionStatusChanged = false;
}

void UAsyncLoginStateBehaviour::OnConnectionStatusChanged(const FString& ServiceName, EBPConnectionStatus LastStatus, EBPConnectionStatus NewStatus) {
}

void UAsyncLoginStateBehaviour::OnAppResumed() {
}



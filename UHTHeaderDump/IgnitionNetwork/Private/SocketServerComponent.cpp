#include "SocketServerComponent.h"

USocketServerComponent::USocketServerComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->SocketName = TEXT("IgnitionRemoteOptimization");
    this->ServerPort = 8890;
    this->DumpInformationToFile = false;
}

void USocketServerComponent::ConnectionTerminated_Implementation() {
}

void USocketServerComponent::ConnectionEstablished_Implementation() {
}



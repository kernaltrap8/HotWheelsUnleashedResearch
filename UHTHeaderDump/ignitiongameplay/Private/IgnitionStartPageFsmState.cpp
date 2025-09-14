#include "IgnitionStartPageFsmState.h"

UIgnitionStartPageFsmState::UIgnitionStartPageFsmState() {
    this->StartPageClass = NULL;
    this->UsedConsole = -1;
}

void UIgnitionStartPageFsmState::OnDeviceReconnected_Implementation(FDeviceAssociationData DeviceReconnectedParameters) {
}



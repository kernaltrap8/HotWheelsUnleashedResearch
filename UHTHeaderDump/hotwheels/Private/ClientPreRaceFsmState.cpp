#include "ClientPreRaceFsmState.h"

UClientPreRaceFsmState::UClientPreRaceFsmState() {
    this->PageClass = NULL;
    this->NavbarAction = TEXT("NavBar");
    this->ContinueParameter = TEXT("Proceed");
    this->Page = NULL;
}

void UClientPreRaceFsmState::OnCameraSwitch(int32 CameraIndex) {
}



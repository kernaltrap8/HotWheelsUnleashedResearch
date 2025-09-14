#include "BlindBoxActionCarCustomizationFsmState.h"

UBlindBoxActionCarCustomizationFsmState::UBlindBoxActionCarCustomizationFsmState() {
    this->LoadingScreenClass = NULL;
    this->ProceedTransition = TEXT("Proceed");
    this->MinWaitTimeForCustomizationSec = 1.00f;
    this->StartCustomizationDelaySec = 0.25f;
    this->Page = NULL;
    this->UIPlayerController = NULL;
    this->MenuSceneManager = NULL;
}

void UBlindBoxActionCarCustomizationFsmState::OnMinTimeToCustomizeVehicleElapsed() {
}

void UBlindBoxActionCarCustomizationFsmState::ChangeMenuSceneManagerActiveHandlerAndCustomize() {
}



#include "GameSpecificControllerOptionsLogicPage.h"

UGameSpecificControllerOptionsLogicPage::UGameSpecificControllerOptionsLogicPage() {
    this->WidgetsCanvas = NULL;
    this->WidgetsScrollBox = NULL;
    this->DevicesSwitchWidget = NULL;
    this->SeparatorForDevicesSwitchWidget = NULL;
    this->PlatformDevicesDataTable = NULL;
    this->bDisableButtonAssigning = false;
    this->ElementsEnterAnimationDelay = 0.00f;
    this->ElementsUpdateAnimationDelay = 0.00f;
    this->KeyboardDeviceValueKey = TEXT("GAME-OPTIONS_COMMANDS-CONFIGURATION_KEYBOARD");
    this->GamepadDeviceValueKey = TEXT("GAME-OPTIONS_COMMANDS-CONFIGURATION_CONTROLLER");
    this->CurrentFocusedWidget = NULL;
    this->AutomaticEnterAnimation = NULL;
    this->EnterAnimationManager = NULL;
}

void UGameSpecificControllerOptionsLogicPage::SetupPage() {
}

void UGameSpecificControllerOptionsLogicPage::PlayEnterAnimation_Implementation() {
}

void UGameSpecificControllerOptionsLogicPage::OnDeviceReconnected(FDeviceAssociationData Params) {
}



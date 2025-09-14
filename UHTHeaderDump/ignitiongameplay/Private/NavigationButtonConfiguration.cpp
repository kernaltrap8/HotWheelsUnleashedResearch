#include "NavigationButtonConfiguration.h"

FNavigationButtonConfiguration::FNavigationButtonConfiguration() {
    this->IsAxisMapping = false;
    this->ConsumeInput = false;
    this->CheckIfButtonWasPressedBeforeRelease = false;
    this->InputAxisScale = 0.00f;
    this->InputAxisScale2 = 0.00f;
    this->InputAxisScale3 = 0.00f;
    this->InputAxisScale4 = 0.00f;
    this->AutomaticOperation = ENavBarBtnOperation::None;
}


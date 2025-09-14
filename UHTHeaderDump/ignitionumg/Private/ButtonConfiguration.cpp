#include "ButtonConfiguration.h"

FButtonConfiguration::FButtonConfiguration() {
    this->IsEnable = false;
    this->IsLocked = false;
    this->TextCase = ETextCase::ENormal;
    this->TextSize = 0;
    this->LocalizeText = false;
    this->TextJustification = ETextJustify::Left;
    this->OverrideStyle = false;
}


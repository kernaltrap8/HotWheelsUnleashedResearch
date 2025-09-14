#include "JoystickInfo.h"

FJoystickInfo::FJoystickInfo() {
    this->SlateUser = 0;
    this->DeviceID = 0;
    this->IsForceFeedbackDevice = false;
    this->IsWheelDevice = false;
    this->IsSupplemental = false;
    this->Manufacturer = 0;
    this->Connected = false;
    this->PreviouslyConnected = false;
    this->Layout = EInputLayout::LAYOUT_XBOXONE;
    this->ShifterType = EShifterType::SHIFTER_UNKNOWN;
    this->WheelCurrentNormalizedRange = 0.00f;
    this->NumAxes = 0;
    this->NumButtons = 0;
    this->NumDPads = 0;
}


#include "IgnitionNumericConsoleVariable.h"

FIgnitionNumericConsoleVariable::FIgnitionNumericConsoleVariable() {
    this->Platform = EIgnitionPlatform::Windows;
    this->PlatformConfiguration = EIgnitionPlatformConfiguration::Any;
    this->PlatformHardware = EIgnitionPlatformHardware::Windows;
    this->bPreserveCVarPriority = false;
    this->EnableMultiplyAddClamp = false;
    this->ValueToSet = 0.00f;
    this->Multiply = 0.00f;
    this->Add = 0.00f;
}


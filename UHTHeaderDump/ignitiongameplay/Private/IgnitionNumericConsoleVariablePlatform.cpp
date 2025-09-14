#include "IgnitionNumericConsoleVariablePlatform.h"

FIgnitionNumericConsoleVariablePlatform::FIgnitionNumericConsoleVariablePlatform() {
    this->Platform = EIgnitionPlatform::Windows;
    this->PlatformConfiguration = EIgnitionPlatformConfiguration::Any;
    this->PlatformHardware = EIgnitionPlatformHardware::Windows;
    this->b4KOnly = false;
}


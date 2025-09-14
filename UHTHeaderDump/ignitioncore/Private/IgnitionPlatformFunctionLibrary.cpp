#include "IgnitionPlatformFunctionLibrary.h"

UIgnitionPlatformFunctionLibrary::UIgnitionPlatformFunctionLibrary() {
}

EIgnitionPlatformConfiguration UIgnitionPlatformFunctionLibrary::GetPlatformConfiguration() {
    return EIgnitionPlatformConfiguration::Any;
}

EIgnitionPlatform UIgnitionPlatformFunctionLibrary::GetPlatform() {
    return EIgnitionPlatform::Windows;
}

EIgnitionClientPlatform UIgnitionPlatformFunctionLibrary::GetClientPlatform() {
    return EIgnitionClientPlatform::None;
}



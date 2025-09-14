#include "IgnitionControllerOptionsSwitch.h"

UIgnitionControllerOptionsSwitch::UIgnitionControllerOptionsSwitch() {
    this->InputType = EInputType::INPUTTYPE_UNKNOWN;
}

bool UIgnitionControllerOptionsSwitch::SetInputType_Implementation(const EInputType& InInputType) {
    return false;
}

bool UIgnitionControllerOptionsSwitch::SetIgnitionInput_Implementation(const FIgnitionInput& Input) {
    return false;
}

EInputType UIgnitionControllerOptionsSwitch::GetInputType() {
    return EInputType::INPUTTYPE_UNKNOWN;
}

FIgnitionInput UIgnitionControllerOptionsSwitch::GetIgnitionInput() {
    return FIgnitionInput{};
}



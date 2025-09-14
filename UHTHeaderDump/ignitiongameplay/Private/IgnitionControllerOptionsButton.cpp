#include "IgnitionControllerOptionsButton.h"

UIgnitionControllerOptionsButton::UIgnitionControllerOptionsButton() {
    this->InputType = EInputType::INPUTTYPE_UNKNOWN;
}

bool UIgnitionControllerOptionsButton::SetInputType_Implementation(const EInputType& InInputType) {
    return false;
}

bool UIgnitionControllerOptionsButton::SetIgnitionInput_Implementation(const FIgnitionInput& Input) {
    return false;
}

bool UIgnitionControllerOptionsButton::IsUnassignedInput() {
    return false;
}

EInputType UIgnitionControllerOptionsButton::GetInputType() {
    return EInputType::INPUTTYPE_UNKNOWN;
}

FIgnitionInput UIgnitionControllerOptionsButton::GetIgnitionInput() {
    return FIgnitionInput{};
}



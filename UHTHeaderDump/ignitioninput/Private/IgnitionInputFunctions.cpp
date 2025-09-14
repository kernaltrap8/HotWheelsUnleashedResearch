#include "IgnitionInputFunctions.h"

UIgnitionInputFunctions::UIgnitionInputFunctions() {
}

void UIgnitionInputFunctions::UpdateConfirmAndBackInputActions(TArray<FIgnitionInput>& InOutInputActions) {
}

bool UIgnitionInputFunctions::IsWheelKey(const FKey& InKey) {
    return false;
}

bool UIgnitionInputFunctions::IsWheelAttached() {
    return false;
}

bool UIgnitionInputFunctions::IsMouseAttached() {
    return false;
}

bool UIgnitionInputFunctions::IsJoystickKey(const FKey& InKey) {
    return false;
}

bool UIgnitionInputFunctions::IsGamepadAttached() {
    return false;
}

bool UIgnitionInputFunctions::IsAxisMappingAction(const FName& ActionName) {
    return false;
}

bool UIgnitionInputFunctions::IsActionMappingAction(const FName& ActionName) {
    return false;
}

void UIgnitionInputFunctions::GetWheelLogicalInputActions(TArray<FString>& OutAxes, TArray<FString>& OutButtons) {
}

EUINavigation UIgnitionInputFunctions::GetNavigationDirectionFromKeyEvent(const FKeyEvent& InKeyEvent) {
    return EUINavigation::Left;
}

EInputType UIgnitionInputFunctions::GetKeyType(const FKey& InKey) {
    return EInputType::INPUTTYPE_UNKNOWN;
}

FName UIgnitionInputFunctions::GetKeyFName(const FKey& InKey) {
    return NAME_None;
}

FText UIgnitionInputFunctions::GetKeyDisplayName(const FKey& InKey, bool bLongDisplayName) {
    return FText::GetEmpty();
}

FName UIgnitionInputFunctions::GetInputKeyFName(const FIgnitionInput& InInput) {
    return NAME_None;
}

FText UIgnitionInputFunctions::GetInputKeyDisplayName(const FIgnitionInput& InInput, bool bLongDisplayName) {
    return FText::GetEmpty();
}

void UIgnitionInputFunctions::GetGameInputActions(TArray<FString>& OutAxes, TArray<FString>& OutButtons) {
}

TArray<FIgnitionInput> UIgnitionInputFunctions::GetDefaultActionMappings() {
    return TArray<FIgnitionInput>();
}

FText UIgnitionInputFunctions::GetAnalogTextValue(const FAnalogInputEvent& Input) {
    return FText::GetEmpty();
}

bool UIgnitionInputFunctions::CheckWheelNavigationUp(const FKey& InKey) {
    return false;
}

bool UIgnitionInputFunctions::CheckWheelNavigationRight(const FKey& InKey) {
    return false;
}

bool UIgnitionInputFunctions::CheckWheelNavigationLeft(const FKey& InKey) {
    return false;
}

bool UIgnitionInputFunctions::CheckWheelNavigationDown(const FKey& InKey) {
    return false;
}

bool UIgnitionInputFunctions::AreConfirmAndBackInverted() {
    return false;
}



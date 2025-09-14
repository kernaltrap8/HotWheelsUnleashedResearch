#include "IgnitionInputKeyBinder.h"

UIgnitionInputKeyBinder::UIgnitionInputKeyBinder() {
    this->AssigningInput = false;
}

void UIgnitionInputKeyBinder::SetInputActions(const TArray<FString>& InAxisActions, const TArray<FString>& InButtonActions) {
}

void UIgnitionInputKeyBinder::SetInputActionMappings(const TArray<FIgnitionInput>& InActionMappings) {
}

void UIgnitionInputKeyBinder::SetDefaultInputActionMappings(const TArray<FIgnitionInput>& InDefaultActionMappings) {
}

void UIgnitionInputKeyBinder::RestoreLastActionMappingsByType(const EInputType KeyType) {
}

void UIgnitionInputKeyBinder::RestoreLastActionMappings() {
}

void UIgnitionInputKeyBinder::RestoreDefaultActionMappingsByType(const EInputType KeyType) {
}

void UIgnitionInputKeyBinder::RestoreDefaultActionMappings() {
}

bool UIgnitionInputKeyBinder::ReAssignActionKeyInput(const FIgnitionInput& IgnitionInput, const EInputType KeyType, const FKey& InKey) {
    return false;
}

bool UIgnitionInputKeyBinder::ProcessAssignKeyEvent(const FKeyEvent& KeyEvent) {
    return false;
}

bool UIgnitionInputKeyBinder::IsButtonInputAction(const FName& ActionName) const {
    return false;
}

bool UIgnitionInputKeyBinder::IsAxisInputAction(const FName& ActionName) const {
    return false;
}

bool UIgnitionInputKeyBinder::IsAssigningInput() {
    return false;
}

TArray<FIgnitionInput> UIgnitionInputKeyBinder::GetLastActionMappingsByType(const EInputType KeyType) {
    return TArray<FIgnitionInput>();
}

TArray<FIgnitionInput> UIgnitionInputKeyBinder::GetLastActionMappings() const {
    return TArray<FIgnitionInput>();
}

TArray<FIgnitionInput> UIgnitionInputKeyBinder::GetDefaultActionMappingsByType(const EInputType KeyType) {
    return TArray<FIgnitionInput>();
}

TArray<FIgnitionInput> UIgnitionInputKeyBinder::GetActionMappingsByType(const EInputType KeyType) {
    return TArray<FIgnitionInput>();
}

TArray<FIgnitionInput> UIgnitionInputKeyBinder::GetActionMappings() {
    return TArray<FIgnitionInput>();
}

TArray<FIgnitionInput> UIgnitionInputKeyBinder::GetActionMappingByType(const FName& ActionName, const EInputType KeyType) {
    return TArray<FIgnitionInput>();
}

TArray<FIgnitionInput> UIgnitionInputKeyBinder::GetActionMapping(const FName& ActionName) {
    return TArray<FIgnitionInput>();
}

void UIgnitionInputKeyBinder::CancelAssignmentOperation() {
}

bool UIgnitionInputKeyBinder::CancelActionKeyInput(const FName& InActionName, const FKey& InKey, float Scale) {
    return false;
}

void UIgnitionInputKeyBinder::BeginAssignControl(const FIgnitionInput& IgnitionInput, const EInputType KeyType) {
}



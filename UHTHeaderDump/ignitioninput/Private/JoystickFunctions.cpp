#include "JoystickFunctions.h"

UJoystickFunctions::UJoystickFunctions() {
}

void UJoystickFunctions::UnregisterFromJoystickEvents(UObject* Listener) {
}

void UJoystickFunctions::SetWheelNormalizedRange(int32 DeviceID, const float InNormalizedRange) {
}

void UJoystickFunctions::SetWheelNativeActionMapping(int32 DeviceID, const TArray<FIgnitionInput>& InKeys) {
}

void UJoystickFunctions::SetWheelMinMaxRange(int32 DeviceID, const float MinRange, const float MaxRange) {
}

void UJoystickFunctions::SetWheelLayout(int32 DeviceID, const EInputLayout InLayout) {
}

void UJoystickFunctions::SetAxisMultiplyAdd(int32 DeviceID, const FKey& Axis, const FVector2D& i_v2MultiplyAdd) {
}

void UJoystickFunctions::SaveWheelConfiguration(int32 DeviceID) {
}

void UJoystickFunctions::RegisterForJoystickEvents(UObject* Listener) {
}

void UJoystickFunctions::MapJoystickDeviceToPlayer(int32 DeviceID, int32 Player) {
}

int32 UJoystickFunctions::JoystickCount() {
    return 0;
}

bool UJoystickFunctions::IsJoystickConnected(int32 DeviceID) {
    return false;
}

TArray<FIgnitionInput> UJoystickFunctions::GetWheelNativeActionMapping(int32 DeviceID) {
    return TArray<FIgnitionInput>();
}

FJoystickState UJoystickFunctions::GetPreviousJoystickState(int32 DeviceID) {
    return FJoystickState{};
}

FString UJoystickFunctions::GetJoystickStateAsString(const FJoystickState& State, const FJoystickInfo& Info) {
    return TEXT("");
}

FJoystickState UJoystickFunctions::GetJoystickState(int32 DeviceID) {
    return FJoystickState{};
}

void UJoystickFunctions::GetJoysticks(TArray<int32>& OutDeviceIds) {
}

FString UJoystickFunctions::GetJoystickInfoAsString(const FJoystickInfo& Info) {
    return TEXT("");
}

FJoystickInfo UJoystickFunctions::GetJoystickInfo(int32 DeviceID) {
    return FJoystickInfo{};
}

int32 UJoystickFunctions::GetJoystickDevice(const FKey& Key) {
    return 0;
}

int32 UJoystickFunctions::GetFirstConnectedWheelDevice() {
    return 0;
}

int32 UJoystickFunctions::GetFirstConnectedJoystickDevice() {
    return 0;
}

int32 UJoystickFunctions::GetFirstConnectedForceFeedbackDevice() {
    return 0;
}

void UJoystickFunctions::GetConnectedJoysticks(TArray<int32>& OutDeviceIds) {
}

FVector2D UJoystickFunctions::GetAxisMultiplyAdd(int32 DeviceID, const FKey& Axis) {
    return FVector2D{};
}

FString UJoystickFunctions::GetAllJoystickInfoAndStateAsString() {
    return TEXT("");
}

void UJoystickFunctions::EnableWheelEditingMode(bool bEnable) {
}



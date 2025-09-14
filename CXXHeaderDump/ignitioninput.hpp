#ifndef UE4SS_SDK_ignitioninput_HPP
#define UE4SS_SDK_ignitioninput_HPP

#include "ignitioninput_enums.hpp"

struct FAxisHelper
{
    FName AxisName;                                                                   // 0x0000 (size: 0x8)
    float AxisDeadZone;                                                               // 0x0008 (size: 0x4)
    float AxisMultiplier;                                                             // 0x000C (size: 0x4)

}; // Size: 0x10

struct FIgnitionInput
{
    FName ActionName;                                                                 // 0x0000 (size: 0x8)
    FKey Key;                                                                         // 0x0008 (size: 0x18)
    float Scale;                                                                      // 0x0020 (size: 0x4)

}; // Size: 0x28

struct FIgnitionWheelControllerSettings
{
    float SteerLinearity;                                                             // 0x0000 (size: 0x4)
    float SteerDeadzone;                                                              // 0x0004 (size: 0x4)
    float SpeedSensitivity;                                                           // 0x0008 (size: 0x4)
    float ThrottleLinearity;                                                          // 0x000C (size: 0x4)
    float ThrottleDeadzone;                                                           // 0x0010 (size: 0x4)
    float BrakeLinearity;                                                             // 0x0014 (size: 0x4)
    float BrakeDeadzone;                                                              // 0x0018 (size: 0x4)
    float FFBIntensity;                                                               // 0x001C (size: 0x4)
    float VibrationIntensity;                                                         // 0x0020 (size: 0x4)
    bool IsManualDegreeAngle;                                                         // 0x0024 (size: 0x1)
    int32 DegreeAngleSettings;                                                        // 0x0028 (size: 0x4)

}; // Size: 0x2C

struct FJoystickDisplay
{
    float ProgressBar;                                                                // 0x0000 (size: 0x4)
    bool IsLimiterReached;                                                            // 0x0004 (size: 0x1)
    TArray<bool> Leds;                                                                // 0x0008 (size: 0x10)
    FString LeftDisplay;                                                              // 0x0018 (size: 0x10)
    FString MiddleDisplay;                                                            // 0x0028 (size: 0x10)
    FString RightDisplay;                                                             // 0x0038 (size: 0x10)

}; // Size: 0x48

struct FJoystickInfo
{
    int32 SlateUser;                                                                  // 0x0000 (size: 0x4)
    int32 DeviceID;                                                                   // 0x0004 (size: 0x4)
    bool IsForceFeedbackDevice;                                                       // 0x0008 (size: 0x1)
    bool IsWheelDevice;                                                               // 0x0009 (size: 0x1)
    bool IsSupplemental;                                                              // 0x000A (size: 0x1)
    int32 Manufacturer;                                                               // 0x000C (size: 0x4)
    FGuid ProductId;                                                                  // 0x0010 (size: 0x10)
    FGuid InstanceId;                                                                 // 0x0020 (size: 0x10)
    FString ProductName;                                                              // 0x0030 (size: 0x10)
    FString InstanceName;                                                             // 0x0040 (size: 0x10)
    bool Connected;                                                                   // 0x0050 (size: 0x1)
    bool PreviouslyConnected;                                                         // 0x0051 (size: 0x1)
    EInputLayout Layout;                                                              // 0x0052 (size: 0x1)
    EShifterType ShifterType;                                                         // 0x0053 (size: 0x1)
    FVector2D WheelMinMaxRange;                                                       // 0x0054 (size: 0x8)
    float WheelCurrentNormalizedRange;                                                // 0x005C (size: 0x4)
    int32 NumAxes;                                                                    // 0x0060 (size: 0x4)
    int32 NumButtons;                                                                 // 0x0064 (size: 0x4)
    int32 NumDPads;                                                                   // 0x0068 (size: 0x4)
    FString ActiveKeysPrefix;                                                         // 0x0070 (size: 0x10)
    FString NativeKeysPrefix;                                                         // 0x0080 (size: 0x10)
    FJoystickKeys ActiveKeys;                                                         // 0x0090 (size: 0x90)
    FJoystickKeys NativeKeys;                                                         // 0x0120 (size: 0x90)

}; // Size: 0x1B0

struct FJoystickKeys
{
    TArray<FKey> ButtonKeys;                                                          // 0x0000 (size: 0x10)
    TArray<FKey> AxisKeys;                                                            // 0x0010 (size: 0x10)
    TArray<FVector2D> AxisKeysMultiplyAdd;                                            // 0x0020 (size: 0x10)
    TArray<FKey> DPadLeftKeys;                                                        // 0x0030 (size: 0x10)
    TArray<FKey> DPadRightKeys;                                                       // 0x0040 (size: 0x10)
    TArray<FKey> DPadUpKeys;                                                          // 0x0050 (size: 0x10)
    TArray<FKey> DPadDownKeys;                                                        // 0x0060 (size: 0x10)
    TArray<FKey> AxisKeysLow;                                                         // 0x0070 (size: 0x10)
    TArray<FKey> AxisKeysHigh;                                                        // 0x0080 (size: 0x10)

}; // Size: 0x90

struct FJoystickState
{
    FVector Axis;                                                                     // 0x0000 (size: 0xC)
    FVector RAxis;                                                                    // 0x000C (size: 0xC)
    FVector2D Slider;                                                                 // 0x0018 (size: 0x8)
    int64 PressedButtons_1_64;                                                        // 0x0020 (size: 0x8)
    int64 PressedButtons_65_128;                                                      // 0x0028 (size: 0x8)
    int32 DPads;                                                                      // 0x0030 (size: 0x4)

}; // Size: 0x38

class IJoystickInterface : public IInterface
{

    void JoystickUnplugged(int32 DeviceID);
    void JoystickPluggedIn(int32 DeviceID, const FJoystickInfo& Info);
    void JoystickDPadReleased(int32 DeviceID, int32 DPad, TEnumAsByte<EJoystickDPadDirection> Direction, const FJoystickState& State);
    void JoystickDPadPressed(int32 DeviceID, int32 DPad, TEnumAsByte<EJoystickDPadDirection> Direction, const FJoystickState& State);
    void JoystickButtonReleased(int32 DeviceID, int32 Button, const FJoystickState& State);
    void JoystickButtonPressed(int32 DeviceID, int32 Button, const FJoystickState& State);
    void JoystickAxisChanged(int32 DeviceID, int32 Axis, float Value, float valuePrev, const FJoystickState& State, const FJoystickState& prev);
}; // Size: 0x28

class UIgnitionInputFunctions : public UObject
{

    void UpdateConfirmAndBackInputActions(TArray<FIgnitionInput>& InOutInputActions);
    bool IsWheelKey(const FKey& InKey);
    bool IsWheelAttached();
    bool IsMouseAttached();
    bool IsJoystickKey(const FKey& InKey);
    bool IsGamepadAttached();
    bool IsAxisMappingAction(const FName& ActionName);
    bool IsActionMappingAction(const FName& ActionName);
    void GetWheelLogicalInputActions(TArray<FString>& OutAxes, TArray<FString>& OutButtons);
    EUINavigation GetNavigationDirectionFromKeyEvent(const FKeyEvent& InKeyEvent);
    EInputType GetKeyType(const FKey& InKey);
    FName GetKeyFName(const FKey& InKey);
    FText GetKeyDisplayName(const FKey& InKey, bool bLongDisplayName);
    FName GetInputKeyFName(const FIgnitionInput& InInput);
    FText GetInputKeyDisplayName(const FIgnitionInput& InInput, bool bLongDisplayName);
    void GetGameInputActions(TArray<FString>& OutAxes, TArray<FString>& OutButtons);
    TArray<FIgnitionInput> GetDefaultActionMappings();
    FText GetAnalogTextValue(const FAnalogInputEvent& Input);
    bool CheckWheelNavigationUp(const FKey& InKey);
    bool CheckWheelNavigationRight(const FKey& InKey);
    bool CheckWheelNavigationLeft(const FKey& InKey);
    bool CheckWheelNavigationDown(const FKey& InKey);
    bool AreConfirmAndBackInverted();
}; // Size: 0x28

class UIgnitionInputKeyBinder : public UObject
{
    bool AssigningInput;                                                              // 0x0028 (size: 0x1)

    void SetInputActions(const TArray<FString>& InAxisActions, const TArray<FString>& InButtonActions);
    void SetInputActionMappings(const TArray<FIgnitionInput>& InActionMappings);
    void SetDefaultInputActionMappings(const TArray<FIgnitionInput>& InDefaultActionMappings);
    void RestoreLastActionMappingsByType(const EInputType KeyType);
    void RestoreLastActionMappings();
    void RestoreDefaultActionMappingsByType(const EInputType KeyType);
    void RestoreDefaultActionMappings();
    bool ReAssignActionKeyInput(const FIgnitionInput& IgnitionInput, const EInputType KeyType, const FKey& InKey);
    bool ProcessAssignKeyEvent(const FKeyEvent& KeyEvent);
    bool IsButtonInputAction(const FName& ActionName);
    bool IsAxisInputAction(const FName& ActionName);
    bool IsAssigningInput();
    TArray<FIgnitionInput> GetLastActionMappingsByType(const EInputType KeyType);
    TArray<FIgnitionInput> GetLastActionMappings();
    TArray<FIgnitionInput> GetDefaultActionMappingsByType(const EInputType KeyType);
    TArray<FIgnitionInput> GetActionMappingsByType(const EInputType KeyType);
    TArray<FIgnitionInput> GetActionMappings();
    TArray<FIgnitionInput> GetActionMappingByType(const FName& ActionName, const EInputType KeyType);
    TArray<FIgnitionInput> GetActionMapping(const FName& ActionName);
    void CancelAssignmentOperation();
    bool CancelActionKeyInput(const FName& InActionName, const FKey& InKey, float Scale);
    void BeginAssignControl(const FIgnitionInput& IgnitionInput, const EInputType KeyType);
}; // Size: 0x108

class UIgnitionWheelAnalogRanges : public UObject
{
    FVector2D ThrottleRange;                                                          // 0x0028 (size: 0x8)
    FVector2D BrakeRange;                                                             // 0x0030 (size: 0x8)
    FVector2D ClutchRange;                                                            // 0x0038 (size: 0x8)
    FVector2D HandbrakeRange;                                                         // 0x0040 (size: 0x8)

    void SaveRanges();
}; // Size: 0x48

class UJoystickFunctions : public UObject
{

    void UnregisterFromJoystickEvents(class UObject* Listener);
    void SetWheelNormalizedRange(int32 DeviceID, const float InNormalizedRange);
    void SetWheelNativeActionMapping(int32 DeviceID, const TArray<FIgnitionInput>& InKeys);
    void SetWheelMinMaxRange(int32 DeviceID, const float MinRange, const float MaxRange);
    void SetWheelLayout(int32 DeviceID, const EInputLayout InLayout);
    void SetAxisMultiplyAdd(int32 DeviceID, const FKey& Axis, const FVector2D& i_v2MultiplyAdd);
    void SaveWheelConfiguration(int32 DeviceID);
    void RegisterForJoystickEvents(class UObject* Listener);
    void MapJoystickDeviceToPlayer(int32 DeviceID, int32 Player);
    int32 JoystickCount();
    bool IsJoystickConnected(int32 DeviceID);
    TArray<FIgnitionInput> GetWheelNativeActionMapping(int32 DeviceID);
    FJoystickState GetPreviousJoystickState(int32 DeviceID);
    FString GetJoystickStateAsString(const FJoystickState& State, const FJoystickInfo& Info);
    FJoystickState GetJoystickState(int32 DeviceID);
    void GetJoysticks(TArray<int32>& OutDeviceIds);
    FString GetJoystickInfoAsString(const FJoystickInfo& Info);
    FJoystickInfo GetJoystickInfo(int32 DeviceID);
    int32 GetJoystickDevice(const FKey& Key);
    int32 GetFirstConnectedWheelDevice();
    int32 GetFirstConnectedJoystickDevice();
    int32 GetFirstConnectedForceFeedbackDevice();
    void GetConnectedJoysticks(TArray<int32>& OutDeviceIds);
    FVector2D GetAxisMultiplyAdd(int32 DeviceID, const FKey& Axis);
    FString GetAllJoystickInfoAndStateAsString();
    void EnableWheelEditingMode(bool bEnable);
}; // Size: 0x28

#endif

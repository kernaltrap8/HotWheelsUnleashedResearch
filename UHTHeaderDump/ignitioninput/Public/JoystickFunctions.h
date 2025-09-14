#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Vector2D -FallbackName=Vector2D
//CROSS-MODULE INCLUDE V2: -ModuleName=InputCore -ObjectName=Key -FallbackName=Key
#include "EInputLayout.h"
#include "IgnitionInput.h"
#include "JoystickInfo.h"
#include "JoystickState.h"
#include "JoystickFunctions.generated.h"

UCLASS(Blueprintable)
class IGNITIONINPUT_API UJoystickFunctions : public UObject {
    GENERATED_BODY()
public:
    UJoystickFunctions();

    UFUNCTION(BlueprintCallable)
    static void UnregisterFromJoystickEvents(UObject* Listener);
    
    UFUNCTION(BlueprintCallable)
    static void SetWheelNormalizedRange(int32 DeviceID, const float InNormalizedRange);
    
    UFUNCTION(BlueprintCallable)
    static void SetWheelNativeActionMapping(int32 DeviceID, const TArray<FIgnitionInput>& InKeys);
    
    UFUNCTION(BlueprintCallable)
    static void SetWheelMinMaxRange(int32 DeviceID, const float MinRange, const float MaxRange);
    
    UFUNCTION(BlueprintCallable)
    static void SetWheelLayout(int32 DeviceID, const EInputLayout InLayout);
    
    UFUNCTION(BlueprintCallable)
    static void SetAxisMultiplyAdd(int32 DeviceID, const FKey& Axis, const FVector2D& i_v2MultiplyAdd);
    
    UFUNCTION(BlueprintCallable)
    static void SaveWheelConfiguration(int32 DeviceID);
    
    UFUNCTION(BlueprintCallable)
    static void RegisterForJoystickEvents(UObject* Listener);
    
    UFUNCTION(BlueprintCallable)
    static void MapJoystickDeviceToPlayer(int32 DeviceID, int32 Player);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static int32 JoystickCount();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsJoystickConnected(int32 DeviceID);
    
    UFUNCTION(BlueprintCallable)
    static TArray<FIgnitionInput> GetWheelNativeActionMapping(int32 DeviceID);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FJoystickState GetPreviousJoystickState(int32 DeviceID);
    
    UFUNCTION(BlueprintCallable)
    static FString GetJoystickStateAsString(const FJoystickState& State, const FJoystickInfo& Info);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FJoystickState GetJoystickState(int32 DeviceID);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static void GetJoysticks(TArray<int32>& OutDeviceIds);
    
    UFUNCTION(BlueprintCallable)
    static FString GetJoystickInfoAsString(const FJoystickInfo& Info);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FJoystickInfo GetJoystickInfo(int32 DeviceID);
    
    UFUNCTION(BlueprintCallable)
    static int32 GetJoystickDevice(const FKey& Key);
    
    UFUNCTION(BlueprintCallable)
    static int32 GetFirstConnectedWheelDevice();
    
    UFUNCTION(BlueprintCallable)
    static int32 GetFirstConnectedJoystickDevice();
    
    UFUNCTION(BlueprintCallable)
    static int32 GetFirstConnectedForceFeedbackDevice();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static void GetConnectedJoysticks(TArray<int32>& OutDeviceIds);
    
    UFUNCTION(BlueprintCallable)
    static FVector2D GetAxisMultiplyAdd(int32 DeviceID, const FKey& Axis);
    
    UFUNCTION(BlueprintCallable)
    static FString GetAllJoystickInfoAndStateAsString();
    
    UFUNCTION(BlueprintCallable)
    static void EnableWheelEditingMode(bool bEnable);
    
};


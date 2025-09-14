#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Interface -FallbackName=Interface
#include "EJoystickDPadDirection.h"
#include "JoystickInfo.h"
#include "JoystickState.h"
#include "JoystickInterface.generated.h"

UINTERFACE(Blueprintable, MinimalAPI)
class UJoystickInterface : public UInterface {
    GENERATED_BODY()
};

class IJoystickInterface : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void JoystickUnplugged(int32 DeviceID);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void JoystickPluggedIn(int32 DeviceID, const FJoystickInfo& Info);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void JoystickDPadReleased(int32 DeviceID, int32 DPad, TEnumAsByte<EJoystickDPadDirection> Direction, const FJoystickState& State);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void JoystickDPadPressed(int32 DeviceID, int32 DPad, TEnumAsByte<EJoystickDPadDirection> Direction, const FJoystickState& State);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void JoystickButtonReleased(int32 DeviceID, int32 Button, const FJoystickState& State);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void JoystickButtonPressed(int32 DeviceID, int32 Button, const FJoystickState& State);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void JoystickAxisChanged(int32 DeviceID, int32 Axis, float Value, float valuePrev, const FJoystickState& State, const FJoystickState& prev);
    
};


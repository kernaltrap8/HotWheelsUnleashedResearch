#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
//CROSS-MODULE INCLUDE V2: -ModuleName=InputCore -ObjectName=Key -FallbackName=Key
//CROSS-MODULE INCLUDE V2: -ModuleName=SlateCore -ObjectName=AnalogInputEvent -FallbackName=AnalogInputEvent
//CROSS-MODULE INCLUDE V2: -ModuleName=SlateCore -ObjectName=EUINavigation -FallbackName=EUINavigation
//CROSS-MODULE INCLUDE V2: -ModuleName=SlateCore -ObjectName=KeyEvent -FallbackName=KeyEvent
#include "EInputType.h"
#include "IgnitionInput.h"
#include "IgnitionInputFunctions.generated.h"

UCLASS(Blueprintable)
class IGNITIONINPUT_API UIgnitionInputFunctions : public UObject {
    GENERATED_BODY()
public:
    UIgnitionInputFunctions();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    static void UpdateConfirmAndBackInputActions(TArray<FIgnitionInput>& InOutInputActions);
    
    UFUNCTION(BlueprintCallable)
    static bool IsWheelKey(const FKey& InKey);
    
    UFUNCTION(BlueprintCallable)
    static bool IsWheelAttached();
    
    UFUNCTION(BlueprintCallable)
    static bool IsMouseAttached();
    
    UFUNCTION(BlueprintCallable)
    static bool IsJoystickKey(const FKey& InKey);
    
    UFUNCTION(BlueprintCallable)
    static bool IsGamepadAttached();
    
    UFUNCTION(BlueprintCallable)
    static bool IsAxisMappingAction(const FName& ActionName);
    
    UFUNCTION(BlueprintCallable)
    static bool IsActionMappingAction(const FName& ActionName);
    
    UFUNCTION(BlueprintCallable)
    static void GetWheelLogicalInputActions(TArray<FString>& OutAxes, TArray<FString>& OutButtons);
    
    UFUNCTION(BlueprintCallable)
    static EUINavigation GetNavigationDirectionFromKeyEvent(const FKeyEvent& InKeyEvent);
    
    UFUNCTION(BlueprintCallable)
    static EInputType GetKeyType(const FKey& InKey);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FName GetKeyFName(const FKey& InKey);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FText GetKeyDisplayName(const FKey& InKey, bool bLongDisplayName);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FName GetInputKeyFName(const FIgnitionInput& InInput);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FText GetInputKeyDisplayName(const FIgnitionInput& InInput, bool bLongDisplayName);
    
    UFUNCTION(BlueprintCallable)
    static void GetGameInputActions(TArray<FString>& OutAxes, TArray<FString>& OutButtons);
    
    UFUNCTION(BlueprintCallable)
    static TArray<FIgnitionInput> GetDefaultActionMappings();
    
    UFUNCTION(BlueprintCallable)
    static FText GetAnalogTextValue(const FAnalogInputEvent& Input);
    
    UFUNCTION(BlueprintCallable)
    static bool CheckWheelNavigationUp(const FKey& InKey);
    
    UFUNCTION(BlueprintCallable)
    static bool CheckWheelNavigationRight(const FKey& InKey);
    
    UFUNCTION(BlueprintCallable)
    static bool CheckWheelNavigationLeft(const FKey& InKey);
    
    UFUNCTION(BlueprintCallable)
    static bool CheckWheelNavigationDown(const FKey& InKey);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool AreConfirmAndBackInverted();
    
};

